/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run @ 0x180028890 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___--Run.c)
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x180028BC8 (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncSt.c)
 *     ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x180028D4C (-CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEA.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18002E0E0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??1CSyncStatusHandler@@EEAA@XZ @ 0x180031B98 (--1CSyncStatusHandler@@EEAA@XZ.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180039228 (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _AddEntryToArray @ 0x180039330 (_AddEntryToArray.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18003C0EC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800443F0 (-GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x1800444B0 (-Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180044640 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18004497C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180044DF8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180044F60 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800450B4 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800451EC (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180045268 (--4-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180045328 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180045744 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180045A30 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180046104 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BCBD8 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x180178740 (-_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x180306F30 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x1805944CC (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ??1?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@QEAA@XZ @ 0x1805A4334 (--1-$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1805A4340 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x1805A4500 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1805AA2B8 (--$GetActivationFactory@V-$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x1805AAF20 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AAFC4 (-IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AB918 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1805ACA84 (SetDefaultAssociationForAssocHandler.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805DC854 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805DC944 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1805DCA84 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x1805DF580 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@.c)
 *     ??1CActivatedEventArgsWithViewIdBase@@MEAA@XZ @ 0x1805DFBBC (--1CActivatedEventArgsWithViewIdBase@@MEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x1805DFC44 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1805DFED8 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 *     ?Run@?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805E05B0 (-Run@-$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1805E0648 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1805E17E0 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z @ 0x1805E20F0 (-get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1805E23B0 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@.c)
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1805E2600 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundat.c)
 *     _lambda_8e7b11544ad5bba97aabc3f3a00e84f0_::operator() @ 0x1805E49B8 (_lambda_8e7b11544ad5bba97aabc3f3a00e84f0_--operator().c)
 *     ?DUI_SendCloseBannerToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1805E5840 (-DUI_SendCloseBannerToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1805E8FB8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x1805EF0C0 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805EF190 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x1805EF270 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x1805EFF34 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1805F0360 (-OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLA.c)
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x1805F72B4 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x1805F7D44 (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1805F8AB8 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERV.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1805F8B88 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1805F8B88.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x1805F8BD8 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1805F908C (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1805F91A0 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1805F92B8 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 *     GetLastActiveQueryFormulationView @ 0x1805F97FC (GetLastActiveQueryFormulationView.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x18060133C (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x180608DE0 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
