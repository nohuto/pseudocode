/*
 * XREFs of WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C01722CC
 * Callers:
 *     WfpAleGetMyUserLuid @ 0x1C0170350 (WfpAleGetMyUserLuid.c)
 *     WfpAleProcessTokenReference @ 0x1C0173454 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C01724C8 (WfpAlepLookupTokenInformationByUserTokenId.c)
 */

__int64 __fastcall WfpAleInsertTokenInformationByUserTokenIdIfNeeded(__int64 a1)
{
  __int64 v1; // rbx
  struct _LOCK_STATE_EX v4; // [rsp+40h] [rbp+20h] BYREF
  __int64 v5; // [rsp+48h] [rbp+28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+30h] BYREF
  char v7; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  if ( (*(_DWORD *)(a1 + 28) & 8) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 20);
    WfpUpdateHash((unsigned __int8 *)&v6, 8u, &v5);
    v5 = (v5 << gAleNumHashEntryBits) | 7;
    *(_QWORD *)(a1 + 120) = v5;
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v4);
    v1 = WfpAlepLookupTokenInformationByUserTokenId(a1 + 20, &v5, &v7);
    if ( (_DWORD)v1 == -1073741275 )
    {
      v1 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 104));
      if ( !v1 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 28), 8u);
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v4);
    if ( v1 )
      WfpReportError(v1, (int)"WfpAleInsertTokenInformationByUserTokenIdIfNeeded");
  }
  return v1;
}
