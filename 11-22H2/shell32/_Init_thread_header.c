/*
 * XREFs of _Init_thread_header @ 0x1800EF8E0
 * Callers:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x1800349CC (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 *     Shell_NotifyIconW @ 0x1800BC140 (Shell_NotifyIconW.c)
 *     SHILAliasTranslate @ 0x1800C6AA0 (SHILAliasTranslate.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1800CE0F0 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x1800D6F78 (-IsProductionConfiguration@@YA_NXZ.c)
 *     GetGalleryPidl_NoThrow @ 0x18010D760 (GetGalleryPidl_NoThrow.c)
 *     GetHomePidl_NoThrow @ 0x18010D7D0 (GetHomePidl_NoThrow.c)
 *     GetGalleryPidl @ 0x180113E74 (GetGalleryPidl.c)
 *     GetGalleryPidl_0 @ 0x180119FF4 (GetGalleryPidl_0.c)
 *     GetGalleryPidl_1 @ 0x1801244C0 (GetGalleryPidl_1.c)
 *     GetHomePidl @ 0x18012461C (GetHomePidl.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159890 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     ?StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z @ 0x180285EE0 (-StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x18030E8F4 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1803246F8 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x18032F15C (-IsEduModeEnabled@@YA_NXZ.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18033D62C (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x180341510 (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180412DB0 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x18049A2CC (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1804D9780 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1804F7DA0 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 * Callees:
 *     _Init_thread_wait @ 0x1800EF9A4 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_180825448);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_180825448);
}
