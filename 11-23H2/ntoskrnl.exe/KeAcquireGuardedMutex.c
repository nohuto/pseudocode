/*
 * XREFs of KeAcquireGuardedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ExpAcquireFastMutexContended
 *     KeAbPreAcquire
 */

void __stdcall KeAcquireGuardedMutex(PKGUARDED_MUTEX Mutex)
{
  __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // si

  v2 = KeAbPreAcquire((__int64)Mutex, 0LL);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( !_interlockedbittestandreset(&Mutex->Count, 0) )
  {
    ExpAcquireFastMutexContended((__int64)Mutex, (__int64 *)v2);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  Mutex->Owner = KeGetCurrentThread();
  Mutex->OldIrql = CurrentIrql;
}
