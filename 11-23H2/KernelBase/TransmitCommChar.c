/*
 * XREFs of TransmitCommChar @ 0x1801740B0
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x18004FD60 (CreateEventA.c)
 */

BOOL __stdcall TransmitCommChar(HANDLE hFile, char cChar)
{
  HANDLE EventA; // rax
  void *v4; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  char InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  InputBuffer = cChar;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v4 = EventA;
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0018u, &InputBuffer, 1u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v4, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(v4);
    BaseSetLastNTError(Status);
    return 0;
  }
  CloseHandle(v4);
  return 1;
}
