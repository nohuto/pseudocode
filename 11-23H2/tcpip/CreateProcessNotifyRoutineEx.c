/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x1C0056630
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005026C (WfpAleDecrementWaitRef.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0056780 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleLookupProcessInformation @ 0x1C0056F00 (WfpAleLookupProcessInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0057164 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C00571F4 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016D85C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

unsigned __int64 __fastcall CreateProcessNotifyRoutineEx(PEPROCESS Process, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  int v6; // edx
  void *v7; // rcx
  bool v8; // bl
  __int64 v9; // rcx
  _DWORD **v10; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF

  if ( a3 )
    return WfpCreateProcessNotifyRoutine(Process);
  v14 = 0LL;
  result = WfpAleLookupProcessInformation(Process, &v14);
  if ( !result )
  {
    v5 = v14;
    v11[1] = 0;
    v6 = *(_DWORD *)(v14 + 56);
    v7 = *(void **)(v14 + 48);
    if ( v6 )
    {
      v11[0] = *(unsigned __int16 *)(v14 + 10);
      v12 = *(_QWORD *)(v14 + 16);
      switch ( v6 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v7);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(v11, 0LL, v14 + 64);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process);
          break;
      }
    }
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    v8 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( !v8 && gWfpPerProContext )
    {
      v9 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v5 = v14;
      *(_QWORD *)(v9 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v9 = 4;
    }
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v5 + 104), 0LL);
    if ( gWfpPerProContext )
    {
      v10 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v10 == 4 )
        **v10 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    return WfpAleDecrementWaitRef(v5 + 72);
  }
  return result;
}
