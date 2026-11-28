/*
 * XREFs of sub_18012F308 @ 0x18012F308
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateEventA @ 0x18004FE70 (CreateEventA.c)
 */

__int64 __fastcall sub_18012F308(HANDLE FileHandle)
{
  HANDLE EventA; // rdi
  unsigned int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( EventA )
  {
    Status = NtFsControlFile(FileHandle, EventA, 0LL, 0LL, &IoStatusBlock, 0x140200u, 0LL, 0, 0LL, 0);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventA, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    CloseHandle(EventA);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return Status;
}
