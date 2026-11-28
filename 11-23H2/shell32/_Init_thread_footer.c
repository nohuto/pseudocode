/*
 * XREFs of _Init_thread_footer @ 0x1800EF5D8
 * Callers:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x18001DF50 (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 *     Shell_NotifyIconW @ 0x18006F590 (Shell_NotifyIconW.c)
 *     SHILAliasTranslate @ 0x1800B2380 (SHILAliasTranslate.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1800CFC80 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x1800D7408 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x1800FCE4C (-IsRunningAsServiceOrSystemAccount@@YA_NXZ.c)
 *     GetGalleryPidl_NoThrow @ 0x18010DE18 (GetGalleryPidl_NoThrow.c)
 *     GetHomePidl_NoThrow @ 0x18010DE88 (GetHomePidl_NoThrow.c)
 *     GetGalleryPidl @ 0x180115884 (GetGalleryPidl.c)
 *     GetGalleryPidl_0 @ 0x18011B72C (GetGalleryPidl_0.c)
 *     GetGalleryPidl_1 @ 0x180125960 (GetGalleryPidl_1.c)
 *     GetHomePidl @ 0x180125ABC (GetHomePidl.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159ED0 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     ?StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z @ 0x180285E90 (-StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x18030E104 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180323F08 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x18032E96C (-IsEduModeEnabled@@YA_NXZ.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18033CE3C (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x180340D20 (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180412590 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x1804999DC (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1804D90F0 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1804F7710 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_180825400);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  LeaveCriticalSection(&stru_180825400);
  return Init_thread_notify();
}
