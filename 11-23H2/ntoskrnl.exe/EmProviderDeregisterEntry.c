/*
 * XREFs of EmProviderDeregisterEntry
 * Callers:
 *     <none>
 * Callees:
 *     EmpProviderDeregisterEntry
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall EmProviderDeregisterEntry(char *P)
{
  ExAcquirePushLockExclusiveEx(&EmpDatabaseLock, 0);
  EmpProviderDeregisterEntry(P);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
  }
  return KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
}
