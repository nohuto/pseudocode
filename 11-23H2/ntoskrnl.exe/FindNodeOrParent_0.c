/*
 * XREFs of FindNodeOrParent_0
 * Callers:
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlLookupFirstMatchingElementGenericTableAvl
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall FindNodeOrParent_0(PRTL_AVL_TABLE a1, __int64 a2, _QWORD *a3)
{
  _RTL_BALANCED_LINKS *RightChild; // rbx
  unsigned int v7; // edi
  _RTL_GENERIC_COMPARE_RESULTS v8; // eax
  _RTL_BALANCED_LINKS *LeftChild; // rax

  if ( !a1->NumberGenericTableElements )
  {
    return 0LL;
  }
  RightChild = a1->BalancedRoot.RightChild;
  v7 = 1;
  while ( 1 )
  {
    v8 = a1->CompareRoutine(a1, (void *)a2, &RightChild[1]);
    if ( v8 == GenericLessThan )
    {
      break;
    }
    if ( v8 != GenericGreaterThan )
    {
      goto LABEL_10;
    }
    LeftChild = RightChild->RightChild;
    if ( !LeftChild )
    {
      v7 = 3;
      goto LABEL_10;
    }
LABEL_5:
    RightChild = LeftChild;
  }
  LeftChild = RightChild->LeftChild;
  if ( LeftChild )
  {
    goto LABEL_5;
  }
  v7 = 2;
LABEL_10:
  *a3 = RightChild;
  return v7;
}
