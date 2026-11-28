/*
 * XREFs of GetFileSize @ 0x180067650
 * Callers:
 *     GetCompressedFileSizeW @ 0x1800836A0 (GetCompressedFileSizeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh)
{
  int v3; // eax
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  _BYTE FileInformation[8]; // [rsp+40h] [rbp-28h] BYREF
  void *v8; // [rsp+48h] [rbp-20h]

  v3 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return -1;
  }
  else
  {
    IoStatusBlock.Pointer = v8;
    if ( lpFileSizeHigh )
      *lpFileSizeHigh = HIDWORD(v8);
    Status = IoStatusBlock.Status;
    if ( IoStatusBlock.Status == -1 )
      RtlSetLastWin32Error(0);
  }
  return Status;
}
