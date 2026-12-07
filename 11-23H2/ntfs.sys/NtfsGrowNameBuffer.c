/*
 * XREFs of NtfsGrowNameBuffer
 * Callers:
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     memmove
 */

void __fastcall NtfsGrowNameBuffer(unsigned __int16 *a1, unsigned __int16 a2)
{
  PVOID PoolWithTag; // rbp
  const void **v5; // rbx

  if ( a2 > a1[1] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a2, '0ftN');
    v5 = (const void **)(a1 + 4);
    if ( *a1 )
    {
      memmove(PoolWithTag, *v5, *a1);
    }
    if ( *v5 )
    {
      ExFreePoolWithTag((PVOID)*v5, 0);
    }
    *v5 = PoolWithTag;
    a1[1] = a2;
  }
}
