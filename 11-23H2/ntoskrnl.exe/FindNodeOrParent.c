/*
 * XREFs of FindNodeOrParent
 * Callers:
 *     RtlDeleteElementGenericTable
 *     RtlInsertElementGenericTable
 *     RtlLookupElementGenericTableFull
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall FindNodeOrParent(PRTL_GENERIC_TABLE a1, __int64 a2, _QWORD *a3)
{
  PRTL_SPLAY_LINKS TableRoot; // rbx
  __int64 result; // rax
  _RTL_SPLAY_LINKS *RightChild; // rax
  int v9; // eax

  TableRoot = a1->TableRoot;
  if ( !a1->TableRoot )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v9 = ((__int64 (__fastcall *)(PRTL_GENERIC_TABLE, __int64, _RTL_SPLAY_LINKS **))a1->CompareRoutine)(
           a1,
           a2,
           &TableRoot[1].RightChild);
    if ( !v9 )
    {
      break;
    }
    if ( v9 != 1 )
    {
      result = 1LL;
      goto LABEL_10;
    }
    RightChild = TableRoot->RightChild;
    if ( !RightChild )
    {
      result = 3LL;
      goto LABEL_10;
    }
LABEL_4:
    TableRoot = RightChild;
  }
  RightChild = TableRoot->LeftChild;
  if ( RightChild )
  {
    goto LABEL_4;
  }
  result = 2LL;
LABEL_10:
  *a3 = TableRoot;
  return result;
}
