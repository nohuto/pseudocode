/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C00BF6E0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C00BF5B0 (WfpGetConnectionContext.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C015BA20 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C015C068 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     IsTupleStateEntryAuthFw @ 0x1C016FDA0 (IsTupleStateEntryAuthFw.c)
 *     WfpAleFindTupleStateEntry @ 0x1C016FF40 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(void *Buf1, __int64 a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rcx
  struct _LOCK_STATE_EX v9[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  *(_WORD *)&v9[0].OldIrql = 0;
  v9[0].Flags = 0;
  if ( dword_1C0221E84 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v9);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpRemoveEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        v8 = *a4;
        _InterlockedDecrement(&dword_1C0221E84);
        if ( (unsigned int)IsTupleStateEntryAuthFw(v8) )
          _InterlockedDecrement(&dword_1C0221E88);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, v9);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, "WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
