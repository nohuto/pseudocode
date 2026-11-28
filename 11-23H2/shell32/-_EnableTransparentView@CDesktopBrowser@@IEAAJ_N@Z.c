/*
 * XREFs of ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D450C
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D422C (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CD05C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180149A94 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_EnableTransparentView(CDesktopBrowser *this, unsigned __int8 a2)
{
  unsigned int v2; // esi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  if ( !v4 )
    return 2147500037LL;
  v8 = 0LL;
  v6 = (**v4)(v4, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v8);
  if ( v6 >= 0 )
  {
    if ( CDesktopBrowser::_IsHDRWallpaperActive(this) )
    {
      v7 = (unsigned int)-(*((_BYTE *)this + 788) != 0);
    }
    else if ( (_BYTE)v2 && *((_BYTE *)this + 788) )
    {
      v7 = 0LL;
    }
    else
    {
      v7 = 0xFFFFFFFFLL;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, 2LL, v7);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
             v8,
             &GUID_bdf9b7bc_4335_4bca_a217_cf88b05684f6,
             &v9);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, v2);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return (unsigned int)v6;
}
