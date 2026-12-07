/*
 * XREFs of _Init_thread_header
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z
 *     ?IsEduModeEnabled@@YA_NXZ
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z
 *     ?StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z
 *     GetGalleryPidl
 *     GetGalleryPidl_0
 *     GetGalleryPidl_1
 *     GetGalleryPidl_NoThrow
 *     GetHomePidl
 *     GetHomePidl_NoThrow
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 *     Shell_NotifyIconW
 *     SHILAliasTranslate
 * Callees:
 *     _Init_thread_wait
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_180825400);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
    {
      break;
    }
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_180825400);
}
