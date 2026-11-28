/*
 * XREFs of TcpOutputTcbDelay @ 0x1C0153A88
 * Callers:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 * Callees:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 */

char __fastcall TcpOutputTcbDelay(_DWORD *SpinLock, unsigned int a2)
{
  int v2; // eax
  unsigned __int64 MicrosecondCount; // rax

  v2 = SpinLock[29];
  if ( (v2 & 0x4000) != 0 )
  {
    if ( _bittest16((const signed __int16 *)SpinLock + 407, 0xAu) )
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, 16, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      *((_WORD *)SpinLock + 407) &= ~0x400u;
    }
    MicrosecondCount = TcpQueryMicrosecondCount(a2, 0);
    TcpTcbSend((PKSPIN_LOCK)SpinLock, 2u, a2, MicrosecondCount / 0x3E8);
    return 1;
  }
  if ( (v2 & 0x2000) != 0 )
  {
    TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, 16, 2u);
    return 1;
  }
  if ( (v2 & 0x8000) != 0 )
  {
    TcpTcbKeepAliveSend((PKSPIN_LOCK)SpinLock, 0LL);
    return 1;
  }
  TcpNotifyTcbDelay(SpinLock);
  return 0;
}
