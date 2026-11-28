/*
 * XREFs of AllocateWorkerIfNeeded @ 0x1C00028DC
 * Callers:
 *     FdoSendSetPowerRequest @ 0x1C0004470 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00059A0 (DispatchPdoSetPower.c)
 *     ResumeIdleTimer @ 0x1C000D65C (ResumeIdleTimer.c)
 * Callees:
 *     AllocateWorker @ 0x1C000CBE0 (AllocateWorker.c)
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllocateWorkerIfNeeded(__int64 a1, void (__fastcall *a2)(__int64, _QWORD))
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( KeGetCurrentIrql() )
    return (unsigned int)AllocateWorker(a1, a2, 0LL);
  else
    a2(a1, 0LL);
  return v4;
}
