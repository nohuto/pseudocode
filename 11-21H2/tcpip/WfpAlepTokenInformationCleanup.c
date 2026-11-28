/*
 * XREFs of WfpAlepTokenInformationCleanup @ 0x1C0062F30
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleFree @ 0x1C00C7A08 (WfpAleFree.c)
 *     WfpAleReleaseTokenInformation @ 0x1C00C8118 (WfpAleReleaseTokenInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  _DWORD **v4; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  PSLIST_ENTRY result; // rax
  _QWORD *v8; // rbx
  _SLIST_ENTRY *v9; // rbx
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v11; // rcx
  __int64 v12; // r8
  _SLIST_ENTRY *v13; // rbp
  __int64 ListIndex; // rdi
  __int64 v15; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF
  _SLIST_ENTRY *v17; // [rsp+48h] [rbp+10h] BYREF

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
  if ( gWfpPerProContext )
  {
    v4 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v4 == 4 )
      **v4 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  v5 = (_QWORD *)(a1 + 104);
  if ( KeGetCurrentIrql() )
    return (PSLIST_ENTRY)NetioInsertWorkQueue(&tokenCleanupWorkQueue, v5);
  do
  {
    v8 = v5;
    v5 = (_QWORD *)*v5;
    v9 = (_SLIST_ENTRY *)(v8 - 13);
    Next = v9[4].Next;
    if ( Next )
      ObCloseHandle(Next, 0);
    v11 = v9[10].Next;
    if ( v11 )
      WfpAleReleaseTokenInformation(v11);
    v12 = *((_QWORD *)&v9[7].Next + 1);
    v17 = v9;
    if ( v12 )
    {
      WfpAleFree((*((_DWORD *)&v9[1].Next + 3) >> 1) & 1, fqbnAttributesLookasideList);
      *((_QWORD *)&v9[7].Next + 1) = 0LL;
    }
    v13 = v9[7].Next;
    if ( v13 )
    {
      LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
      ListIndex = PplpRetrieveListIndex(packageIdLookasideList, v6);
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v13);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(ListIndex + 56))(v13, ListIndex);
      }
      v9[7].Next = 0LL;
    }
    if ( v9[9].Next )
    {
      WfpPoolFree(&v9[9]);
      v9[9].Next = 0LL;
    }
    if ( v9[11].Next )
    {
      WfpAleFree((*((_DWORD *)&v9[1].Next + 3) >> 4) & 1, tagsLookasideList);
      v9[11].Next = 0LL;
    }
    if ( (*((_DWORD *)&v9[1].Next + 3) & 1) != 0 )
    {
      LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
      v15 = PplpRetrieveListIndex(tokenInformationLookasideList, v6);
      ++*(_DWORD *)(v15 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
      {
        result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, v9);
      }
      else
      {
        ++*(_DWORD *)(v15 + 32);
        result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v15 + 56))(v9, v15);
      }
    }
    else
    {
      result = (PSLIST_ENTRY)WfpPoolFree(&v17);
    }
  }
  while ( v5 );
  return result;
}
