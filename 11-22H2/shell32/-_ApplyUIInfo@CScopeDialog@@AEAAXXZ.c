/*
 * XREFs of ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ @ 0x18028E158
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180290680 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CScopeDialog::_ApplyUIInfo(CScopeDialog *this)
{
  HWND *v2; // rbx
  LPCWSTR lpString; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR v4; // [rsp+28h] [rbp-20h] BYREF
  LPCWSTR v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (HWND *)((char *)this + 48);
  if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27), &lpString) >= 0 )
  {
    SetDlgItemTextW(*v2, 263, lpString);
    CoTaskMemFree((LPVOID)lpString);
  }
  if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**((_QWORD **)this + 27) + 32LL))(*((_QWORD *)this + 27), &v4) >= 0 )
  {
    SetDlgItemTextW(*v2, 262, v4);
    CoTaskMemFree((LPVOID)v4);
  }
  if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**((_QWORD **)this + 27) + 40LL))(*((_QWORD *)this + 27), &v5) >= 0 )
  {
    SetDlgItemTextW(*v2, 1, v5);
    CoTaskMemFree((LPVOID)v5);
  }
}
