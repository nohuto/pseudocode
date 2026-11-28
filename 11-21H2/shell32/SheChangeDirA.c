/*
 * XREFs of SheChangeDirA @ 0x1801EA1C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SheChangeDirW @ 0x1801EA5D0 (SheChangeDirW.c)
 */

__int64 __fastcall SheChangeDirA(LPCCH lpMultiByteStr)
{
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 260) )
    return SheChangeDirW(WideCharStr);
  else
    return 1LL;
}
