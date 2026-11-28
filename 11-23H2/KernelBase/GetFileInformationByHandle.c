/*
 * XREFs of GetFileInformationByHandle @ 0x180061CF0
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x180061854 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileInformationByHandle(HANDLE hFile, LPBY_HANDLE_FILE_INFORMATION lpFileInformation)
{
  NTSTATUS v4; // ecx
  DWORD v5; // r15d
  FILETIME v6; // rdx
  BOOL result; // eax
  FILETIME v8; // r8
  FILETIME v9; // r9
  DWORD v10; // r10d
  DWORD v11; // r11d
  DWORD v12; // ebx
  DWORD v13; // edi
  DWORD v14; // esi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-69h] BYREF
  _QWORD FileInformation[4]; // [rsp+40h] [rbp-59h] BYREF
  DWORD v17; // [rsp+60h] [rbp-39h]
  DWORD v18; // [rsp+70h] [rbp-29h]
  DWORD v19; // [rsp+74h] [rbp-25h]
  DWORD v20; // [rsp+78h] [rbp-21h]
  DWORD v21; // [rsp+80h] [rbp-19h]
  DWORD v22; // [rsp+84h] [rbp-15h]
  _BYTE FsInformation[8]; // [rsp+B0h] [rbp+17h] BYREF
  DWORD v24; // [rsp+B8h] [rbp+1Fh]

  v4 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, FsInformation, 0x18u, FileFsVolumeInformation);
  if ( (v4 & 0xC0000000) == 0xC0000000
    || (v5 = v24,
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
    v10 = v19;
    v11 = v18;
    v12 = v20;
    v13 = v22;
    v14 = v21;
    lpFileInformation->dwFileAttributes = v17;
    lpFileInformation->ftCreationTime = v6;
    lpFileInformation->ftLastAccessTime = v8;
    lpFileInformation->ftLastWriteTime = v9;
    lpFileInformation->dwVolumeSerialNumber = v5;
    lpFileInformation->nFileSizeHigh = v10;
    lpFileInformation->nFileSizeLow = v11;
    lpFileInformation->nNumberOfLinks = v12;
    lpFileInformation->nFileIndexHigh = v13;
    lpFileInformation->nFileIndexLow = v14;
  }
  return result;
}
