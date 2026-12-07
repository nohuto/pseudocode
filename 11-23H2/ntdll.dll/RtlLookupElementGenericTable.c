/*
 * XREFs of RtlLookupElementGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     FindNodeOrParent
 *     RtlSplay
 */

PVOID RtlLookupElementGenericTable(PRTL_GENERIC_TABLE Table, PVOID Buffer)
{
  PRTL_SPLAY_LINKS v3; // rbx
  PRTL_SPLAY_LINKS Links; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned int)FindNodeOrParent((__int64 *)Table, (__int64)Buffer, &Links) != 1 )
  {
    return 0LL;
  }
  v3 = Links;
  Table->TableRoot = RtlSplay(Links);
  return &v3[1].RightChild;
}
