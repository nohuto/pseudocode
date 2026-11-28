/*
 * XREFs of CreateFileW @ 0x18001FBD0
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18001F860 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18001FCA8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x1800217D0 (BasepLoadLibraryAsDataFileInternal.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800224B0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18002AD1C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18002BC58 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ValidateAppXAliasFallback @ 0x180074070 (ValidateAppXAliasFallback.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A4430 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     _ExtractVersionResource16W @ 0x1800CA3D0 (_ExtractVersionResource16W.c)
 *     GetFileVersionInfoSizeExW @ 0x1800CA4F0 (GetFileVersionInfoSizeExW.c)
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x1800D25D0 (ReplaceFileExInternal.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800EFAD8 (BasepGetVolumeGUIDFromNTName.c)
 *     CallNamedPipeW @ 0x1800F2670 (CallNamedPipeW.c)
 *     GetTempFileNameW @ 0x1800F7750 (GetTempFileNameW.c)
 *     NotifyMountMgr @ 0x1800F7F40 (NotifyMountMgr.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180112248 (-Register@StateLock@@SAJPEAX@Z.c)
 *     BasepOpenFileForWrite @ 0x180113EC8 (BasepOpenFileForWrite.c)
 *     DeleteVolumeNameForRoot @ 0x180125C44 (DeleteVolumeNameForRoot.c)
 *     GetDirOfFile @ 0x18012BBB8 (GetDirOfFile.c)
 *     VerFindFileW @ 0x18012BDF0 (VerFindFileW.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180143B10 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     OpenCommPort @ 0x18018CDC0 (OpenCommPort.c)
 *     GetEAAumidIfPresent @ 0x180190F44 (GetEAAumidIfPresent.c)
 *     GetDiskSpaceInformationWCOS @ 0x180192C90 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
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
  char v8; // bl
  __int64 v11; // rcx
  void *FileInternal; // rbx
  _DWORD v14[3]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v15; // [rsp+3Ch] [rbp-1Ch]
  LPSECURITY_ATTRIBUTES v16; // [rsp+40h] [rbp-18h]
  HANDLE v17; // [rsp+48h] [rbp-10h]

  v8 = 0;
  v14[0] = 32;
  v14[1] = dwFlagsAndAttributes & 0x7FB7;
  v14[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v15 = dwFlagsAndAttributes & 0x1F0000;
  else
    v15 = 0;
  v17 = hTemplateFile;
  v16 = lpSecurityAttributes;
  if ( (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
    v8 = 1;
  FileInternal = (void *)CreateFileInternal(
                           lpFileName,
                           dwDesiredAccess,
                           dwShareMode,
                           dwCreationDisposition,
                           (__int64)v14,
                           v8);
  if ( FileInternal == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent(v11);
  return FileInternal;
}
