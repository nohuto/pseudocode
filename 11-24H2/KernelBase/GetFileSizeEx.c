/*
 * XREFs of GetFileSizeEx @ 0x1800CAA70
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800CA770 (_ExtractVersionResource16WByHandle.c)
 *     CreateAndMapFileSection @ 0x1800CA860 (CreateAndMapFileSection.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileSizeEx(HANDLE hFile, PLARGE_INTEGER lpFileSize)
{
  int v3; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v3 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    *lpFileSize = *(LARGE_INTEGER *)((char *)&FileInformation + 8);
    return 1;
  }
}
