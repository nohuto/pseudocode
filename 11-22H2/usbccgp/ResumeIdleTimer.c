/*
 * XREFs of ResumeIdleTimer @ 0x1C000D40C
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     PdoStartTimeoutDpc @ 0x1C000D370 (PdoStartTimeoutDpc.c)
 *     CompletionForSuspendControlRequest @ 0x1C00152C0 (CompletionForSuspendControlRequest.c)
 *     PdoRemoveDevice @ 0x1C002C354 (PdoRemoveDevice.c)
 * Callees:
 *     AllocateWorkerIfNeeded @ 0x1C000284C (AllocateWorkerIfNeeded.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006690 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall ResumeIdleTimer(__int64 a1)
{
  char v1; // di
  KSPIN_LOCK *v4; // rsi
  KIRQL v5; // al
  _DWORD *v6; // r10
  __int64 v7; // r8
  int v8; // edx
  int WorkerIfNeeded; // edi

  v1 = 1;
  if ( *(_BYTE *)(a1 + 1376) == 1 )
    return 3221225473LL;
  v4 = (KSPIN_LOCK *)(a1 + 696);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v6 = *(_DWORD **)(a1 + 128);
  v7 = 0LL;
  if ( *v6 )
  {
    while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) + 304LL) & 0x17) != 0 )
    {
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= *v6 )
        goto LABEL_8;
    }
    v1 = 0;
  }
LABEL_8:
  KeReleaseSpinLock(v4, v5);
  if ( !v1 )
    return 0LL;
  WorkerIfNeeded = AllocateWorkerIfNeeded(a1, (void (__fastcall *)(__int64, _QWORD))ResumeIdleTimerWorker);
  if ( WorkerIfNeeded < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v8,
      7,
      64,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  return (unsigned int)WorkerIfNeeded;
}
