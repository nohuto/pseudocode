/*
 * XREFs of ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ
 * Callers:
 *     CSyncIntegrationManager_CreateInstance
 *     UninitializeSyncStatusCache
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 */

_RTL_RUN_ONCE **__fastcall CCritSecDelayInitBase::Lock(_RTL_RUN_ONCE *a1, _RTL_RUN_ONCE **a2)
{
  *a2 = a1;
  CCritSecDelayInitBase::Enter(a1);
  return a2;
}
