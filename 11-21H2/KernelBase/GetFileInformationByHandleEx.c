/*
 * XREFs of GetFileInformationByHandleEx @ 0x180066EC0
 * Callers:
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x1800F92DC (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800F935C (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepRemoteIsSMBv1 @ 0x1800F9D44 (BasepRemoteIsSMBv1.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180132404 (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ValidateAppXAliasFallback @ 0x18014B4D4 (ValidateAppXAliasFallback.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetFileInformationByHandleEx(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  int v5; // esi
  int v6; // edx
  FILE_INFORMATION_CLASS v7; // r10d
  FS_INFORMATION_CLASS v8; // ebp
  BOOLEAN RestartScan; // r11
  DWORD v11; // eax
  NTSTATUS Status; // eax
  NTSTATUS v14; // ecx
  ULONG v15; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  RestartScan = 0;
  if ( FileInformationClass <= FileFullDirectoryInfo )
  {
    switch ( FileInformationClass )
    {
      case FileFullDirectoryInfo:
        v11 = 72;
        v7 = FileFullDirectoryInformation;
        break;
      case FileBasicInfo:
        v11 = 40;
        v7 = FileBasicInformation;
        goto LABEL_7;
      case FileStandardInfo:
        v11 = 24;
        v7 = FileStandardInformation;
        goto LABEL_7;
      case FileNameInfo:
        v11 = 8;
        v7 = FileNameInformation;
        goto LABEL_7;
      case FileStreamInfo:
        v11 = 32;
        v7 = FileStreamInformation;
        goto LABEL_7;
      case FileCompressionInfo:
        v11 = 16;
        v7 = FileCompressionInformation;
        goto LABEL_7;
      case FileAttributeTagInfo:
        v11 = 8;
        v7 = FileAttributeTagInformation;
        goto LABEL_7;
      case FileIdBothDirectoryInfo:
        v11 = 112;
        v7 = FileIdBothDirectoryInformation;
        break;
      case FileIdBothDirectoryRestartInfo:
        v11 = 112;
        v7 = FileIdBothDirectoryInformation;
        goto LABEL_55;
      case FileRemoteProtocolInfo:
        v11 = 116;
        v7 = FileRemoteProtocolInformation;
        goto LABEL_7;
      default:
        goto LABEL_47;
    }
LABEL_33:
    v6 = 1;
    goto LABEL_7;
  }
  switch ( FileInformationClass )
  {
    case FileFullDirectoryRestartInfo:
      v11 = 72;
      v7 = FileFullDirectoryInformation;
      goto LABEL_55;
    case FileStorageInfo:
      v8 = FileFsSectorSizeInformation;
      v5 = 1;
      v11 = 28;
      goto LABEL_7;
    case FileAlignmentInfo:
      v11 = 4;
      v7 = FileAlignmentInformation;
      goto LABEL_7;
    case FileIdInfo:
      v11 = 24;
      v7 = FileIdInformation;
      goto LABEL_7;
    case FileIdExtdDirectoryInfo:
      v11 = 96;
      v7 = FileIdExtdDirectoryInformation;
      goto LABEL_33;
    case FileIdExtdDirectoryRestartInfo:
      v11 = 96;
      v7 = FileIdExtdDirectoryInformation;
LABEL_55:
      RestartScan = 1;
      goto LABEL_33;
  }
  if ( FileInformationClass != FileCaseSensitiveInfo )
  {
    if ( FileInformationClass == FileNormalizedNameInfo )
    {
      v11 = 8;
      v7 = FileNormalizedNameInformation;
      goto LABEL_7;
    }
LABEL_47:
    v15 = 87;
LABEL_49:
    RtlSetLastWin32Error(v15);
    return 0;
  }
  v11 = 4;
  v7 = FileCaseSensitiveInformation;
LABEL_7:
  if ( v11 > dwBufferSize )
  {
    v15 = 24;
    goto LABEL_49;
  }
  if ( v5 )
  {
    Status = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v8);
  }
  else if ( v6 )
  {
    Status = NtQueryDirectoryFile(
               hFile,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               lpFileInformation,
               dwBufferSize,
               v7,
               0,
               0LL,
               RestartScan);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(hFile, 0, 0LL);
      if ( Status < 0 )
        goto LABEL_25;
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = NtQueryInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v7);
  }
  if ( Status >= 0 )
  {
    if ( FileInformationClass != FileStreamInfo || IoStatusBlock.Information )
      return 1;
    v14 = -1073741807;
    goto LABEL_26;
  }
LABEL_25:
  v14 = Status;
LABEL_26:
  BaseSetLastNTError(v14);
  return 0;
}
