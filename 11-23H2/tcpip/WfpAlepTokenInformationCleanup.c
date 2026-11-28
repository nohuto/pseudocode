/*
 * XREFs of WfpAlepTokenInformationCleanup @ 0x1C0029770
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAleDecrementWaitRef @ 0x1C005026C (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     WfpAleFree @ 0x1C00D3724 (WfpAleFree.c)
 */

void __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  _DWORD **v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  _QWORD *v7; // rbx
  _QWORD *v8; // rbx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  void *v12; // rsi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 v14; // rsi
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( !v2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v3 = 4;
  }
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), 0LL);
  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 104), 0LL);
  if ( gWfpPerProContext )
  {
    v4 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v4 == 4 )
      **v4 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  v5 = (_QWORD *)(a1 + 128);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&tokenCleanupWorkQueue, v5);
  }
  else
  {
    do
    {
      v7 = v5;
      v5 = (_QWORD *)*v5;
      v8 = v7 - 16;
      v9 = (void *)v8[8];
      if ( v9 )
        ObCloseHandle(v9, 0);
      v10 = v8[23];
      if ( v10 )
        WfpAleDecrementWaitRef(v10 + 32);
      v11 = v8[18];
      v16 = v8;
      if ( v11 )
      {
        WfpAleFree((*((_DWORD *)v8 + 7) >> 1) & 1, fqbnAttributesLookasideList);
        v8[18] = 0LL;
      }
      v12 = (void *)v8[17];
      if ( v12 )
      {
        LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(packageIdLookasideList, v6);
        ExFreeToLookasideListEx(ListIndex, v12);
        v8[17] = 0LL;
      }
      if ( v8[21] )
      {
        WfpPoolFree(v8 + 21);
        v8[21] = 0LL;
      }
      if ( v8[25] )
      {
        WfpAleFree((*((_DWORD *)v8 + 7) >> 4) & 1, tagsLookasideList);
        v8[25] = 0LL;
      }
      if ( (*((_DWORD *)v8 + 7) & 1) != 0 )
      {
        v14 = tokenInformationLookasideList
            + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
        if ( !*(_BYTE *)(v14 + 176) )
          PplpLazyInitializeLookasideList(tokenInformationLookasideList, v14 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64), v8);
      }
      else
      {
        WfpPoolFree(&v16);
      }
    }
    while ( v5 );
  }
}
