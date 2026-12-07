/*
 * XREFs of CcWriteBehind
 * Callers:
 *     CcCachemapUninitWorkerThread
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcGetCurrentNumaNode
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcWriteBehindInternal
 *     ExFreePoolWithTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExQueueWorkItemToPartition
 *     KeWaitForSingleObject
 *     memset
 */

void __fastcall CcWriteBehind(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  void *v4; // r14
  __int64 CurrentNumaNode; // r15
  __int64 v8; // r13
  int v9; // eax
  PSLIST_ENTRY v10; // rdi
  __int64 v11; // rdx
  __int64 PoolWithTagFromNode; // rax
  _QWORD v13[20]; // [rsp+38h] [rbp-69h] BYREF
  PSLIST_ENTRY v14; // [rsp+108h] [rbp+67h] BYREF

  v3 = *(_QWORD *)(a1 + 536);
  v4 = 0LL;
  v14 = 0LL;
  CurrentNumaNode = a3;
  if ( !a3 )
  {
    CurrentNumaNode = CcGetCurrentNumaNode(v3, a1);
  }
  v8 = *(_QWORD *)(a1 + 600);
  v9 = CcAllocateWorkQueueEntry(v3, v8, CurrentNumaNode, &v14);
  v10 = v14;
  if ( v9 >= 0
    && (LODWORD(v14[8].Next) = 2,
        *((_QWORD *)&v10->Next + 1) = 0LL,
        v10->Next = 0LL,
        v10[1].Next = (_SLIST_ENTRY *)a1,
        *((_QWORD *)&v10[1].Next + 1) = a2,
        CcIsWriteBehindThreadpoolAtLowPriority(v3))
    && *(_QWORD *)(v3 + 1256) == v11
    && *(_DWORD *)(a1 + 524) == (_DWORD)v11
    && (*(_DWORD *)(a1 + 152) & 0x10000) == 0
    && *(_BYTE *)(v3 + 1294) == (_BYTE)v11
    && (PoolWithTagFromNode = ExpAllocatePoolWithTagFromNode(512LL), (v4 = (void *)PoolWithTagFromNode) != 0LL) )
  {
    *(_QWORD *)(PoolWithTagFromNode + 56) = v3;
    *(_DWORD *)(PoolWithTagFromNode + 32) = 1;
    *(_QWORD *)(PoolWithTagFromNode + 64) = v8;
    *(_QWORD *)(PoolWithTagFromNode + 72) = CurrentNumaNode;
    *((_BYTE *)&v10[3].Next + 8) = 1;
    v10[3].Next = (PSLIST_ENTRY)((char *)v10 + 40);
    *((_QWORD *)&v10[2].Next + 1) = (char *)v10 + 40;
    LOWORD(v10[2].Next) = 1;
    BYTE2(v10[2].Next) = 6;
    HIDWORD(v10[2].Next) = 0;
    *(_QWORD *)(PoolWithTagFromNode + 16) = CcWriteBehindInternal;
    *(_QWORD *)(PoolWithTagFromNode + 24) = v10;
    *(_QWORD *)PoolWithTagFromNode = 0LL;
    ExQueueWorkItemToPartition(
      (_QWORD *)PoolWithTagFromNode,
      38,
      *(_DWORD *)(CurrentNumaNode + 24),
      *(_QWORD *)(*(_QWORD *)(PoolWithTagFromNode + 56) + 8LL));
    KeWaitForSingleObject(&v10[2], Executive, 0, 0, 0LL);
  }
  else
  {
    memset(v13, 0, sizeof(v13));
    if ( !v10 )
    {
      v13[17] = v3;
      v10 = (PSLIST_ENTRY)v13;
      v13[18] = v8;
      v13[1] = 0LL;
      v13[0] = 0LL;
      LOBYTE(v13[7]) = 0;
      v13[19] = CurrentNumaNode;
      LODWORD(v13[16]) = 2;
      v13[2] = a1;
      v13[3] = a2;
    }
    *((_BYTE *)&v10[3].Next + 8) = 0;
    CcWriteBehindInternal(v10);
    if ( v10 == (PSLIST_ENTRY)v13 )
    {
      v10 = 0LL;
    }
  }
  if ( v10 )
  {
    CcFreeWorkQueueEntry(v10);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'qWcC');
  }
}
