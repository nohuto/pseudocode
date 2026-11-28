/*
 * XREFs of ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z @ 0x18029D00C
 * Callers:
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z @ 0x18029B6F8 (-EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x18029DA08 (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18029D394 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

char __fastcall InstallLayoutOrTipPrivateHelpers::IsValidKeyboard(unsigned int a1, struct CInputDllRegKey *a2)
{
  char v3; // di
  HKEY v4; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  wchar_t Buffer[12]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  StringCchPrintfW(Buffer, 9LL, L"%08x", a1);
  v4 = (HKEY)*((_QWORD *)a2 + 1);
  v6[0] = &CInputDllEnumRegBase::`vftable';
  v6[1] = 0LL;
  if ( !(unsigned int)CInputDllRegKey::Open((CInputDllRegKey *)v6, v4, (LPCWSTR)Buffer, 0x20019u) )
  {
    v3 = 1;
    CInputDllRegKey::Close((CInputDllRegKey *)v6);
  }
  v6[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v6);
  return v3;
}
