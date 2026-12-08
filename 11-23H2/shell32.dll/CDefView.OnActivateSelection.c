/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 *     ??I?$com_ptr_t@UIShellItemArray@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItemArray@@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA_NXZ
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDefView::OnActivateSelection(IUnknown *this, int a2)
{
  __int64 *v4; // r9
  int v5; // eax
  struct IShellItemArray *v6; // rbx
  HRESULT (__stdcall *QueryInterface)(IShellItemArray *, const IID *const, void **); // rdi
  __int64 *v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  __int64 *v12; // r9
  int v13; // eax
  __int16 LocationContext; // ax
  IUnknown *v15; // rcx
  const char *v16; // r9
  struct IShellItemArray *v18; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h] BYREF
  struct IShellItemArray *v20; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl)
    && ((__int64)this[67].lpVtbl & 0x10000000) != 0 )
  {
    v20 = 0LL;
    v4 = wil::com_ptr_t<IShellItemArray,wil::err_returncode_policy>::operator&((__int64 *)&v20);
    v5 = CDefView::Items((void **)&this[-40].lpVtbl, 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)v4);
    if ( v5 >= 0 )
    {
      if ( (CDefView::GetLocationContext((__int64)&this[-41], v20) & 0x7FF) == 0x400
        && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) != 1
         || (a2 & 1) == 0) )
      {
        CDefView::TryGetContextMenuPresenter((__int64)&this[-41], (__int64 *)&v18);
        v6 = v18;
        if ( !v18 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2641LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)0x80004005LL,
            a2);
        }
        v19 = 0LL;
        QueryInterface = v18->lpVtbl->QueryInterface;
        v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IContextMenuPresenterForSpotlight>>(&v19);
        v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))QueryInterface)(
               v6,
               &GUID_2b1de195_1935_4eda_a81d_06adf0b31a26,
               v8);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2643LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v9,
            a2);
        }
        if ( (unsigned int)Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator int Microsoft::WRL::Details::BoolStruct::*(&v19) != -1 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
          Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>(&v19);
          Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>((__int64 *)&v18);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
          return 0LL;
        }
        DesktopWallpaperTelemetry::DesktopSpotlightPresenterFailed(v10);
        Microsoft::WRL::ComPtr<IUIAutomationProxyFactory>::~ComPtr<IUIAutomationProxyFactory>(&v19);
        Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>((__int64 *)&v18);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2631LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v5);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
  }
  SetExplorerCommandInvocationLocation(this - 41, 9u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl)
    && ((__int64)this[67].lpVtbl & 0x10000000) != 0 )
  {
    try
    {
      v18 = 0LL;
      v12 = wil::com_ptr_t<IShellItemArray,wil::err_returncode_policy>::operator&((__int64 *)&v18);
      v13 = CDefView::Items((void **)&this[-40].lpVtbl, 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)v12);
      if ( v13 >= 0 )
      {
        LocationContext = CDefView::GetLocationContext((__int64)&this[-41], v18);
        v15 = this - 41;
        if ( (LocationContext & 0x7FF) == 0x400 )
        {
          CDefView::_InvokeContextMenuVerbOnSelection((HLOCAL *)&v15->lpVtbl, "SpotlightLearnMore", a2);
        }
        else
        {
          CDefView::_InvokeContextMenuVerbOnSelection((HLOCAL *)&v15->lpVtbl, 0LL, a2);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2670LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v13);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA7B,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        v16);
    }
  }
  else
  {
    CDefView::_InvokeContextMenuVerbOnSelection((HLOCAL *)&this[-41].lpVtbl, 0LL, a2);
  }
  return 0LL;
}
