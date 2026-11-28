/*
 * XREFs of sub_1800B2AA8 @ 0x1800B2AA8
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x1800052C0 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x1800056C0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180089FB0 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseInitAppcompatCacheSupport @ 0x18008B330 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x18012BA50 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x18012BAC0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x18012BB70 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x18012BBB0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x18012BBE0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x18012BC10 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B2AA8()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381BE0 == 1 )
    return 1;
  if ( dword_180381BE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381BE0 = 2 - (v1 != 0);
  return result;
}
