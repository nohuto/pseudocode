/*
 * XREFs of WfpRemoveVpnAppSidTriggers @ 0x1C016D0C4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0086590 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyAppSidTable @ 0x1C016C4D0 (WfpDestroyAppSidTable.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C016F3F8 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnAppSidTriggers(_QWORD *a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpAcquireFastWriteLock(&appSidTableLock, &v3);
  v1 = appSidTable;
  numAppSidTableEntries = 0;
  appSidTable = 0LL;
  WfpReleaseFastWriteLock(&appSidTableLock, &v3);
  if ( v1 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    WfpDestroyAppSidTable(v1);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  return 0LL;
}
