/*
 * XREFs of ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z
 * Callers:
 *     SHSysErrorMessageBox
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _LoadErrMsg(HINSTANCE a1, __int64 a2, unsigned __int16 *a3, __int64 a4, unsigned int a5)
{
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  if ( !LoadStringW(a1, 0x1084u, Buffer, 256) )
  {
    return 0LL;
  }
  StringCchPrintfW(a3, 520LL, Buffer, a5);
  return 1LL;
}
