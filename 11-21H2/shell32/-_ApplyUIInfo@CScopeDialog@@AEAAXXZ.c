/*
 * XREFs of ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ @ 0x18024C0F8
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18024E614 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CScopeDialog::_ApplyUIInfo(HWND *this)
{
  LPCWSTR lpString; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR v3; // [rsp+28h] [rbp-20h] BYREF
  LPCWSTR v4; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)this[27] + 24LL))(this[27], &lpString) >= 0 )
  {
    SetDlgItemTextW(this[6], 263, lpString);
    CoTaskMemFree((LPVOID)lpString);
  }
  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)this[27] + 32LL))(this[27], &v3) >= 0 )
  {
    SetDlgItemTextW(this[6], 262, v3);
    CoTaskMemFree((LPVOID)v3);
  }
  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)this[27] + 40LL))(this[27], &v4) >= 0 )
  {
    SetDlgItemTextW(this[6], 1, v4);
    CoTaskMemFree((LPVOID)v4);
  }
}
