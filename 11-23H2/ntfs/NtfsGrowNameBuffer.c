/*
 * XREFs of NtfsGrowNameBuffer @ 0x1C024DF78
 * Callers:
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 */

void __fastcall NtfsGrowNameBuffer(unsigned __int16 *a1, unsigned __int16 a2)
{
  PVOID PoolWithTag; // rbp
  const void **v5; // rbx

  if ( a2 > a1[1] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a2, 0x3066744Eu);
    v5 = (const void **)(a1 + 4);
    if ( *a1 )
      memmove(PoolWithTag, *v5, *a1);
    if ( *v5 )
      ExFreePoolWithTag((PVOID)*v5, 0);
    *v5 = PoolWithTag;
    a1[1] = a2;
  }
}
