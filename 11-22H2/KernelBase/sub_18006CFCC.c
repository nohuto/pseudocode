/*
 * XREFs of sub_18006CFCC @ 0x18006CFCC
 * Callers:
 *     sub_18006CDE0 @ 0x18006CDE0 (sub_18006CDE0.c)
 *     sub_1801344F8 @ 0x1801344F8 (sub_1801344F8.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     PathAddBackslashW @ 0x18006D060 (PathAddBackslashW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006CFCC(_WORD *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)sub_180022D30(pszPath, 260LL, (__int64)a1) < 0
    || !PathAddBackslashW(pszPath)
    || (int)sub_180022D30(a1, 256LL, (__int64)pszPath) < 0 )
  {
    return 111;
  }
  return v2;
}
