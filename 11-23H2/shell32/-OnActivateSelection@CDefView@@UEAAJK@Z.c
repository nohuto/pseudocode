/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B2820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180050050 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18010C264 (--1-$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801192AC (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??B?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18011980C (--B-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ @ 0x18011A40C (-DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z @ 0x18011CFB0 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExper.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ @ 0x18011D0B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA_NXZ @ 0x18011D0EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContext.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801B2E62 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1801B32A8 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465DC (--1-$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??I?$com_ptr_t@UIShellItemArray@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItemArray@@XZ @ 0x180367C4C (--I-$com_ptr_t@UIShellItemArray@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItemArray@@X.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18036DC08 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18037F728 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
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
            (void *)0xA51,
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
            (void *)0xA53,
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
        (void *)0xA47,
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
          (void *)0xA6E,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v13);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA7B,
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
