/*
 * XREFs of ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x180093CE0
 * Callers:
 *     UninitializeSyncStatusCache @ 0x180093C74 (UninitializeSyncStatusCache.c)
 *     CSyncIntegrationManager_CreateInstance @ 0x18069F0A0 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

_QWORD *__fastcall CCritSecDelayInitBase::Lock(void *a1, _QWORD *a2)
{
  *a2 = a1;
  CCritSecDelayInitBase::Enter(a1);
  return a2;
}
