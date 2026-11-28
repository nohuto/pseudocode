/*
 * XREFs of BasepDisableLocalFileBuffering @ 0x1800D13F8
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     GetOverlappedResult @ 0x180019F30 (GetOverlappedResult.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DE0 (CreateEventExA.c)
 */

__int64 __fastcall BasepDisableLocalFileBuffering(HANDLE hFile)
{
  unsigned int OverlappedResult; // ebx
  HANDLE Event; // rax
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v5; // eax
  struct _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+88h] [rbp+10h] BYREF

  OverlappedResult = 1;
  memset(&IoStatusBlock, 0, 24);
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  IoStatusBlock.hEvent = Event;
  if ( !Event )
    goto LABEL_11;
  p_IoStatusBlock = &IoStatusBlock;
  if ( ((unsigned __int8)Event & 1) != 0 )
    p_IoStatusBlock = 0LL;
  IoStatusBlock.Internal = 259LL;
  v5 = NtFsControlFile(hFile, Event, 0LL, p_IoStatusBlock, (PIO_STATUS_BLOCK)&IoStatusBlock, 0x140390u, 0LL, 0, 0LL, 0);
  if ( v5 < 0 )
  {
    Event = IoStatusBlock.hEvent;
LABEL_11:
    OverlappedResult = 0;
    goto LABEL_8;
  }
  if ( v5 == 259 )
    OverlappedResult = GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
  Event = IoStatusBlock.hEvent;
LABEL_8:
  if ( Event )
    CloseHandle(Event);
  return OverlappedResult;
}
