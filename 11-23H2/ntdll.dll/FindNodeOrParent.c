/*
 * XREFs of FindNodeOrParent
 * Callers:
 *     RtlDeleteElementGenericTable
 *     RtlInsertElementGenericTable
 *     RtlLookupElementGenericTable
 *     RtlLookupElementGenericTableFull
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall FindNodeOrParent(PRTL_GENERIC_TABLE a1, __int64 a2, _QWORD *a3)
{
  PRTL_SPLAY_LINKS TableRoot; // rbx
  unsigned int v7; // edi
  int v8; // eax
  _RTL_SPLAY_LINKS *RightChild; // rax

  TableRoot = a1->TableRoot;
  if ( !a1->TableRoot )
  {
    return 0LL;
  }
  v7 = 1;
  while ( 1 )
  {
    v8 = ((__int64 (__fastcall *)(PRTL_GENERIC_TABLE, __int64, _RTL_SPLAY_LINKS **))a1->CompareRoutine)(
           a1,
           a2,
           &TableRoot[1].RightChild);
    if ( !v8 )
    {
      break;
    }
    if ( v8 != 1 )
    {
      goto LABEL_10;
    }
    RightChild = TableRoot->RightChild;
    if ( !RightChild )
    {
      v7 = 3;
      goto LABEL_10;
    }
LABEL_8:
    TableRoot = RightChild;
  }
  RightChild = TableRoot->LeftChild;
  if ( RightChild )
  {
    goto LABEL_8;
  }
  v7 = 2;
LABEL_10:
  *a3 = TableRoot;
  return v7;
}
