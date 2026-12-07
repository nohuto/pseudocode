/*
 * XREFs of PfxInsertPrefix
 * Callers:
 *     <none>
 * Callees:
 *     CompareNamesCaseSensitive
 *     ComputeNameLength
 *     RtlSplay
 */

BOOLEAN PfxInsertPrefix(PPREFIX_TABLE PrefixTable, PSTRING Prefix, PPREFIX_TABLE_ENTRY PrefixTableEntry)
{
  CSHORT v6; // ax
  int v7; // r8d
  RTL_SPLAY_LINKS *p_Links; // r14
  _PREFIX_TABLE *i; // rdi
  _PREFIX_TABLE *j; // rsi
  int v12; // eax
  PPREFIX_TABLE_ENTRY NextPrefixTree; // rax
  _RTL_SPLAY_LINKS *v14; // rcx
  _PREFIX_TABLE_ENTRY *v15; // rbx
  _PREFIX_TABLE_ENTRY *p_LeftChild; // rax

  v6 = ComputeNameLength((__int64)Prefix, (__int64)Prefix);
  p_Links = &PrefixTableEntry->Links;
  PrefixTableEntry->NameLength = v6;
  PrefixTableEntry->Links.LeftChild = 0LL;
  PrefixTableEntry->Links.RightChild = 0LL;
  PrefixTableEntry->Prefix = Prefix;
  PrefixTableEntry->Links.Parent = &PrefixTableEntry->Links;
  for ( i = (_PREFIX_TABLE *)PrefixTable->NextPrefixTree; i->NameLength > v6; i = (_PREFIX_TABLE *)i->NextPrefixTree )
  {
    PrefixTable = i;
  }
  if ( i->NameLength == v6 )
  {
    for ( j = i; ; j = (_PREFIX_TABLE *)&NextPrefixTree[-1].Links.RightChild )
    {
      v12 = CompareNamesCaseSensitive((__int64)j[2].NextPrefixTree, (__int64)Prefix, v7);
      if ( v12 == 2 )
      {
        break;
      }
      if ( v12 == 3 )
      {
        NextPrefixTree = j[1].NextPrefixTree;
        if ( !NextPrefixTree )
        {
          PrefixTableEntry->NextPrefixTree = 0LL;
          v14 = (_RTL_SPLAY_LINKS *)&j[1];
          PrefixTableEntry->NodeTypeCode = 514;
          j[1].NextPrefixTree = (PPREFIX_TABLE_ENTRY)p_Links;
LABEL_15:
          p_Links->Parent = v14;
          v15 = i->NextPrefixTree;
          i->NextPrefixTree = 0LL;
          i->NodeTypeCode = 514;
          p_LeftChild = (_PREFIX_TABLE_ENTRY *)&RtlSplay(v14)[-1].LeftChild;
          p_LeftChild->NodeTypeCode = 513;
          PrefixTable->NextPrefixTree = p_LeftChild;
          p_LeftChild->NextPrefixTree = v15;
          return 1;
        }
      }
      else
      {
        NextPrefixTree = *(PPREFIX_TABLE_ENTRY *)&j[2].NodeTypeCode;
        if ( !NextPrefixTree )
        {
          PrefixTableEntry->NextPrefixTree = 0LL;
          v14 = (_RTL_SPLAY_LINKS *)&j[1];
          PrefixTableEntry->NodeTypeCode = 514;
          *(_QWORD *)&j[2].NodeTypeCode = p_Links;
          goto LABEL_15;
        }
      }
    }
    return 0;
  }
  else
  {
    PrefixTable->NextPrefixTree = PrefixTableEntry;
    PrefixTableEntry->NodeTypeCode = 513;
    PrefixTableEntry->NextPrefixTree = (_PREFIX_TABLE_ENTRY *)i;
    return 1;
  }
}
