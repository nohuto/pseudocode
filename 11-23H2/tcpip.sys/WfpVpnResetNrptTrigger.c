/*
 * XREFs of WfpVpnResetNrptTrigger
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpVpnResetNrptTriggerInternal
 */

__int64 __fastcall WfpVpnResetNrptTrigger(_QWORD *a1)
{
  _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v2);
  WfpVpnResetNrptTriggerInternal(nrptTriggerContext);
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v2);
  return 0LL;
}
