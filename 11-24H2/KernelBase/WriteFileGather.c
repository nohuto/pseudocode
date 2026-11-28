/*
 * XREFs of WriteFileGather @ 0x1801044B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteFileGather(
        HANDLE hFile,
        FILE_SEGMENT_ELEMENT aSegmentArray[],
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpReserved,
        LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED IoStatusBlock; // r10
  HANDLE hEvent; // rdx
  NTSTATUS v8; // eax
  LARGE_INTEGER ByteOffset; // [rsp+88h] [rbp+20h] BYREF

  IoStatusBlock = lpOverlapped;
  if ( lpReserved || !lpOverlapped )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  lpOverlapped->Internal = 259LL;
  ByteOffset = (LARGE_INTEGER)IoStatusBlock->Pointer;
  hEvent = IoStatusBlock->hEvent;
  if ( ((unsigned __int8)hEvent & 1) == 0 )
    lpReserved = (LPDWORD)IoStatusBlock;
  v8 = NtWriteFileGather(
         hFile,
         hEvent,
         0LL,
         lpReserved,
         (PIO_STATUS_BLOCK)IoStatusBlock,
         aSegmentArray,
         nNumberOfBytesToWrite,
         &ByteOffset,
         0LL);
  if ( (v8 & 0xC0000000) == 0xC0000000 || v8 == 259 )
  {
    BaseSetLastNTError(v8);
    return 0;
  }
  return 1;
}
