/*
 * XREFs of WfpAlepTokenInformationCleanup
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     WfpAleDecrementWaitRef
 *     WfpAleFree
 *     WfpPoolFree
 */

void __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  _DWORD **v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  void **v7; // rbx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // r8
  void *v11; // rsi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v13; // r8
  unsigned __int64 v14; // rsi
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF
  void **v16; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( !v2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v3 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)v3 = 4;
  }
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), 0LL);
  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
  {
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 104), 0LL);
  }
  if ( gWfpPerProContext )
  {
    v4 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v4 == 4 )
    {
      **v4 = 0;
    }
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  v5 = (_QWORD *)(a1 + 128);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&tokenCleanupWorkQueue, (__int64)v5);
  }
  else
  {
    do
    {
      v6 = v5;
      v5 = (_QWORD *)*v5;
      v7 = (void **)(v6 - 16);
      v8 = v7[8];
      if ( v8 )
      {
        ObCloseHandle(v8, 0);
      }
      v9 = v7[23];
      if ( v9 )
      {
        WfpAleDecrementWaitRef((__int64)v9 + 32);
      }
      v10 = v7[18];
      v16 = v7;
      if ( v10 )
      {
        WfpAleFree((*((_DWORD *)v7 + 7) >> 1) & 1, fqbnAttributesLookasideList, v10);
        v7[18] = 0LL;
      }
      v11 = v7[17];
      if ( v11 )
      {
        ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            packageIdLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v11);
        v7[17] = 0LL;
      }
      if ( v7[21] )
      {
        WfpPoolFree(v7 + 21);
        v7[21] = 0LL;
      }
      v13 = v7[25];
      if ( v13 )
      {
        WfpAleFree((*((_DWORD *)v7 + 7) >> 4) & 1, tagsLookasideList, v13);
        v7[25] = 0LL;
      }
      if ( (*((_DWORD *)v7 + 7) & 1) != 0 )
      {
        v14 = tokenInformationLookasideList
            + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
        if ( !*(_BYTE *)(v14 + 176) )
        {
          PplpLazyInitializeLookasideList(tokenInformationLookasideList, v14 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64), v7);
      }
      else
      {
        WfpPoolFree((void **)&v16);
      }
    }
    while ( v5 );
  }
}
