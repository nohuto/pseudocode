/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x180127658
 * Callers:
 *     BaseFreeAppCompatDataForProcess @ 0x1801053A0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x18010AA60 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseReadAppCompatDataForProcess @ 0x18010B0F0 (BaseReadAppCompatDataForProcess.c)
 *     BaseInitAppcompatCacheSupport @ 0x180113290 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x18012C460 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x18012C4D0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x18012C580 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x18012C5C0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x18012C5F0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x18012C620 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECA0 == 1 )
    return 1;
  if ( dword_1803AECA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECA0 = 2 - (v1 != 0);
  return result;
}
