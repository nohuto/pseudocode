/*
 * XREFs of TxfSortedArrayAddItem @ 0x1C01ABC80
 * Callers:
 *     TxfAddTxfFcbToNoRenameList @ 0x1C018A244 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C018E444 (TxfTransAddTxfScbToPendingList.c)
 *     TxfCreateGenericCCORCTable @ 0x1C01BE1E4 (TxfCreateGenericCCORCTable.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C01ABDF0 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfSortedArrayAddItem(__int64 a1, unsigned __int16 a2, const void *a3, int a4, char a5, __int64 a6)
{
  size_t v6; // r14
  int v7; // ebp
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // esi
  char *v13; // rax
  int v14; // ebx
  SIZE_T v15; // rdx
  char *PoolWithTag; // r15
  PVOID v17; // rdx
  char v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = a4;
  v6 = a2;
  v7 = a4;
  if ( a4 == -1 )
  {
    v19 = 0;
    TxfSortedArrayFindInsertIndex(a1, a2, (_DWORD)a3, (unsigned int)&v20, (__int64)&v19, a6);
    v7 = v20;
  }
  v10 = *(_DWORD *)(a1 + 8);
  v11 = *(_DWORD *)(a1 + 12);
  if ( v10 >= v11 )
  {
    v14 = 8;
    if ( v11 >= 8 )
      v14 = 2 * v11;
    v15 = (unsigned int)(v14 * v6);
    v12 = v6;
    if ( a5 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x61737854u);
    }
    else
    {
      v13 = (char *)ExAllocatePoolWithTag(PoolType, v15, 0x61737854u);
      PoolWithTag = v13;
      if ( !v13 )
        return (char)v13;
    }
    v17 = *(PVOID *)a1;
    *(_DWORD *)(a1 + 12) = v14;
    memmove(PoolWithTag, v17, (unsigned int)(v7 * v6));
    memmove(
      &PoolWithTag[(unsigned int)(v6 * (v7 + 1))],
      (const void *)((unsigned int)(v7 * v6) + *(_QWORD *)a1),
      (unsigned int)(v6 * (*(_DWORD *)(a1 + 8) - v7)));
    if ( *(_QWORD *)a1 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = PoolWithTag;
  }
  else
  {
    v12 = v6;
    memmove(
      (void *)(*(_QWORD *)a1 + (unsigned int)(v6 * (v7 + 1))),
      (const void *)(*(_QWORD *)a1 + (unsigned int)(v7 * v6)),
      (unsigned int)v6 * (v10 - v7));
  }
  memmove((void *)(*(_QWORD *)a1 + (unsigned int)(v7 * v12)), a3, v6);
  ++*(_DWORD *)(a1 + 8);
  LOBYTE(v13) = 1;
  return (char)v13;
}
