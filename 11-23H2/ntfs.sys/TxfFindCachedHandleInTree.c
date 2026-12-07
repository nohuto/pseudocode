/*
 * XREFs of TxfFindCachedHandleInTree
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckId
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfFindCachedHandleInTree(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 *a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *Buffer,
        BOOLEAN *NewElement)
{
  RTL_AVL_TABLE *PoolWithTag; // rax
  __int64 v11; // rax
  PRTL_AVL_TABLE v12; // rax

  if ( !a2[27] )
  {
    PoolWithTag = (RTL_AVL_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x70uLL, 'THXT');
    a2[27] = PoolWithTag;
    RtlInitializeGenericTableAvl(PoolWithTag, TxfCompareCachedHandles, TxfAllocateCachedHandle, TxfFreeTableSpace, a2);
  }
  v11 = *a3;
  Buffer[1] = 0LL;
  *Buffer = v11;
  *((_WORD *)Buffer + 12) = 128;
  *((_WORD *)Buffer + 13) = a5;
  Buffer[4] = a4;
  LODWORD(a2[27][1].BalancedRoot.Parent) = 2 * a5 - 10;
  v12 = a2[27];
  if ( SLODWORD(v12[1].BalancedRoot.Parent) < 0 )
  {
    LODWORD(v12[1].BalancedRoot.Parent) = 0;
  }
  return RtlInsertElementGenericTableAvl(a2[27], Buffer, 0x28u, NewElement);
}
