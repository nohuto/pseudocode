/*
 * XREFs of ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180056208
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180055E20 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180533714 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_EnableTransparentView(CDesktopBrowser *this, unsigned __int8 a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  v7 = 0LL;
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20))(
         *((_QWORD *)this + 20),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v7);
  if ( v4 >= 0 )
  {
    v5 = (_BYTE)v2 && *((_BYTE *)this + 708) ? 0LL : 0xFFFFFFFFLL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, 2LL, v5);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
             v7,
             &GUID_bdf9b7bc_4335_4bca_a217_cf88b05684f6,
             &v8);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, v2);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)v4;
}
