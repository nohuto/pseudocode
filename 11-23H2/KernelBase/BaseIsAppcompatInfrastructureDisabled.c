/*
 * XREFs of BaseIsAppcompatInfrastructureDisabled @ 0x180089EA0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x1800B2998 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseIsAppcompatInfrastructureDisabled()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseIsAppcompatInfrastructureDisabledWorker();
  else
    return 1LL;
}
