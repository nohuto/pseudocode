/*
 * XREFs of GetFileInformationByHandleEx @ 0x18001C4D0
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180074070 (ValidateAppXAliasFallback.c)
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x18010B80C (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepRemoteIsSMBv1 @ 0x18010E6C0 (BasepRemoteIsSMBv1.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x180123978 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     ??$GetFileInfoNoThrow@$0BC@$0A@@wil@@YAJPEAXPEAU_FILE_ID_INFO@@@Z @ 0x1801575A8 (--$GetFileInfoNoThrow@$0BC@$0A@@wil@@YAJPEAXPEAU_FILE_ID_INFO@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetFileInformationByHandleEx(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  int v5; // r11d
  int v6; // edx
  FILE_INFORMATION_CLASS v7; // r10d
  FS_INFORMATION_CLASS v8; // esi
  BOOLEAN RestartScan; // bp
  DWORD v11; // eax
  int Status; // eax
  BOOL result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  RestartScan = 0;
  IoStatusBlock = 0LL;
  if ( FileInformationClass == FileRemoteProtocolInfo )
  {
    v11 = 116;
    v7 = FileRemoteProtocolInformation;
  }
  else if ( FileInformationClass == FileIdInfo )
  {
    v11 = 24;
    v7 = FileIdInformation;
  }
  else
  {
    if ( FileInformationClass )
    {
      switch ( FileInformationClass )
      {
        case FileStandardInfo:
          v11 = 24;
          v7 = FileStandardInformation;
          goto LABEL_5;
        case FileNameInfo:
          v11 = 8;
          v7 = FileNameInformation;
          goto LABEL_5;
        case FileStreamInfo:
          v11 = 32;
          v7 = FileStreamInformation;
          goto LABEL_5;
        case FileCompressionInfo:
          v11 = 16;
          v7 = FileCompressionInformation;
          goto LABEL_5;
        case FileAttributeTagInfo:
          v11 = 8;
          v7 = FileAttributeTagInformation;
          goto LABEL_5;
        case FileIdBothDirectoryInfo:
          v11 = 112;
          v7 = FileIdBothDirectoryInformation;
          v5 = 1;
          goto LABEL_5;
        case FileIdBothDirectoryRestartInfo:
          v11 = 112;
          v5 = 1;
          RestartScan = 1;
          v7 = FileIdBothDirectoryInformation;
          goto LABEL_5;
        case FileFullDirectoryInfo:
          v11 = 72;
          v7 = FileFullDirectoryInformation;
          v5 = 1;
          goto LABEL_5;
        case FileFullDirectoryRestartInfo:
          v11 = 72;
          v5 = 1;
          RestartScan = 1;
          v7 = FileFullDirectoryInformation;
          goto LABEL_5;
        case FileStorageInfo:
          v8 = FileFsSectorSizeInformation;
          v11 = 28;
          v6 = 1;
          goto LABEL_5;
        case FileAlignmentInfo:
          v11 = 4;
          v7 = FileAlignmentInformation;
          goto LABEL_5;
        case FileIdExtdDirectoryInfo:
          v11 = 96;
          v7 = FileIdExtdDirectoryInformation;
          v5 = 1;
          goto LABEL_5;
        case FileIdExtdDirectoryRestartInfo:
          v11 = 96;
          v5 = 1;
          RestartScan = 1;
          v7 = FileIdExtdDirectoryInformation;
          goto LABEL_5;
        case FileCaseSensitiveInfo:
          v11 = 4;
          v7 = FileCaseSensitiveInformation;
          goto LABEL_5;
        case FileNormalizedNameInfo:
          v11 = 8;
          v7 = FileNormalizedNameInformation;
          goto LABEL_5;
        default:
          RtlSetLastWin32Error(0x57u);
          result = 0;
          break;
      }
      return result;
    }
    v11 = 40;
    v7 = FileBasicInformation;
  }
LABEL_5:
  if ( v11 > dwBufferSize )
  {
    RtlSetLastWin32Error(0x18u);
    return 0;
  }
  else
  {
    if ( v6 )
    {
      Status = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v8);
    }
    else if ( v5 )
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
          goto LABEL_10;
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = NtQueryInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v7);
    }
    if ( Status < 0 )
    {
LABEL_10:
      BaseSetLastNTError(Status);
      return 0;
    }
    if ( FileInformationClass != FileStreamInfo || IoStatusBlock.Information )
    {
      return 1;
    }
    else
    {
      BaseSetLastNTError(-1073741807);
      return 0;
    }
  }
}
