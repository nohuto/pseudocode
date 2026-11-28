/*
 * XREFs of ReadFileScatter @ 0x180106F40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadFileScatter(
        HANDLE hFile,
        FILE_SEGMENT_ELEMENT aSegmentArray[],
        DWORD nNumberOfBytesToRead,
        LPDWORD lpReserved,
        LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED UserIoStatusBlock; // r10
  HANDLE hEvent; // rdx
  NTSTATUS v8; // eax
  NTSTATUS v9; // ecx
  LARGE_INTEGER ByteOffset; // [rsp+88h] [rbp+20h] BYREF

  UserIoStatusBlock = lpOverlapped;
  if ( lpReserved || !lpOverlapped )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  lpOverlapped->Internal = 259LL;
  ByteOffset = (LARGE_INTEGER)UserIoStatusBlock->Pointer;
  hEvent = UserIoStatusBlock->hEvent;
  if ( ((unsigned __int8)hEvent & 1) == 0 )
    lpReserved = (LPDWORD)UserIoStatusBlock;
  v8 = NtReadFileScatter(
         hFile,
         hEvent,
         0LL,
         lpReserved,
         (PIO_STATUS_BLOCK)UserIoStatusBlock,
         aSegmentArray,
         nNumberOfBytesToRead,
         &ByteOffset,
         0LL);
  if ( v8 < 0 || v8 == 259 )
  {
    v9 = -1073741807;
    if ( v8 != -1073741807 )
      v9 = v8;
    BaseSetLastNTError(v9);
    return 0;
  }
  return 1;
}
