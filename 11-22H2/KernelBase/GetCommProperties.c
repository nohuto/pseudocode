/*
 * XREFs of GetCommProperties @ 0x18017A670
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     CreateEventA @ 0x18004FE70 (CreateEventA.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

BOOL __stdcall GetCommProperties(HANDLE hFile, LPCOMMPROP lpCommProp)
{
  ULONG OutputBufferLength; // esi
  HANDLE EventA; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  OutputBufferLength = 64;
  if ( lpCommProp->dwProvSpec1 == -415435474 )
    OutputBufferLength = lpCommProp->wPacketLength;
  memset(lpCommProp, 0, OutputBufferLength);
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(
             hFile,
             EventA,
             0LL,
             0LL,
             &IoStatusBlock,
             0x1B0074u,
             0LL,
             0,
             lpCommProp,
             OutputBufferLength);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(EventA);
    sub_18002BF60(Status);
    return 0;
  }
  CloseHandle(EventA);
  return 1;
}
