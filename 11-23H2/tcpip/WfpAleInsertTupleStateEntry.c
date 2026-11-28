/*
 * XREFs of WfpAleInsertTupleStateEntry @ 0x1C0170D80
 * Callers:
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01A4A84 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IsTupleStateEntryAuthFw @ 0x1C0170A10 (IsTupleStateEntryAuthFw.c)
 *     WfpAleComputeTupleHash @ 0x1C0170A34 (WfpAleComputeTupleHash.c)
 *     WfpAleDestroyTupleEntry @ 0x1C0170B80 (WfpAleDestroyTupleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0170BB0 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleInsertTupleStateEntry(unsigned __int8 *Buf1, void *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  __int64 v5; // rcx
  int v6; // r8d
  __int64 TupleStateEntry; // rdi
  struct _LOCK_STATE_EX v9; // [rsp+50h] [rbp+30h] BYREF
  __int64 v10; // [rsp+58h] [rbp+38h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v4 = 0LL;
  v9.Flags = 0;
  v10 = 0LL;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v9);
  if ( dword_1C0222E44 >= 5000 )
  {
    v6 = -1073740757;
LABEL_3:
    TupleStateEntry = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInsertTupleStateEntry", v6);
    goto LABEL_12;
  }
  TupleStateEntry = WfpAleFindTupleStateEntry(
                      Buf1,
                      *(_DWORD *)a2,
                      (_LIST_ENTRY **)a2 + 18,
                      (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v10);
  if ( TupleStateEntry )
    goto LABEL_11;
  if ( v10 )
  {
    v6 = 0x40000000;
    goto LABEL_3;
  }
  TupleStateEntry = WfpPoolAllocNonPaged(280LL, 0x35506C41u, &v10);
  if ( TupleStateEntry )
    goto LABEL_11;
  v4 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10;
  *(_OWORD *)(v10 + 88) = *(_OWORD *)Buf1;
  *(_OWORD *)&v4[4].Linkage.Blink = *((_OWORD *)Buf1 + 1);
  v4[5].Linkage.Flink = (_LIST_ENTRY *)*((_QWORD *)Buf1 + 4);
  *(_OWORD *)&v4[5].Linkage.Blink = *(_OWORD *)a2;
  v4[6].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 1);
  *(_OWORD *)&v4[6].Signature = *((_OWORD *)a2 + 2);
  *(_OWORD *)&v4[7].Linkage.Blink = *((_OWORD *)a2 + 3);
  v4[8].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 4);
  *(_OWORD *)&v4[8].Signature = *((_OWORD *)a2 + 5);
  *(_OWORD *)&v4[9].Linkage.Blink = *((_OWORD *)a2 + 6);
  v4[10].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 7);
  *(_OWORD *)&v4[10].Signature = *((_OWORD *)a2 + 8);
  v4[11].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)a2 + 18);
  memset(a2, 0, 0x98uLL);
  v4->Signature = WfpAleComputeTupleHash(Buf1);
  TupleStateEntry = WfpHashtableInsert(&gAleMasterHashTable, v4);
  if ( !TupleStateEntry )
  {
    WfpInsertEntryLru(&gTupleState, 10LL, &v4[1]);
    _InterlockedIncrement(&dword_1C0222E44);
    v4 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10;
    if ( IsTupleStateEntryAuthFw(v10) )
    {
      _InterlockedIncrement(&dword_1C0222E48);
LABEL_11:
      v4 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10;
    }
  }
LABEL_12:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
  if ( TupleStateEntry )
  {
    WfpAleDestroyTupleEntry((__int64)v4);
    WfpReportError(TupleStateEntry, (int)"WfpAleInsertTupleStateEntry");
  }
  return TupleStateEntry;
}
