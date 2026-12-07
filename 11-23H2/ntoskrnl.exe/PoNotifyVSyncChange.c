/*
 * XREFs of PoNotifyVSyncChange
 * Callers:
 *     <none>
 * Callees:
 *     PoFxSendSystemLatencyUpdate
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

void __fastcall PoNotifyVSyncChange(char a1)
{
  PpmAcquireLock(&PopFxSystemLatencyLock);
  PopFxVSyncEnabled = a1;
  PoFxSendSystemLatencyUpdate();
  PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
}
