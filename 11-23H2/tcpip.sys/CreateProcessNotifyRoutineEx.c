/*
 * XREFs of CreateProcessNotifyRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAleLookupProcessInformation
 *     WfpCreateProcessNotifyRoutine
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 */

int __fastcall CreateProcessNotifyRoutineEx(PEPROCESS Process, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  ULONG_PTR *v5; // rdi
  int v6; // edx
  __int64 *v7; // r8
  void *v8; // rcx
  bool v9; // bl
  __int64 v10; // rcx
  _DWORD **v11; // rax
  const void *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+20h] BYREF
  ULONG_PTR *v15; // [rsp+58h] [rbp+28h] BYREF

  if ( a3 )
  {
    LODWORD(v4) = WfpCreateProcessNotifyRoutine(Process, a2, a3);
  }
  else
  {
    v15 = 0LL;
    v4 = WfpAleLookupProcessInformation((__int64)Process, &v15);
    if ( !v4 )
    {
      v5 = v15;
      HIDWORD(v13[0]) = 0;
      v6 = *((_DWORD *)v15 + 14);
      v7 = (__int64 *)(v15 + 8);
      v8 = (void *)v15[6];
      if ( v6 )
      {
        LODWORD(v13[0]) = *((unsigned __int16 *)v15 + 5);
        v13[1] = (const void *)v15[2];
        switch ( v6 )
        {
          case 1:
            WfpLookupSidTableAndUpdateCount(v8, 0, v7, 0LL);
            break;
          case 2:
            WfpLookupFilePathTableAndUpdateCount(v13, 0, v7);
            break;
          case 3:
            WfpLookupSecurityDescriptorAndUpdateCount(Process, 0);
            break;
        }
      }
      *(_WORD *)&LockState.OldIrql = 0;
      LockState.Flags = 0;
      v9 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      if ( !v9 && gWfpPerProContext )
      {
        v10 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v5 = v15;
        *(_QWORD *)(v10 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v10 = 4;
      }
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v5 + 13), 0LL);
      if ( gWfpPerProContext )
      {
        v11 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v11 == 4 )
        {
          **v11 = 0;
        }
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      LODWORD(v4) = WfpAleDecrementWaitRef((__int64)(v5 + 9));
    }
  }
  return v4;
}
