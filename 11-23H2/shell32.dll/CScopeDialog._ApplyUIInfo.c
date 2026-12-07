/*
 * XREFs of ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
