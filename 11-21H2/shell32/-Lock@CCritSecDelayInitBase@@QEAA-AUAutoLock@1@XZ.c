/*
 * XREFs of ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x1800CDC78
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x1800288F0 (CSyncIntegrationManager_CreateInstance.c)
 *     UninitializeSyncStatusCache @ 0x1800CDBEC (UninitializeSyncStatusCache.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

_QWORD *__fastcall CCritSecDelayInitBase::Lock(void *a1, _QWORD *a2)
{
  *a2 = a1;
  CCritSecDelayInitBase::Enter(a1);
  return a2;
}
