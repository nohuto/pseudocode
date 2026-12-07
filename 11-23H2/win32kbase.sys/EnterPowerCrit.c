/*
 * XREFs of EnterPowerCrit
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     QueuePowerRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterPowerCrit(__int64 a1)
{
  __int64 v1; // rax

  v1 = SGDGetUserSessionState(a1);
  return ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v1 + 696));
}
