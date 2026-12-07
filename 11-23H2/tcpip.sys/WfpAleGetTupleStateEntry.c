/*
 * XREFs of WfpAleGetTupleStateEntry
 * Callers:
 *     ProcessALEForTransportPacket
 *     WfpCheckForTupleStateOnIcmpError
 *     WfpGetConnectionContext
 *     WfpOptionalGetCachedTupleContext
 * Callees:
 *     IsTupleStateEntryAuthFw
 *     WfpAcquireFastWriteLock
 *     WfpAleFindTupleStateEntry
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 */

__int64 __fastcall WfpAleGetTupleStateEntry(
        unsigned __int8 *Buf1,
        int a2,
        _LIST_ENTRY **a3,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rcx
  _LOCK_STATE_EX v11[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  *(_WORD *)&v11[0].OldIrql = 0;
  v11[0].Flags = 0;
  if ( dword_1C0222E44 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v11);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1, a2, a3, a4);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpRemoveEntryLru((__int64)&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        v10 = *a4;
        _InterlockedDecrement(&dword_1C0222E44);
        if ( IsTupleStateEntryAuthFw((__int64)v10) )
        {
          _InterlockedDecrement(&dword_1C0222E48);
        }
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, v11);
    if ( TupleStateEntry )
    {
      WfpReportError(TupleStateEntry, "WfpAleGetTupleStateEntry");
    }
  }
  return TupleStateEntry;
}
