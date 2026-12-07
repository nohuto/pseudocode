/*
 * XREFs of ?AddNodeToNodeListStack@CSidebandDevice@@SAJPEAU_LIST_ENTRY@@K@Z
 * Callers:
 *     ?TraverseBackward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     ?TraverseForward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::AddNodeToNodeListStack(struct _LIST_ENTRY *a1, int a2)
{
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v6; // rcx
  _LIST_ENTRY *Flink; // rdx

  if ( a1->Flink == a1 )
  {
    return 3221225485LL;
  }
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'dbxE');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  LODWORD(Pool2[1].Flink) = a2;
  v6 = a1->Flink + 1;
  Flink = v6->Flink;
  if ( v6->Flink->Blink != v6 )
  {
    __fastfail(3u);
  }
  Pool2->Flink = Flink;
  Pool2->Blink = v6;
  Flink->Blink = Pool2;
  v6->Flink = Pool2;
  return 0LL;
}
