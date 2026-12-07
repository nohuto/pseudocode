/*
 * XREFs of ExpAllocateMidLevelTable
 * Callers:
 *     ExpAllocateHandleTableEntrySlow
 * Callees:
 *     ExpAllocateLowLevelTable
 *     ExpAllocateTablePagedPool
 *     ExpFreeTablePagedPool
 */

_QWORD *__fastcall ExpAllocateMidLevelTable(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *TablePagedPool; // rdi
  _QWORD *LowLevelTable; // rax

  TablePagedPool = ExpAllocateTablePagedPool(*(struct _KPROCESS **)(a1 + 16), 0x1000uLL);
  if ( TablePagedPool )
  {
    LowLevelTable = ExpAllocateLowLevelTable(a1, a3);
    *a2 = LowLevelTable;
    if ( LowLevelTable )
    {
      *TablePagedPool = LowLevelTable;
      return TablePagedPool;
    }
    ExpFreeTablePagedPool(*(_QWORD *)(a1 + 16), TablePagedPool, 0x1000uLL);
  }
  return 0LL;
}
