/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x1800B2998
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x1800052C0 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x1800056C0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180089EA0 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseInitAppcompatCacheSupport @ 0x18008B220 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x180124340 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1801243B0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x180124460 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1801244A0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1801244D0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x180124500 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376BE0 == 1 )
    return 1;
  if ( dword_180376BE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376BE0 = 2 - (v1 != 0);
  return result;
}
