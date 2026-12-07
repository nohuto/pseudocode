/*
 * XREFs of RtlTraceDatabaseLock
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTraceDatabaseAcquireLock
 */

char __fastcall RtlTraceDatabaseLock(__int64 a1)
{
  return RtlpTraceDatabaseAcquireLock(a1);
}
