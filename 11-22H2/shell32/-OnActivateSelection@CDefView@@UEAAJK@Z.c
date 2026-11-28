/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B23B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180050640 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18010BBB4 (--1-$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801177E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??B?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180117D40 (--B-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ @ 0x18011893C (-DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z @ 0x18011BA20 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExper.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ @ 0x18011BBDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA_NXZ @ 0x18011BC18 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContext.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801B29F2 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1801B2E38 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180246658 (--1-$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??I?$com_ptr_t@UIShellItemArray@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItemArray@@XZ @ 0x180368448 (--I-$com_ptr_t@UIShellItemArray@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItemArray@@X.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18036E418 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18037FF48 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDefView::OnActivateSelection(CDefView *this, unsigned int a2)
{
  void **v4; // r9
  int v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  void **v12; // r9
  int v13; // eax
  __int16 LocationContext; // ax
  CDefView *v15; // rcx
  const char *v16; // r9
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h] BYREF
  __int64 v20; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl)
    && (*((_DWORD *)this + 134) & 0x10000000) != 0 )
  {
    v20 = 0LL;
    v4 = (void **)wil::com_ptr_t<IShellItemArray,wil::err_returncode_policy>::operator&(&v20);
    v5 = CDefView::Items((CDefView *)((char *)this - 320), 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v4);
    if ( v5 >= 0 )
    {
      if ( (CDefView::GetLocationContext((char *)this - 328, v20) & 0x7FF) == 0x400
        && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) != 1
         || (a2 & 1) == 0) )
      {
        CDefView::TryGetContextMenuPresenter((char *)this - 328, &v18);
        v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
        if ( !v18 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xA5F,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)0x80004005LL,
            a2);
        v19 = 0LL;
        v7 = **v18;
        v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IContextMenuPresenterForSpotlight>>(&v19);
        v9 = v7(v6, &GUID_2b1de195_1935_4eda_a81d_06adf0b31a26, v8);
        if ( v9 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xA61,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v9,
            a2);
        if ( (unsigned int)Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator int Microsoft::WRL::Details::BoolStruct::*(&v19) != -1 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
          Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>((__int64)&v19);
          Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v18);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
          return 0LL;
        }
        DesktopWallpaperTelemetry::DesktopSpotlightPresenterFailed(v10);
        Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>((__int64)&v19);
        Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v18);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA55,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v5);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
  }
  SetExplorerCommandInvocationLocation((char *)this - 328, 9LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl)
    && (*((_DWORD *)this + 134) & 0x10000000) != 0 )
  {
    try
    {
      v18 = 0LL;
      v12 = (void **)wil::com_ptr_t<IShellItemArray,wil::err_returncode_policy>::operator&(&v18);
      v13 = CDefView::Items((CDefView *)((char *)this - 320), 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v12);
      if ( v13 >= 0 )
      {
        LocationContext = CDefView::GetLocationContext((char *)this - 328, v18);
        v15 = (CDefView *)((char *)this - 328);
        if ( (LocationContext & 0x7FF) == 0x400 )
          CDefView::_InvokeContextMenuVerbOnSelection(v15, "SpotlightLearnMore", a2);
        else
          CDefView::_InvokeContextMenuVerbOnSelection(v15, 0LL, a2);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA7C,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v13);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA89,
        (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        v16);
    }
  }
  else
  {
    CDefView::_InvokeContextMenuVerbOnSelection((CDefView *)((char *)this - 328), 0LL, a2);
  }
  return 0LL;
}
