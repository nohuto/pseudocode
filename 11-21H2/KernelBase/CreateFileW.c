/*
 * XREFs of CreateFileW @ 0x180041D60
 * Callers:
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000B214 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180012DE4 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18001519C (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18003F0D0 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180042B94 (GetVolumeNameForRoot.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     _ExtractVersionResource16W @ 0x18008715C (_ExtractVersionResource16W.c)
 *     ReplaceFileExInternal @ 0x18008F540 (ReplaceFileExInternal.c)
 *     GetTempFileNameW @ 0x180091C60 (GetTempFileNameW.c)
 *     FindFirstVolumeW @ 0x180092440 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800925F0 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180092DB4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180092FF0 (GetVolumePathNamesForVolumeNameW.c)
 *     CallNamedPipeW @ 0x1800AF340 (CallNamedPipeW.c)
 *     DeleteVolumeMountPointW @ 0x1800B3B50 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800B3C0C (DeleteVolumeNameForRoot.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800BEC6C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     FileInUse @ 0x1800F5EF8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800F5F54 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800F93E8 (BasepOpenFileForWrite.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1801180C8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1801185D0 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18011E030 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180132404 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     OpenCommPort @ 0x180147480 (OpenCommPort.c)
 *     ValidateAppXAliasFallback @ 0x18014B4D4 (ValidateAppXAliasFallback.c)
 *     NotifyMountMgr @ 0x18014BA30 (NotifyMountMgr.c)
 *     GetDiskSpaceInformationWCOS @ 0x18014CD30 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     CreateFileInternal @ 0x180041E00 (CreateFileInternal.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  void *FileInternal; // rbx
  _DWORD v9[3]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v10; // [rsp+3Ch] [rbp-1Ch]
  LPSECURITY_ATTRIBUTES v11; // [rsp+40h] [rbp-18h]
  HANDLE v12; // [rsp+48h] [rbp-10h]

  v9[0] = 32;
  v9[1] = dwFlagsAndAttributes & 0x7FB7;
  v9[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v10 = dwFlagsAndAttributes & 0x1F0000;
  else
    v10 = 0;
  v12 = hTemplateFile;
  v11 = lpSecurityAttributes;
  FileInternal = (void *)CreateFileInternal(lpFileName, (__int64)v9, 0);
  if ( FileInternal == (void *)-1LL )
  {
    GetLastError();
    IsBrokeredCreateDirectoryWPresent();
  }
  return FileInternal;
}
