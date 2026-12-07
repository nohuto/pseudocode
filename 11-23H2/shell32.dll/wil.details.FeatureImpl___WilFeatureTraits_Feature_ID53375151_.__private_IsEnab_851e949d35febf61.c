/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z
 *     ?_OnClose@COperationStatusService@@AEAAXXZ
 *     ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z
 *     ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z
 *     SHSysErrorMessageBox
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::ReportUsage(
    (volatile signed __int32 *)a1,
    v4 & 1,
    3u);
  return v2;
}
