/*
 * XREFs of _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801F2838
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::Run @ 0x1801F6970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___--Run.c)
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800354FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801F6C80 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x1801F6DAC (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801F7124 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x1801F7B30 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x18020228C (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180328B5C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F754C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F75FC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F76C8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804093AC (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x1804094B0 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z.c)
 */

void __fastcall lambda_91e1e6705d5da09dc09487157dc459bf_::operator()(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **a1)
{
  char v2; // r8
  __int64 v3; // r9
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 *v7; // rbx
  struct IUnknown *v8; // rcx
  int ConnectedSearchResultsLauncherMode; // eax
  __int64 *v10; // rbx
  struct IUnknown *v11; // rcx
  int v12; // ebx
  HSTRING v13; // rbx
  HWND v14; // rbx
  __int64 v15; // rdx
  int v16; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v17; // rbx
  HSTRING *v18; // r8
  void *v19; // rcx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[176]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[48]; // [rsp+100h] [rbp+0h] BYREF

  ppv = 0LL;
  if ( SHCreateItemFromParsingName((PCWSTR)a1[2], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_23;
  v4 = *((_DWORD *)a1 + 18);
  if ( !v4 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v23, (IShellItem *)ppv);
    v14 = (HWND)a1[7];
    if ( IsWindow(v14) )
      v16 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
              v23,
              v15,
              *((unsigned int *)a1 + 12),
              a1[10],
              v14);
    else
      v16 = CExecuteItemFromImmersiveApp::SetSiteForImmersive(v23);
    v12 = v16;
    if ( v16 >= 0 )
      v12 = CExecuteItem::Execute((CExecuteItem *)v23);
LABEL_18:
    CExecuteItem::~CExecuteItem((CExecuteItem *)v23);
    if ( v12 < 0 )
      goto LABEL_23;
    goto LABEL_19;
  }
  v5 = v4 - 1;
  if ( !v5 )
    goto LABEL_6;
  v6 = v5 - 1;
  if ( !v6 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    CExecuteItem::CExecuteItem((CExecuteItem *)v23, (IShellItem *)ppv);
    string = 0LL;
    v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&string,
                        v22);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                           v11,
                                           (HWND)a1[7],
                                           (struct IUnknown **)v10);
    goto LABEL_8;
  }
  if ( v6 == 1 )
  {
LABEL_6:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    CExecuteItem::CExecuteItem((CExecuteItem *)v23, (IShellItem *)ppv);
    string = 0LL;
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&string,
                       v22);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v7);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                           v8,
                                           (HWND)a1[7],
                                           (HWND)a1[8],
                                           (struct IUnknown **)v7);
LABEL_8:
    v12 = ConnectedSearchResultsLauncherMode;
    if ( ConnectedSearchResultsLauncherMode >= 0 )
    {
      v13 = string;
      SafeRelease<IUnknown>(v24);
      if ( v13 )
        (**(void (__fastcall ***)(HSTRING, GUID *, _BYTE *))v13)(v13, &GUID_00000000_0000_0000_c000_000000000046, v24);
      v12 = CExecuteItem::Execute((CExecuteItem *)v23);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    goto LABEL_18;
  }
LABEL_19:
  string = 0LL;
  if ( *((_BYTE *)a1 + 8) )
  {
    WindowsDeleteString(0LL);
    v17 = *a1;
    if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
                *((HSTRING *)*a1 + 15),
                (HSTRING)&string,
                v18) >= 0 )
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(v17, string);
  }
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*a1);
  WindowsDeleteString(string);
LABEL_23:
  v19 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
}
