/*
 * XREFs of WriteFile @ 0x18002BAE0
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18012F594 @ 0x18012F594 (sub_18012F594.c)
 *     sub_18014C618 @ 0x18014C618 (sub_18014C618.c)
 *     sub_180173304 @ 0x180173304 (sub_180173304.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall WriteFile(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rsi
  LPOVERLAPPED v8; // rdi
  unsigned int v9; // eax
  __int64 Status; // rcx
  HANDLE hEvent; // rdx
  LPOVERLAPPED v13; // r9
  unsigned int v14; // eax
  NTSTATUS v15; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  StandardError = hFile;
  v8 = lpOverlapped;
  IoStatusBlock = 0LL;
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = 0;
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
  if ( v8 )
  {
    v8->Internal = 259LL;
    lpOverlapped = (LPOVERLAPPED)v8->Pointer;
    hEvent = v8->hEvent;
    v13 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v13 = v8;
    v14 = NtWriteFile(
            StandardError,
            hEvent,
            0LL,
            v13,
            (PIO_STATUS_BLOCK)v8,
            (PVOID)lpBuffer,
            nNumberOfBytesToWrite,
            (PLARGE_INTEGER)&lpOverlapped,
            0LL);
    if ( v14 != 259 && (v14 & 0xC0000000) != 0xC0000000 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = v8->InternalHigh;
      return 1;
    }
    Status = v14;
  }
  else
  {
    v9 = NtWriteFile(StandardError, 0LL, 0LL, 0LL, &IoStatusBlock, (PVOID)lpBuffer, nNumberOfBytesToWrite, 0LL, 0LL);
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
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = IoStatusBlock.Information;
      return 1;
    }
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesWritten )
      *lpNumberOfBytesWritten = IoStatusBlock.Information;
  }
  sub_18002BF60(Status);
  return 0;
}
