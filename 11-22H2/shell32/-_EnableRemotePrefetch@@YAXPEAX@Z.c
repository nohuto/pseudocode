/*
 * XREFs of ?_EnableRemotePrefetch@@YAXPEAX@Z @ 0x1805504C4
 * Callers:
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180552AEC (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall _EnableRemotePrefetch(HANDLE hFile)
{
  HANDLE EventW; // rax
  _OVERLAPPED *p_IoStatusBlock; // r9
  _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+70h] [rbp-18h] BYREF

  *(_OWORD *)&IoStatusBlock.InternalHigh = 0LL;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  IoStatusBlock.hEvent = EventW;
  if ( EventW )
  {
    p_IoStatusBlock = &IoStatusBlock;
    if ( ((unsigned __int8)EventW & 1) != 0 )
      p_IoStatusBlock = 0LL;
    IoStatusBlock.Internal = 259LL;
    if ( NtFsControlFile(
           hFile,
           EventW,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x1401C4u,
           &unk_18078C700,
           0x10u,
           0LL,
           0) == 259 )
    {
      NumberOfBytesTransferred = 0;
      GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
    }
    if ( IoStatusBlock.hEvent )
      CloseHandle(IoStatusBlock.hEvent);
  }
}
