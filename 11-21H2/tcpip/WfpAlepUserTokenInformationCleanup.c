/*
 * XREFs of WfpAlepUserTokenInformationCleanup @ 0x1C00C81F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     PplFreeToLookasideList @ 0x1C012A34C (PplFreeToLookasideList.c)
 */

__int64 __fastcall WfpAlepUserTokenInformationCleanup(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
  RtlRemoveEntryHashTable(&gAleMasterHashTable, Entry, 0LL);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
  _InterlockedAnd((volatile signed __int32 *)(Entry[2].Signature + 28), 0xFFFFFFF7);
  WfpAleDecrementWaitRef(Entry[2].Signature + 32);
  return PplFreeToLookasideList(userTokenInformationLookasideList, Entry);
}
