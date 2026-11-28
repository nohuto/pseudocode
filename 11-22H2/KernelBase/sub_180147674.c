/*
 * XREFs of sub_180147674 @ 0x180147674
 * Callers:
 *     GetDateFormatA @ 0x1800AAEE0 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AAFE0 (GetTimeFormatA.c)
 * Callees:
 *     <none>
 */

__int64 sub_180147674(char *a1, __int64 a2, const char *a3, ...)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  int v6; // eax
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = vsnprintf(a1, a2 - 1, a3, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      a1[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      a1[v5] = 0;
    }
  }
  else
  {
    v4 = -2147024809;
    if ( a2 )
      *a1 = 0;
  }
  return v4;
}
