/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1C0060BB4
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C005E880 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C005E9D0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0164810 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C015E1B4 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C015E668 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupAppSidEntry @ 0x1C015E77C (WfpLookupAppSidEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C015ED10 (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  _DWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+30h] [rbp-40h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v19, 0, sizeof(v19));
  WfpAcquireFastReadLock(&appSidTableLock, &LockState);
  if ( numAppSidTableEntries )
  {
    v10 = WfpLookupAppSidEntry(Sid1);
    v11 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        v12 = 80LL;
        if ( *(_DWORD *)a4 >= 0x50u
          && !memcmp(
                (const void *)(*(_QWORD *)(a4 + 8) + (unsigned int)(*(_DWORD *)a4 - 80)),
                sidTriggerExemptEntries,
                0x50uLL) )
        {
          v11 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v19[0]) = 3;
          v19[2] = *(_QWORD *)(v11 + 40);
          WfpIncrementTriggerCountAndQ(v12, v19, 0LL);
          v13 = *(_QWORD *)(v11 + 24);
          v18 = v13;
          *a3 = *(_QWORD *)(v13 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
        }
      }
      else
      {
        v18 = WfpLookupTriggerTimeEntry(a3, v10 + 24);
        v14 = v18;
        if ( v18 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v19[0]) = 4;
          v19[2] = *(_QWORD *)(v11 + 40);
          WfpDecrementTriggerCountAndQ(v19[2], v19, 0LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF) == 1
            && v14 != *(_QWORD *)(v11 + 24) )
          {
            v15 = *(_QWORD *)v14;
            if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || (v16 = *(_QWORD **)(v14 + 8), *v16 != v14) )
              __fastfail(3u);
            *v16 = v15;
            *(_QWORD *)(v15 + 8) = v16;
            WfpPoolFree(&v18);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v11 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v8 == 4 )
        *v8 = 0;
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}
