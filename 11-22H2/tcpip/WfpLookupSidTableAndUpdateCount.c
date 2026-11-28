/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1C00569D4
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0055EA0 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0055FF0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0172D24 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0056B58 (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C016C430 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C016C8EC (WfpIncrementTriggerCountAndQ.c)
 *     WfpIsSidTriggerExempt @ 0x1C016CA00 (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x1C016CA70 (WfpLookupAppSidEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C016CFF8 (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  void ***v13; // rbx
  void **v14; // rcx
  void **v15; // rax
  __int16 v16; // [rsp+20h] [rbp-50h] BYREF
  char v17; // [rsp+22h] [rbp-4Eh]
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+30h] [rbp-40h] BYREF

  v16 = 0;
  v17 = 0;
  memset(v19, 0, sizeof(v19));
  WfpAcquireFastReadLock(&appSidTableLock, &v16);
  if ( numAppSidTableEntries )
  {
    v9 = WfpLookupAppSidEntry(Sid1);
    v10 = v9;
    if ( v9 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v10 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 48));
          LODWORD(v19[0]) = 3;
          v19[2] = *(_QWORD *)(v10 + 40);
          WfpIncrementTriggerCountAndQ(v11, v19, 0LL);
          v12 = *(_QWORD *)(v10 + 24);
          *a3 = *(_QWORD *)(v12 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
        }
      }
      else
      {
        v18 = WfpLookupTriggerTimeEntry(a3, v9 + 24);
        v13 = (void ***)v18;
        if ( v18 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 48));
          LODWORD(v19[0]) = 4;
          v19[2] = *(_QWORD *)(v10 + 40);
          WfpDecrementTriggerCountAndQ(v19[2], v19, 0LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 6, 0xFFFFFFFF) == 1
            && v13 != *(void ****)(v10 + 24) )
          {
            v14 = *v13;
            if ( (*v13)[1] != v13 || (v15 = v13[1], *v15 != v13) )
              __fastfail(3u);
            *v15 = v14;
            v14[1] = v15;
            WfpPoolFree((void **)&v18);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &v16);
    return v10 != 0;
  }
  else
  {
    WfpReleaseFastWriteLock(&appSidTableLock, &v16);
    return 0;
  }
}
