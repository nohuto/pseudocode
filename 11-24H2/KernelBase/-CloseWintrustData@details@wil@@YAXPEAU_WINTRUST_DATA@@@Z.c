/*
 * XREFs of ?CloseWintrustData@details@wil@@YAXPEAU_WINTRUST_DATA@@@Z @ 0x1801573D4
 * Callers:
 *     AppXCheckPplSupport @ 0x180157440 (AppXCheckPplSupport.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall wil::details::CloseWintrustData(wil::details *this, struct _WINTRUST_DATA *a2)
{
  GUID pgActionID; // [rsp+20h] [rbp-20h] BYREF

  *((_DWORD *)this + 12) = 2;
  pgActionID.Data1 = 11191659;
  *(_DWORD *)&pgActionID.Data2 = 298896708;
  *(_DWORD *)pgActionID.Data4 = -1073692020;
  *(_DWORD *)&pgActionID.Data4[4] = -292175281;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, this);
}
