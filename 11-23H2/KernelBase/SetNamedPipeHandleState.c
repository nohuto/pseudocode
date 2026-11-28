/*
 * XREFs of SetNamedPipeHandleState @ 0x180079F40
 * Callers:
 *     CallNamedPipeW @ 0x1800F71B0 (CallNamedPipeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall SetNamedPipeHandleState(
        HANDLE hNamedPipe,
        LPDWORD lpMode,
        LPDWORD lpMaxCollectionCount,
        LPDWORD lpCollectDataTimeout)
{
  int v7; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-48h] BYREF
  __int64 FileInformation; // [rsp+40h] [rbp-38h] BYREF
  DWORD v11; // [rsp+48h] [rbp-30h]

  if ( !lpMode )
  {
LABEL_4:
    if ( lpMaxCollectionCount )
    {
      if ( lpCollectDataTimeout )
      {
LABEL_13:
        v11 = *lpMaxCollectionCount;
LABEL_14:
        if ( lpCollectDataTimeout )
          FileInformation = -10000LL * *lpCollectDataTimeout;
        v7 = NtSetInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 0x10u, FilePipeRemoteInformation);
        if ( v7 >= 0 )
          return 1;
        goto LABEL_8;
      }
    }
    else if ( !lpCollectDataTimeout )
    {
      return 1;
    }
    v7 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 0x10u, FilePipeRemoteInformation);
    if ( v7 >= 0 )
    {
      if ( !lpMaxCollectionCount )
        goto LABEL_14;
      goto LABEL_13;
    }
LABEL_8:
    BaseSetLastNTError(v7);
    return 0;
  }
  if ( (*lpMode & 0xFFFFFFFC) == 0 )
  {
    LODWORD(FileInformation) = (*(unsigned __int8 *)lpMode >> 1) & 1;
    HIDWORD(FileInformation) = *(_BYTE *)lpMode & 1;
    v7 = NtSetInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 8u, FilePipeInformation);
    if ( v7 < 0 )
      goto LABEL_8;
    goto LABEL_4;
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
