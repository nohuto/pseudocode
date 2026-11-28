/*
 * XREFs of ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x1801B2B40
 * Callers:
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x1801B35F4 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 *     ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x1803729C8 (-OnDPIChanged@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetTheme(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 129);
  if ( v5 )
  {
    v6 = (**v5)(v5, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v8 + 80LL))(
             v8,
             a2,
             a3);
  }
  else
  {
    v6 = -2147467259;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return (unsigned int)v6;
}
