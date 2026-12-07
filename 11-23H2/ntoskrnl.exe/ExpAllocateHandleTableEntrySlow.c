/*
 * XREFs of ExpAllocateHandleTableEntrySlow
 * Callers:
 *     ExDupHandleTable
 *     ExpAllocateHandleTableEntry
 *     ObDuplicateObject
 *     ObpCreateHandle
 * Callees:
 *     ExpAllocateLowLevelTable
 *     ExpAllocateMidLevelTable
 *     ExpAllocateTablePagedPool
 *     ExpFreeTablePagedPool
 *     ExpInsertLowLevelTableIntoFreeList
 */

char __fastcall ExpAllocateHandleTableEntrySlow(unsigned int *a1, unsigned __int64 *a2)
{
  __int64 v2; // r14
  unsigned __int64 v5; // rbx
  char v6; // al
  unsigned __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rsi
  _QWORD *LowLevelTable; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 TablePagedPool; // rsi
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // rsi
  _QWORD *v18; // rax
  _QWORD *v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v19 = 0LL;
  v5 = *a1;
  v6 = v2;
  v7 = v2 & 0xFFFFFFFFFFFFFFFCuLL;
  v8 = v6 & 3;
  if ( !v8 )
  {
    v12 = (unsigned __int64)ExpAllocateMidLevelTable((__int64)a1, &v19, *a1);
    if ( !v12 )
    {
      return 0;
    }
    *(_QWORD *)(v12 + 8) = *(_QWORD *)v12;
    *(_QWORD *)v12 = v7;
    _InterlockedExchange64((volatile __int64 *)a1 + 1, v12 | 1);
    goto LABEL_9;
  }
  if ( v8 != 1 )
  {
    v15 = (unsigned int)v5 >> 19;
    if ( (unsigned int)v15 >= 0x80 )
    {
      return 0;
    }
    v16 = *(_QWORD *)(v7 + 8 * v15);
    v17 = (unsigned int)v15;
    if ( v16 )
    {
      LowLevelTable = ExpAllocateLowLevelTable((__int64)a1, *a1);
      v19 = LowLevelTable;
      if ( LowLevelTable )
      {
        *(_QWORD *)(v16 + 8 * ((v5 >> 10) & 0x1FF)) = LowLevelTable;
        goto LABEL_6;
      }
      return 0;
    }
    v18 = ExpAllocateMidLevelTable((__int64)a1, &v19, *a1);
    if ( !v18 )
    {
      return 0;
    }
    *(_QWORD *)(v7 + 8 * v17) = v18;
LABEL_9:
    LowLevelTable = v19;
    goto LABEL_6;
  }
  v9 = (unsigned int)v5 >> 10;
  if ( (unsigned int)v9 >= 0x200 )
  {
    TablePagedPool = (unsigned __int64)ExpAllocateTablePagedPool(*((struct _KPROCESS **)a1 + 2), 0x400uLL);
    if ( !TablePagedPool )
    {
      return 0;
    }
    v14 = ExpAllocateMidLevelTable((__int64)a1, &v19, v5);
    if ( !v14 )
    {
      ExpFreeTablePagedPool(*((_QWORD *)a1 + 2), (void *)TablePagedPool, 0x400uLL);
      return 0;
    }
    *(_QWORD *)TablePagedPool = v7;
    *(_QWORD *)(TablePagedPool + 8) = v14;
    _InterlockedExchange64((volatile __int64 *)a1 + 1, TablePagedPool | 2);
    goto LABEL_9;
  }
  LowLevelTable = ExpAllocateLowLevelTable((__int64)a1, (unsigned int)v5);
  v19 = LowLevelTable;
  if ( LowLevelTable )
  {
    *(_QWORD *)(v7 + 8 * v9) = LowLevelTable;
LABEL_6:
    ExpInsertLowLevelTableIntoFreeList((volatile signed __int32 *)a1, LowLevelTable, a2, a2 != 0LL);
    return 1;
  }
  return 0;
}
