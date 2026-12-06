#include &lt;stdio.h&gt;
struct Student
{
int rollno;
char name[50];
char attendance;
};
int main()
{
struct Student s[50];
FILE *fp;
int n, i;
int present = 0, absent = 0;
printf(&quot;===== REAL-TIME ATTENDANCE SYSTEM =====\n&quot;);
printf(&quot;Enter the number of students: &quot;);
scanf(&quot;%d&quot;, &amp;n);
printf(&quot;\nEnter student details:\n&quot;);
for(i = 0; i &lt; n; i++)
{
printf(&quot;\nStudent %d\n&quot;, i + 1);
printf(&quot;Roll Number: &quot;);
scanf(&quot;%d&quot;, &amp;s[i].rollno);
printf(&quot;Name: &quot;);
scanf(&quot;%s&quot;, s[i].name);
printf(&quot;Attendance (P/A): &quot;);
scanf(&quot; %c&quot;, &amp;s[i].attendance);
if(s[i].attendance == &#39;P&#39; || s[i].attendance == &#39;p&#39;)
{
present++;

}
else
{
absent++;
}
}
fp = fopen(&quot;attendance.txt&quot;, &quot;w&quot;);
if(fp == NULL)
{
printf(&quot;Unable to open file.&quot;);
return 0;
}
fprintf(fp, &quot;===== ATTENDANCE REPORT =====\n&quot;);
fprintf(fp, &quot;Roll No\tName\tAttendance\n&quot;);
for(i = 0; i &lt; n; i++)
{
fprintf(fp, &quot;%d\t%s\t%c\n&quot;,
s[i].rollno,
s[i].name,
s[i].attendance);
}
fprintf(fp, &quot;\nPresent = %d\n&quot;, present);
fprintf(fp, &quot;Absent = %d\n&quot;, absent);
fclose(fp);
printf(&quot;\n===== ATTENDANCE REPORT =====\n&quot;);
printf(&quot;Roll No\tName\tAttendance\n&quot;);
for(i = 0; i &lt; n; i++)
{
printf(&quot;%d\t%s\t%c\n&quot;,

s[i].rollno,
s[i].name,
s[i].attendance);
}
printf(&quot;\nTotal Present = %d&quot;, present);
printf(&quot;\nTotal Absent = %d&quot;, absent);
printf(&quot;\n\nAttendance saved successfully.&quot;);
return 0;
}#include &lt;stdio.h&gt;
struct Student
{
int rollno;
char name[50];
char attendance;
};
int main()
{
struct Student s[50];
FILE *fp;
int n, i;
int present = 0, absent = 0;
printf(&quot;===== REAL-TIME ATTENDANCE SYSTEM =====\n&quot;);
printf(&quot;Enter the number of students: &quot;);
scanf(&quot;%d&quot;, &amp;n);
printf(&quot;\nEnter student details:\n&quot;);
for(i = 0; i &lt; n; i++)
{
printf(&quot;\nStudent %d\n&quot;, i + 1);
printf(&quot;Roll Number: &quot;);
scanf(&quot;%d&quot;, &amp;s[i].rollno);
printf(&quot;Name: &quot;);
scanf(&quot;%s&quot;, s[i].name);
printf(&quot;Attendance (P/A): &quot;);
scanf(&quot; %c&quot;, &amp;s[i].attendance);
if(s[i].attendance == &#39;P&#39; || s[i].attendance == &#39;p&#39;)
{
present++;

}
else
{
absent++;
}
}
fp = fopen(&quot;attendance.txt&quot;, &quot;w&quot;);
if(fp == NULL)
{
printf(&quot;Unable to open file.&quot;);
return 0;
}
fprintf(fp, &quot;===== ATTENDANCE REPORT =====\n&quot;);
fprintf(fp, &quot;Roll No\tName\tAttendance\n&quot;);
for(i = 0; i &lt; n; i++)
{
fprintf(fp, &quot;%d\t%s\t%c\n&quot;,
s[i].rollno,
s[i].name,
s[i].attendance);
}
fprintf(fp, &quot;\nPresent = %d\n&quot;, present);
fprintf(fp, &quot;Absent = %d\n&quot;, absent);
fclose(fp);
printf(&quot;\n===== ATTENDANCE REPORT =====\n&quot;);
printf(&quot;Roll No\tName\tAttendance\n&quot;);
for(i = 0; i &lt; n; i++)
{
printf(&quot;%d\t%s\t%c\n&quot;,

s[i].rollno,
s[i].name,
s[i].attendance);
}
printf(&quot;\nTotal Present = %d&quot;, present);
printf(&quot;\nTotal Absent = %d&quot;, absent);
printf(&quot;\n\nAttendance saved successfully.&quot;);
return 0;
}
