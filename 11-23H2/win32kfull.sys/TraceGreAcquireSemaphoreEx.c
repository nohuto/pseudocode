/*
 * XREFs of TraceGreAcquireSemaphoreEx
 * Callers:
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceGreAcquireSemaphoreEx(__int64 a1, __int64 a2, __int64 a3)
{
  return EtwTraceGreLockAcquireSemaphoreExclusive(a1, a2, a3);
}
