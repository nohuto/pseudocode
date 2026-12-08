/*
 * XREFs of RtlDeleteElementGenericTableAvlEx
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DeleteNodeFromTree
 *     RealPredecessor
 */

__int64 __fastcall RtlDeleteElementGenericTableAvlEx(PRTL_AVL_TABLE a1, _QWORD *a2)
{
  if ( a2 == (_QWORD *)a1->RestartKey )
  {
    a1->RestartKey = (_RTL_BALANCED_LINKS *)RealPredecessor(a2);
  }
  ++a1->DeleteCount;
  DeleteNodeFromTree((__int64)a1, (__int64)a2);
  --a1->NumberGenericTableElements;
  a1->WhichOrderedElement = 0;
  a1->OrderedPointer = 0LL;
  return ((__int64 (__fastcall *)(PRTL_AVL_TABLE, _QWORD *))a1->FreeRoutine)(a1, a2);
}
