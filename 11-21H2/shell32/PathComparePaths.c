/*
 * XREFs of PathComparePaths @ 0x1800B9900
 * Callers:
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180003C20 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     _IsDecendantOfKnownFolders @ 0x180004B44 (_IsDecendantOfKnownFolders.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x1800729B0 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180073A3C (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180073F20 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18008E500 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SHGetCorrectOwnerSid @ 0x18009AF90 (SHGetCorrectOwnerSid.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B9548 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x1800B97F8 (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x1800B98A0 (-_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x180106798 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18016A05C (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180170404 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1801758A8 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     GetFolderType @ 0x18025472C (GetFolderType.c)
 *     PathIsEqualOrSubFolder @ 0x180261E00 (PathIsEqualOrSubFolder.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x180261E20 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     PathIsInsideTemporaryFolderLongName @ 0x180284F38 (PathIsInsideTemporaryFolderLongName.c)
 *     PathIsShortcutToProgram @ 0x1802850EC (PathIsShortcutToProgram.c)
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B7EE0 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1802BA68C (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 *     ILIsParentByPath @ 0x1802CD920 (ILIsParentByPath.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802D1D04 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18030C2C4 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     PathIsDefaultPictures @ 0x18031C434 (PathIsDefaultPictures.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180324A9C (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x1803916E0 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x180434C30 (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18046A7A8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1804B62F0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1804B67D4 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1804C3314 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804CAB48 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1804CBC54 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x1804CDB80 (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1804CDBF0 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180500774 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18051B040 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18051B530 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x18051B600 (-PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18052F70C (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ILIsEqualByPath @ 0x180594C80 (ILIsEqualByPath.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x180601A64 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall PathComparePaths(WCHAR *lpString2, LPCWCH lpString1)
{
  unsigned int v3; // esi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 1;
  if ( (unsigned __int64)lpString2 < 0x10000 )
  {
    if ( SHGetFolderPathW(0LL, (unsigned int)lpString2 | 0x4000, 0LL, 0, pszPath) < 0 )
      return v3;
    lpString2 = pszPath;
  }
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( lpString2[v5] );
  if ( v5 && lpString2[v5 - 1] == 92 )
    --v5;
  do
    ++v4;
  while ( lpString1[v4] );
  if ( v4 && lpString1[v4 - 1] == 92 )
    --v4;
  if ( v5 <= v4 )
  {
    v6 = v5;
    if ( lpString1[v5] != 92 )
      v6 = v4;
    if ( v6 == v5 && CompareStringOrdinal(lpString1, v6, lpString2, v5, 1) == 2 )
    {
      if ( v5 >= v4 )
      {
        return 2;
      }
      else
      {
        v8 = &lpString1[v5 + 1];
        v9 = &lpString1[v4];
        while ( v8 < v9 && *v8 != 92 )
          ++v8;
        return v8 < v9 ? 8 : 12;
      }
    }
  }
  return v3;
}
