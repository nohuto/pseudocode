/*
 * XREFs of CmpKeyEnumStackAdvance
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpPartialPromoteSubkeys
 *     CmpSubtreeEnumeratorAdvance
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 */

__int64 __fastcall CmpKeyEnumStackAdvance(__int16 *a1)
{
  __int64 result; // rax
  __int16 v3; // r9
  __int16 v4; // dx
  __int64 *EntryAtLayerHeight; // rax
  __int16 v6; // r9
  __int64 *v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rdx

  for ( result = CmpKeyEnumStackAdvanceInternal((__int64)a1);
        (int)result >= 0;
        result = CmpKeyEnumStackAdvanceInternal((__int64)a1) )
  {
    v3 = *a1;
    if ( *a1 >= 0 )
    {
      while ( 1 )
      {
        CmpKeyNodeStackGetEntryAtLayerHeight((__int64)(a1 + 4), v3);
        EntryAtLayerHeight = (__int64 *)CmpKeyEnumStackGetEntryAtLayerHeight((__int64)a1, v4);
        v8 = v7[2];
        if ( v8 )
        {
          break;
        }
        v9 = EntryAtLayerHeight[1];
        if ( (!v9 || !(unsigned int)CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v9)) && v6 != a1[1] )
        {
          v3 = v6 - 1;
          if ( v3 >= 0 )
          {
            continue;
          }
        }
        goto LABEL_11;
      }
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*v7, v8) != 1 )
      {
        return 0LL;
      }
    }
LABEL_11:
    ;
  }
  return result;
}
