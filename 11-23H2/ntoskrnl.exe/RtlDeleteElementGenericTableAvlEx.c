/*
 * XREFs of RtlDeleteElementGenericTableAvlEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeleteNodeFromTree
 *     RealPredecessor
 */

void RtlDeleteElementGenericTableAvlEx(PRTL_AVL_TABLE Table, PVOID NodeOrParent)
{
  void (__fastcall *FreeRoutine)(_RTL_AVL_TABLE *, void *); // rax

  if ( NodeOrParent == Table->RestartKey )
  {
    Table->RestartKey = (_RTL_BALANCED_LINKS *)RealPredecessor((_RTL_BALANCED_LINKS *)NodeOrParent);
  }
  ++Table->DeleteCount;
  DeleteNodeFromTree(Table, (_RTL_BALANCED_LINKS *)NodeOrParent);
  FreeRoutine = Table->FreeRoutine;
  --Table->NumberGenericTableElements;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  FreeRoutine(Table, NodeOrParent);
}
