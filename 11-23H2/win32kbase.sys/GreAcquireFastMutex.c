/*
 * XREFs of GreAcquireFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreAcquireFastMutex(_FAST_MUTEX *a1)
{
  KeAcquireGuardedMutex(a1);
}
