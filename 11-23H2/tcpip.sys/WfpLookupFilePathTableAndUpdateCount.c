/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount
 * Callers:
 *     CreateProcessNotifyRoutineEx
 *     WfpCreateProcessNotifyRoutine
 *     WfpExitProcessNotifyRoutine
 * Callees:
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpDecrementTriggerCountAndQ
 *     WfpIncrementTriggerCountAndQ
 *     WfpLookupFilePathEntry
 *     WfpLookupTriggerTimeEntry
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(const void **a1, char a2, __int64 *a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rsi
  _LIST_ENTRY *Flink; // rcx
  _QWORD *v11; // rcx
  void **v12; // rax
  volatile signed __int32 *v13; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v14[8]; // [rsp+30h] [rbp-40h] BYREF
  _LOCK_STATE_EX v15; // [rsp+A8h] [rbp+38h] BYREF

  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  memset(v14, 0, sizeof(v14));
  WfpAcquireFastReadLock(&filePathTableLock, &v15);
  if ( numFilePathTableEntries )
  {
    v7 = WfpLookupFilePathEntry(a1, 0LL);
    v8 = v7;
    if ( v7 )
    {
      v9 = v7 + 1;
      if ( a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v7[2].Linkage.Blink);
        LODWORD(v14[0]) = 1;
        v14[1] = (char *)v7 + 40;
        WfpIncrementTriggerCountAndQ((__int64)&v7[1].Signature, v14, 0);
        Flink = v9->Linkage.Flink;
        *a3 = (__int64)v9->Linkage.Flink[1].Flink;
        _InterlockedIncrement((volatile signed __int32 *)&Flink[1].Blink);
      }
      else
      {
        v13 = (volatile signed __int32 *)WfpLookupTriggerTimeEntry(a3, &v7[1].Linkage.Flink);
        if ( v13 )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v8[2].Linkage.Blink);
          v14[1] = (char *)v8 + 40;
          LODWORD(v14[0]) = 2;
          WfpDecrementTriggerCountAndQ((__int64)&v8[1].Signature, (__int64)v14, 0);
          if ( _InterlockedExchangeAdd(v13 + 6, 0xFFFFFFFF) == 1 && v13 != (volatile signed __int32 *)v9->Linkage.Flink )
          {
            v11 = *(_QWORD **)v13;
            if ( *(volatile signed __int32 **)(*(_QWORD *)v13 + 8LL) != v13
              || (v12 = (void **)*((_QWORD *)v13 + 1), *v12 != v13) )
            {
              __fastfail(3u);
            }
            *v12 = v11;
            v11[1] = v12;
            WfpPoolFree((void **)&v13);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v15);
    return v8 != 0LL;
  }
  else
  {
    WfpReleaseFastWriteLock(&filePathTableLock, &v15);
    return 0;
  }
}
