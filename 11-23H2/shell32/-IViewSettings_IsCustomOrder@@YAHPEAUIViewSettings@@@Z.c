/*
 * XREFs of ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800AE9D0
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800A2FD0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800D9000 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1805C4660 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IViewSettings_IsCustomOrder(struct IViewSettings *a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(struct IViewSettings *, GUID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
           a1,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v4) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v3) >= 0 )
    {
      LOBYTE(v1) = v3 == 0;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v4);
  }
  return v1;
}
