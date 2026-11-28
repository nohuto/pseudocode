/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C008ABD4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C008AAA4 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C014B414 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C014B9C4 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0161B78 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(void *Buf1, __int64 a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  __int16 v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+22h] [rbp-16h]

  TupleStateEntry = 0LL;
  v8 = 0;
  v9 = 0;
  if ( dword_1C02197C4 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v8);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpRemoveEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        _InterlockedDecrement(&dword_1C02197C4);
        if ( (unsigned int)(LODWORD((*a4)[5].Linkage.Blink) - 2) <= 1 )
          _InterlockedDecrement(&dword_1C02197C8);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
