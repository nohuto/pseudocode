/*
 * XREFs of GetFileInformationByHandle @ 0x18002CCA0
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18002BD2C (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileInformationByHandle(HANDLE hFile, LPBY_HANDLE_FILE_INFORMATION lpFileInformation)
{
  NTSTATUS v4; // ecx
  DWORD v5; // r14d
  FILETIME v6; // rdx
  BOOL result; // eax
  FILETIME v8; // r8
  FILETIME v9; // r9
  DWORD v10; // r10d
  DWORD v11; // r11d
  DWORD v12; // edi
  DWORD v13; // ebp
  DWORD v14; // esi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-C8h] BYREF
  __int128 FsInformation; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-A8h]
  _QWORD FileInformation[4]; // [rsp+60h] [rbp-98h] BYREF
  DWORD v19; // [rsp+80h] [rbp-78h]
  DWORD v20; // [rsp+90h] [rbp-68h]
  DWORD v21; // [rsp+94h] [rbp-64h]
  DWORD v22; // [rsp+98h] [rbp-60h]
  DWORD v23; // [rsp+A0h] [rbp-58h]
  DWORD v24; // [rsp+A4h] [rbp-54h]

  IoStatusBlock = 0LL;
  memset_0(FileInformation, 0, 0x68uLL);
  v17 = 0LL;
  FsInformation = 0LL;
  v4 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &FsInformation, 0x18u, FileFsVolumeInformation);
  if ( (v4 & 0xC0000000) == 0xC0000000
    || (v5 = DWORD2(FsInformation),
        v4 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x68u, FileAllInformation),
        (v4 & 0xC0000000) == 0xC0000000) )
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  else
  {
    v6 = (FILETIME)FileInformation[0];
    result = 1;
    v8 = (FILETIME)FileInformation[1];
    v9 = (FILETIME)FileInformation[2];
    v10 = v21;
    v11 = v20;
    v12 = v22;
    v13 = v23;
    v14 = v24;
    lpFileInformation->dwFileAttributes = v19;
    lpFileInformation->ftCreationTime = v6;
    lpFileInformation->ftLastAccessTime = v8;
    lpFileInformation->ftLastWriteTime = v9;
    lpFileInformation->dwVolumeSerialNumber = v5;
    lpFileInformation->nFileSizeHigh = v10;
    lpFileInformation->nFileSizeLow = v11;
    lpFileInformation->nNumberOfLinks = v12;
    lpFileInformation->nFileIndexHigh = v14;
    lpFileInformation->nFileIndexLow = v13;
  }
  return result;
}
