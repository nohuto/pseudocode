/*
 * XREFs of TcpOutputTcbDelay @ 0x1C013BE6C
 * Callers:
 *     TcpFlushDelay @ 0x1C013BC74 (TcpFlushDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 */

char __fastcall TcpOutputTcbDelay(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  int v2; // eax
  unsigned __int64 MicrosecondCount; // rax

  v2 = *((_DWORD *)SpinLock + 29);
  if ( (v2 & 0x4000) != 0 )
  {
    if ( _bittest16((const signed __int16 *)SpinLock + 355, 0xAu) )
    {
      TcpTcbHeaderSend(SpinLock, 16, 2u);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      *((_WORD *)SpinLock + 355) &= ~0x400u;
    }
    MicrosecondCount = TcpQueryMicrosecondCount(a2, 0);
    TcpTcbSend(SpinLock, 2u, a2, MicrosecondCount / 0x3E8);
    return 1;
  }
  if ( (v2 & 0x2000) != 0 )
  {
    TcpTcbHeaderSend(SpinLock, 16, 2u);
    return 1;
  }
  if ( (v2 & 0x8000) != 0 )
  {
    TcpTcbKeepAliveSend(SpinLock, 0LL);
    return 1;
  }
  TcpNotifyTcbDelay(SpinLock);
  return 0;
}
