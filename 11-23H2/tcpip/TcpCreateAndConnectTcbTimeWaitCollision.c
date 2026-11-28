/*
 * XREFs of TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0148EE4
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     InetTraceFailDataCore @ 0x1C01D4990 (InetTraceFailDataCore.c)
 */

void __fastcall TcpCreateAndConnectTcbTimeWaitCollision(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 MicrosecondCount; // rax
  int v3; // r8d
  unsigned __int64 v4; // r9
  _OWORD *ErrorLogEntry; // rax

  LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
  ++*(_DWORD *)(192 * v1 + *(_QWORD *)(a1 + 128) + 20);
  if ( qword_1C0222400 )
    InetTraceFailDataCore(&TcpInetTransport, 1553LL, 3221225994LL);
  KeAcquireSpinLockAtDpcLevel(&TcpTimeWaitCollisionSpinLock);
  MicrosecondCount = TcpQueryMicrosecondCount(v1, 0);
  v3 = 2073600000;
  v4 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
    v3 = 120000 << TcpTimeWaitCollisionLogs;
  if ( TcpTimeWaitCollisionLogTickCount
    && (int)v4 - TcpTimeWaitCollisionLogTickCount >= 0
    && (int)v4 - TcpTimeWaitCollisionLogTickCount - v3 < 0 )
  {
    KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
  }
  else
  {
    TcpTimeWaitCollisionLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpTimeWaitCollisionLogs;
    KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479421;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
}
