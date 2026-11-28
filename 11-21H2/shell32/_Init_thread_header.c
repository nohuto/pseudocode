/*
 * XREFs of _Init_thread_header @ 0x18010A150
 * Callers:
 *     EncodeCommonRelativePath @ 0x180077990 (EncodeCommonRelativePath.c)
 *     SHILAliasTranslate @ 0x18008B1E0 (SHILAliasTranslate.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x1800A2164 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1800D5DC4 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18011B37C (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x18011BF94 (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     ?StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z @ 0x180233C94 (-StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1802B6364 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802CB52C (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x1802DC52C (-IsEduModeEnabled@@YA_NXZ.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1803922A4 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x18041425C (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180451990 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x180469390 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 * Callees:
 *     _Init_thread_wait @ 0x18010A214 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_180756428);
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
  LeaveCriticalSection(&stru_180756428);
}
