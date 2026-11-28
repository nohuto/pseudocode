/*
 * XREFs of BasepRequestCompressedTrafficForFile @ 0x18010B588
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DE0 (CreateEventExA.c)
 */

__int64 __fastcall BasepRequestCompressedTrafficForFile(HANDLE FileHandle)
{
  HANDLE Event; // rdi
  unsigned int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    Status = NtFsControlFile(FileHandle, Event, 0LL, 0LL, &IoStatusBlock, 0x140200u, 0LL, 0, 0LL, 0);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(Event, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    CloseHandle(Event);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return Status;
}
