/*
 * XREFs of sub_180007940 @ 0x180007940
 * Callers:
 *     GetAppContainerNamedObjectPath @ 0x1800047F0 (GetAppContainerNamedObjectPath.c)
 *     sub_180016F00 @ 0x180016F00 (sub_180016F00.c)
 *     sub_180016FCC @ 0x180016FCC (sub_180016FCC.c)
 *     sub_18001B054 @ 0x18001B054 (sub_18001B054.c)
 *     sub_18001C160 @ 0x18001C160 (sub_18001C160.c)
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     sub_18006F0F0 @ 0x18006F0F0 (sub_18006F0F0.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 *     sub_18006FA34 @ 0x18006FA34 (sub_18006FA34.c)
 *     sub_18007C3E8 @ 0x18007C3E8 (sub_18007C3E8.c)
 *     sub_1800806D4 @ 0x1800806D4 (sub_1800806D4.c)
 *     sub_180080880 @ 0x180080880 (sub_180080880.c)
 *     sub_1800825C8 @ 0x1800825C8 (sub_1800825C8.c)
 *     sub_1800A7380 @ 0x1800A7380 (sub_1800A7380.c)
 *     GetCurrentConsoleFontEx @ 0x1800B08A0 (GetCurrentConsoleFontEx.c)
 *     sub_1801639A8 @ 0x1801639A8 (sub_1801639A8.c)
 *     sub_180163D5C @ 0x180163D5C (sub_180163D5C.c)
 *     SetCurrentConsoleFontEx @ 0x1801742E0 (SetCurrentConsoleFontEx.c)
 *     DnsHostnameToComputerNameExW @ 0x18017F2D0 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180007940(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int16 v5; // ax
  _WORD *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 3221225485LL;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - (_QWORD)a1;
    do
    {
      if ( !(v3 + a2) )
        break;
      v5 = *(_WORD *)((char *)a1 + v4);
      if ( !v5 )
        break;
      *a1++ = v5;
      --a2;
    }
    while ( a2 );
    v6 = a1 - 1;
    if ( a2 )
      v6 = a1;
    *v6 = 0;
    return a2 == 0 ? 0x80000005 : 0;
  }
  return result;
}
