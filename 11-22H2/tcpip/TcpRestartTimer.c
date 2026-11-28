/*
 * XREFs of TcpRestartTimer @ 0x1C014C9B4
 * Callers:
 *     TcpRepartitionState @ 0x1C00C8548 (TcpRepartitionState.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C002A7D0 (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     RtlUpdateNextExpirationTick @ 0x1C003BF20 (RtlUpdateNextExpirationTick.c)
 */

void __fastcall TcpRestartTimer(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  int v4; // edi
  KIRQL v5; // si
  unsigned __int64 MicrosecondCount; // rax
  int v7; // r8d

  v4 = 1;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  MicrosecondCount = TcpQueryMicrosecondCount(a2, 1);
  if ( (unsigned int)(MicrosecondCount / 0x3E8) != -1 )
    v4 = MicrosecondCount / 0x3E8 + 1;
  RtlUpdateNextExpirationTick((_DWORD *)SpinLock + 86, v4);
  *((_WORD *)SpinLock + 4) |= 4u;
  TcpTimerReschedule((__int64)SpinLock, v7);
  KeReleaseSpinLock(SpinLock, v5);
}
