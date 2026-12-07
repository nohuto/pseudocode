/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z
 *     ?_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z
 *     SHChkDskDriveEx
 *     SHFormatDrive
 *     SHOpenPropSheetW
 *     TestHook_SimpleShellMessageBox
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::ReportUsage((volatile signed __int32 *)a1, v4 & 1);
  return v2;
}
