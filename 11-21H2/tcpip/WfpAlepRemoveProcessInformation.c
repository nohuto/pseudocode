/*
 * XREFs of WfpAlepRemoveProcessInformation @ 0x1C0163438
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x1C0164810 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 */

void __fastcall WfpAlepRemoveProcessInformation(__int64 a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 104), 0LL);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
