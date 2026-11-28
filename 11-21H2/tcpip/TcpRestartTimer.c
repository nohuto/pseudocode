/*
 * XREFs of TcpRestartTimer @ 0x1C013C188
 * Callers:
 *     TcpRepartitionState @ 0x1C00B73CC (TcpRepartitionState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006D1E4 (RtlUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C0092910 (TcpTimerReschedule.c)
 */

void __fastcall TcpRestartTimer(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  int v4; // edi
  KIRQL v5; // si
  unsigned __int64 MicrosecondCount; // rax
  int v7; // r8d
  int v8; // r10d

  v4 = 1;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  MicrosecondCount = TcpQueryMicrosecondCount(a2, 1);
  if ( (unsigned int)(MicrosecondCount / 0x3E8) != -1 )
    v4 = MicrosecondCount / 0x3E8 + 1;
  RtlUpdateNextExpirationTick((_DWORD *)SpinLock + 86, v4);
  *((_WORD *)SpinLock + 4) |= 4u;
  TcpTimerReschedule((__int64)SpinLock, v8, v7);
  KeReleaseSpinLock(SpinLock, v5);
}
