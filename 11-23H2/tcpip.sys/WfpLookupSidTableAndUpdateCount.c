/*
 * XREFs of WfpLookupSidTableAndUpdateCount
 * Callers:
 *     CreateProcessNotifyRoutineEx
 *     WfpCreateProcessNotifyRoutine
 *     WfpExitProcessNotifyRoutine
 * Callees:
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpDecrementTriggerCountAndQ
 *     WfpIncrementTriggerCountAndQ
 *     WfpIsSidTriggerExempt
 *     WfpLookupAppSidEntry
 *     WfpLookupTriggerTimeEntry
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, __int64 *a3, unsigned int *a4)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rdi
  __int64 v11; // rcx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v13; // rbx
  _LIST_ENTRY *v14; // rcx
  void **p_Flink; // rax
  _LOCK_STATE_EX v16; // [rsp+20h] [rbp-50h] BYREF
  _LIST_ENTRY *v17; // [rsp+28h] [rbp-48h] BYREF
  __int64 v18[8]; // [rsp+30h] [rbp-40h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  memset(v18, 0, sizeof(v18));
  WfpAcquireFastReadLock(&appSidTableLock, &v16);
  if ( numAppSidTableEntries )
  {
    v9 = WfpLookupAppSidEntry(Sid1, 0LL);
    v10 = v9;
    if ( v9 )
    {
      if ( a2 )
      {
        if ( WfpIsSidTriggerExempt(a4) )
        {
          v10 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)&v10[2]);
          LODWORD(v18[0]) = 3;
          v18[2] = v10[1].Signature;
          WfpIncrementTriggerCountAndQ(v11, v18, 0);
          Flink = v10[1].Linkage.Flink;
          *a3 = (__int64)Flink[1].Flink;
          _InterlockedIncrement((volatile signed __int32 *)&Flink[1].Blink);
        }
      }
      else
      {
        v17 = (_LIST_ENTRY *)WfpLookupTriggerTimeEntry(a3, &v9[1].Linkage.Flink);
        v13 = v17;
        if ( v17 )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v10[2]);
          LODWORD(v18[0]) = 4;
          v18[2] = v10[1].Signature;
          WfpDecrementTriggerCountAndQ(v18[2], (__int64)v18, 0);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[1].Blink, 0xFFFFFFFF) == 1
            && v13 != v10[1].Linkage.Flink )
          {
            v14 = v13->Flink;
            if ( v13->Flink->Blink != v13 || (p_Flink = (void **)&v13->Blink->Flink, *p_Flink != v13) )
            {
              __fastfail(3u);
            }
            *p_Flink = v14;
            v14->Blink = (_LIST_ENTRY *)p_Flink;
            WfpPoolFree((void **)&v17);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &v16);
    return v10 != 0LL;
  }
  else
  {
    WfpReleaseFastWriteLock(&appSidTableLock, &v16);
    return 0;
  }
}
