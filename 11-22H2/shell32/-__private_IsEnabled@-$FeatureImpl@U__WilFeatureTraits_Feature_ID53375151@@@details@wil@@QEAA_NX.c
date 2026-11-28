/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8
 * Callers:
 *     ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x180109B1C (-ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x180109D18 (-ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     SHSysErrorMessageBox @ 0x1802A6738 (SHSysErrorMessageBox.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x1802B85CC (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x18039BF94 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1804020FC (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040CCD0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x18040ED74 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804100F0 (-_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180412DB0 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18042D330 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1804415C0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180443FC0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1804462F8 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18044641C (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x1804D3120 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180533150 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1805C3E14 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x1805DF1B0 (-BrowseCallback@@YAHPEAUHWND__@@I_J1@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180100FB4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180107730 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::ReportUsage((__int64)a1, v4 & 1, 3u);
  return v2;
}
