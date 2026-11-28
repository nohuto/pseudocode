/*
 * XREFs of CreateFileW @ 0x180029F60
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180002590 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180002884 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ValidateAppXAliasFallback @ 0x180004B20 (ValidateAppXAliasFallback.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001D6A0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800293F0 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x1800296B0 (BasepLoadLibraryAsDataFileInternal.c)
 *     GetVolumeNameForRoot @ 0x18002AA9C (GetVolumeNameForRoot.c)
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18006179C (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ReplaceFileExInternal @ 0x180065780 (ReplaceFileExInternal.c)
 *     GetTempFileNameW @ 0x18007EDD0 (GetTempFileNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18008B7A4 (BasepGetVolumeGUIDFromNTName.c)
 *     FindFirstVolumeW @ 0x18008BAE0 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18008C114 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18008C350 (GetVolumePathNamesForVolumeNameW.c)
 *     _lambda_3848cd0709068f6d58356515162a22e0_::operator() @ 0x1800A8FD0 (_lambda_3848cd0709068f6d58356515162a22e0_--operator().c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800A953C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     _ExtractVersionResource16W @ 0x1800AB668 (_ExtractVersionResource16W.c)
 *     DeleteVolumeMountPointW @ 0x1800AE200 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800AE2BC (DeleteVolumeNameForRoot.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800B9190 (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     CallNamedPipeW @ 0x1800F71B0 (CallNamedPipeW.c)
 *     FileInUse @ 0x180123938 (FileInUse.c)
 *     GetDirOfFile @ 0x180123994 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1801271E4 (BasepOpenFileForWrite.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18014DCA0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180160298 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     OpenCommPort @ 0x180173610 (OpenCommPort.c)
 *     NotifyMountMgr @ 0x180177AB0 (NotifyMountMgr.c)
 *     GetDiskSpaceInformationWCOS @ 0x180179150 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateFileInternal @ 0x18002A0E0 (CreateFileInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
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
  HANDLE result; // rax
  DWORD LastError; // ebx
  char DirectoryWPresent; // al
  ULONG File2; // eax
  _DWORD v13[3]; // [rsp+40h] [rbp-20h] BYREF
  DWORD v14; // [rsp+4Ch] [rbp-14h]
  LPSECURITY_ATTRIBUTES v15; // [rsp+50h] [rbp-10h]
  HANDLE v16; // [rsp+58h] [rbp-8h]
  HANDLE hTemplateFilea; // [rsp+B0h] [rbp+50h]

  v13[0] = 32;
  v13[1] = dwFlagsAndAttributes & 0x7FB7;
  v13[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v14 = dwFlagsAndAttributes & 0x1F0000;
  else
    v14 = 0;
  v16 = hTemplateFile;
  v15 = lpSecurityAttributes;
  result = (HANDLE)CreateFileInternal(lpFileName, (__int64)v13, 0);
  hTemplateFilea = result;
  if ( result == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    DirectoryWPresent = IsBrokeredCreateDirectoryWPresent();
    if ( LastError == 5
      && DirectoryWPresent
      && !RtlIsThreadWithinLoaderCallout()
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
    {
      File2 = BrokeredCreateFile2(0LL, lpFileName, dwDesiredAccess);
      if ( File2 )
        RtlSetLastWin32Error(File2);
    }
    return hTemplateFilea;
  }
  return result;
}
