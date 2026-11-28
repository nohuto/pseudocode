/*
 * XREFs of ReadFile @ 0x1800439E0
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     M_SeekAndRead @ 0x180086EC4 (M_SeekAndRead.c)
 *     hgets @ 0x1800CCEA0 (hgets.c)
 *     BasepOpenRestartableFile @ 0x1800F95D8 (BasepOpenRestartableFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rsi
  LPOVERLAPPED v8; // rdi
  unsigned int v9; // eax
  __int64 Status; // rcx
  HANDLE hEvent; // rdx
  LPOVERLAPPED v13; // r9
  NTSTATUS File; // eax
  NTSTATUS v15; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  StandardError = hFile;
  IoStatusBlock = 0LL;
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = 0;
  if ( (unsigned int)hFile >= 0xFFFFFFF4 )
  {
    switch ( (_DWORD)hFile )
    {
      case 0xFFFFFFF4:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
  }
  v8 = lpOverlapped;
  if ( !lpOverlapped )
  {
    v9 = NtReadFile(StandardError, 0LL, 0LL, 0LL, &IoStatusBlock, lpBuffer, nNumberOfBytesToRead, 0LL, 0LL);
    Status = v9;
    if ( v9 == 259 )
    {
      v15 = NtWaitForSingleObject(StandardError, 0, 0LL);
      Status = (unsigned int)v15;
      if ( v15 >= 0 )
        Status = (unsigned int)IoStatusBlock.Status;
    }
    if ( (int)Status >= 0 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = IoStatusBlock.Information;
      return 1;
    }
    if ( (_DWORD)Status == -1073741807 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = 0;
      return 1;
    }
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesRead )
      *lpNumberOfBytesRead = IoStatusBlock.Information;
    goto LABEL_15;
  }
  lpOverlapped->Internal = 259LL;
  lpOverlapped = (LPOVERLAPPED)v8->Pointer;
  hEvent = v8->hEvent;
  v13 = 0LL;
  if ( ((unsigned __int8)hEvent & 1) == 0 )
    v13 = v8;
  File = NtReadFile(
           StandardError,
           hEvent,
           0LL,
           v13,
           (PIO_STATUS_BLOCK)v8,
           lpBuffer,
           nNumberOfBytesToRead,
           (PLARGE_INTEGER)&lpOverlapped,
           0LL);
  if ( File >= 0 && File != 259 )
  {
    if ( lpNumberOfBytesRead )
      *lpNumberOfBytesRead = v8->InternalHigh;
    return 1;
  }
  if ( File != -1073741807 )
  {
    Status = (unsigned int)File;
LABEL_15:
    BaseSetLastNTError(Status);
    return 0;
  }
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = 0;
  BaseSetLastNTError(3221225489LL);
  return 0;
}
