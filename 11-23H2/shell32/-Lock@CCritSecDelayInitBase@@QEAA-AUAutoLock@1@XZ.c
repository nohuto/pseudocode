/*
 * XREFs of ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x1800B9244
 * Callers:
 *     UninitializeSyncStatusCache @ 0x1800B91D8 (UninitializeSyncStatusCache.c)
 *     CSyncIntegrationManager_CreateInstance @ 0x18069E660 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

_QWORD *__fastcall CCritSecDelayInitBase::Lock(void *a1, _QWORD *a2)
{
  *a2 = a1;
  CCritSecDelayInitBase::Enter(a1);
  return a2;
}
