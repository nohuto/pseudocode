/*
 * XREFs of PfxFindPrefix
 * Callers:
 *     <none>
 * Callees:
 *     CompareNamesCaseSensitive
 *     ComputeNameLength
 *     RtlSplay
 */

PPREFIX_TABLE_ENTRY PfxFindPrefix(PPREFIX_TABLE PrefixTable, PSTRING FullName)
{
  CSHORT v4; // ax
  int v5; // r8d
  _PREFIX_TABLE *i; // rdi
  _RTL_SPLAY_LINKS *j; // rsi
  _PREFIX_TABLE_ENTRY *p_LeftChild; // r14
  int v9; // eax
  _PREFIX_TABLE_ENTRY *NextPrefixTree; // rbx

  v4 = ComputeNameLength((__int64)FullName, (__int64)FullName);
  for ( i = (_PREFIX_TABLE *)PrefixTable->NextPrefixTree; i->NameLength > v4; i = (_PREFIX_TABLE *)i->NextPrefixTree )
  {
    PrefixTable = i;
  }
LABEL_12:
  if ( i->NameLength <= 0 )
  {
    return 0LL;
  }
  for ( j = (_RTL_SPLAY_LINKS *)&i[1]; ; j = j->RightChild )
  {
    while ( 1 )
    {
      if ( !j )
      {
        PrefixTable = i;
        i = (_PREFIX_TABLE *)i->NextPrefixTree;
        goto LABEL_12;
      }
      p_LeftChild = (_PREFIX_TABLE_ENTRY *)&j[-1].LeftChild;
      v9 = CompareNamesCaseSensitive((__int64)j[1].Parent, (__int64)FullName, v5);
      if ( v9 != 3 )
      {
        break;
      }
      j = j->LeftChild;
    }
    if ( v9 )
    {
      break;
    }
  }
  if ( p_LeftChild->NodeTypeCode == 514 )
  {
    NextPrefixTree = i->NextPrefixTree;
    i->NextPrefixTree = 0LL;
    i->NodeTypeCode = 514;
    p_LeftChild = (_PREFIX_TABLE_ENTRY *)&RtlSplay(j)[-1].LeftChild;
    p_LeftChild->NodeTypeCode = 513;
    PrefixTable->NextPrefixTree = p_LeftChild;
    p_LeftChild->NextPrefixTree = NextPrefixTree;
  }
  return p_LeftChild;
}
