/*
 * XREFs of CempLockReleaseExclusive
 * Callers:
 *     CrmActivityCleanup
 *     CrmRegistrationReadyQueueAdd
 *     CrmStateMonitorListenerRemove
 * Callees:
 *     <none>
 */

void __fastcall CempLockReleaseExclusive(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
}
