/*
 * XREFs of BasepRequestCompressedTrafficForFile @ 0x1800F9EF8
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 * Callees:
 *     CreateEventA @ 0x18001E110 (CreateEventA.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 */

__int64 __fastcall BasepRequestCompressedTrafficForFile(HANDLE FileHandle)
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
