/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x1800B7C0C
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x1800064E0 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x1800069D0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180085840 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseInitAppcompatCacheSupport @ 0x1800B6B00 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800F6910 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800F6980 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800F6A30 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800F6A70 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800F6AA0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800F6AD0 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338B60 == 1 )
    return 1;
  if ( dword_180338B60 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338B60 = 2 - (v1 != 0);
  return result;
}
