/*
 * XREFs of AllocateWorkerIfNeeded @ 0x1C000284C
 * Callers:
 *     FdoSendSetPowerRequest @ 0x1C00043E0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     ResumeIdleTimer @ 0x1C000D40C (ResumeIdleTimer.c)
 * Callees:
 *     AllocateWorker @ 0x1C000C990 (AllocateWorker.c)
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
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
