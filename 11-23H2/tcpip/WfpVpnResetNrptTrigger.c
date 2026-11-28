/*
 * XREFs of WfpVpnResetNrptTrigger @ 0x1C016FECC
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0086F30 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C016FF1C (WfpVpnResetNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnResetNrptTrigger(_QWORD *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v2);
  WfpVpnResetNrptTriggerInternal(nrptTriggerContext);
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v2);
  return 0LL;
}
