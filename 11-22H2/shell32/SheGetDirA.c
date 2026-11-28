/*
 * XREFs of SheGetDirA @ 0x18024B0A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     SheGetDirW @ 0x18024B154 (SheGetDirW.c)
 */

__int64 __fastcall SheGetDirA(unsigned int a1, CHAR *a2)
{
  unsigned int DirW; // ebx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-238h] BYREF
  WCHAR WideCharStr[264]; // [rsp+50h] [rbp-228h] BYREF

  memset_0(WideCharStr, 0, 0x208uLL);
  if ( !a2 )
    return 1LL;
  DirW = SheGetDirW(a1, WideCharStr);
  if ( !DirW )
    WideCharToMultiByte(0, 0, WideCharStr, -1, a2, 260, 0LL, &UsedDefaultChar);
  return DirW;
}
