/*
 * XREFs of ?InitializeSnapQuadrantsPolicy@SnapLayoutHelpers@@YAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ
 * Callees:
 *     ??$call@AEAV_lambda_706f938a80e432de8be00e3d53e53638_@@@?$factory_cache_entry@USnapLayoutManager@Shell@UI@WindowsUdk@winrt@@UISnapLayoutManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_706f938a80e432de8be00e3d53e53638_@@@Z
 *     ?GetForDisplay@?$consume_WindowsUdk_UI_Shell_ISnapLayoutManagerStatics@UISnapLayoutManagerStatics@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUDisplayRegion@WindowManagement@UI@Windows@3@@Z
 *     ?MaximumSnappedWindowsPolicy@?$consume_WindowsUdk_UI_Shell_ISnapLayoutManager@UISnapLayoutManager@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ShellWindowingLimitSnappedWindows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall SnapLayoutHelpers::InitializeSnapQuadrantsPolicy(
        SnapLayoutHelpers *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // di
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v6; // rbx
  signed int v7; // eax
  _QWORD *v8[2]; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  v4 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShellWindowingLimitSnappedWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ShellWindowingLimitSnappedWindows>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v10 = 0LL;
  v8[0] = &v10;
  v8[1] = &qword_18098E528;
  _InterlockedAdd64(&qword_18098E528, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::SnapLayoutManager,winrt::WindowsUdk::UI::Shell::ISnapLayoutManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_ISnapLayoutManagerStatics<winrt::WindowsUdk::UI::Shell::ISnapLayoutManagerStatics>::GetForDisplay(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::SnapLayoutManager,winrt::WindowsUdk::UI::Shell::ISnapLayoutManagerStatics>,
      &v11,
      &v10);
    _InterlockedDecrement64(&qword_18098E528);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E528);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::SnapLayoutManager,winrt::WindowsUdk::UI::Shell::ISnapLayoutManagerStatics>::call<_lambda_706f938a80e432de8be00e3d53e53638_ &>(
      v5,
      &v11,
      v8);
  }
  if ( v10 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_ISnapLayoutManager<winrt::WindowsUdk::UI::Shell::ISnapLayoutManager>::MaximumSnappedWindowsPolicy(
    &v11,
    &v12);
  v6 = v12;
  if ( !v12 )
  {
    goto LABEL_6;
  }
  v9 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 56LL))(v12, &v9);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  if ( v9 != 1 )
  {
LABEL_6:
    v4 = 0;
  }
  byte_18098D528 = v4;
  if ( v6 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
  }
  if ( v11 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
  }
}
