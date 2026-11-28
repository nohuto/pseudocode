/*
 * XREFs of WfpAlepSecureSocketAddComplete @ 0x1C0159FD0
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0159D60 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepSecureSocketAddComplete(PSLIST_ENTRY ListEntry, int a2, unsigned int *a3)
{
  __int64 v3; // r15
  unsigned int v4; // edi
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // r14d
  char v11; // bl
  __int64 v12; // r15
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 ListIndex; // rbx
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h]

  v3 = *((_QWORD *)&ListEntry[1].Next + 1);
  v4 = 0;
  v20 = v3;
  if ( a2 < 0 )
  {
LABEL_12:
    (*((void (__fastcall **)(_SLIST_ENTRY *, _QWORD))&ListEntry[2].Next + 1))(ListEntry[3].Next, (unsigned int)a2);
    goto LABEL_13;
  }
  v8 = *(_QWORD *)(v3 + 160);
  v9 = 0;
  v19 = 0LL;
  v10 = 0;
  v11 = *(_BYTE *)(v8 + 4);
  if ( v11 )
    v9 = *(_DWORD *)(v8 + 96);
  if ( !WfpPoolAllocNonPaged(16LL * (*a3 + v9), 0x46506C41u, &v19) )
  {
    v12 = v19;
    if ( v11 )
    {
      if ( *(_DWORD *)(v8 + 96) )
      {
        do
        {
          v13 = v10++;
          *(_OWORD *)(v12 + 16 * v13) = *(_OWORD *)(*(_QWORD *)(v8 + 104) + 16 * v13);
        }
        while ( v10 < *(_DWORD *)(v8 + 96) );
      }
      WfpPoolFree((void **)(v8 + 104));
      *(_QWORD *)(v8 + 104) = 0LL;
    }
    v14 = *a3;
    if ( *a3 )
    {
      do
      {
        v15 = 2LL * (v10 + v4);
        v16 = 2LL * v4++;
        *(_OWORD *)(v12 + 8 * v15) = *(_OWORD *)(*((_QWORD *)a3 + 1) + 8 * v16);
        v14 = *a3;
      }
      while ( v4 < *a3 );
    }
    *(_QWORD *)(v8 + 104) = v12;
    v3 = v20;
    *(_DWORD *)(v8 + 96) = v14;
    *(_BYTE *)(v8 + 4) = 1;
    goto LABEL_12;
  }
LABEL_13:
  WfpAleDereferenceEndpoint(v3, 9);
  ListIndex = PplpRetrieveListIndex((__int64)socketQueuePPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                         ListEntry,
                         ListIndex);
}
