/*
 * XREFs of CmpCleanupKeyNodeStack
 * Callers:
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpGetSubKeyCountForKcbStack
 *     CmpKeyEnumStackCleanup
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpSubtreeEnumeratorCleanup
 *     CmpValueEnumStackStartFromKcbStack
 *     CmQueryLayeredKey
 *     CmSaveKey
 * Callees:
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmSiFreeMemory
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

void __fastcall CmpCleanupKeyNodeStack(__int64 a1)
{
  __int16 i; // bx
  _QWORD *EntryAtLayerHeight; // rax
  struct _PRIVILEGE_SET *v4; // rcx
  __int64 v5; // rcx
  unsigned int *v6; // rdx

  for ( i = 0; i <= *(__int16 *)a1; ++i )
  {
    EntryAtLayerHeight = (_QWORD *)CmpKeyNodeStackGetEntryAtLayerHeight(a1, i);
    if ( EntryAtLayerHeight[2] )
    {
      v5 = *EntryAtLayerHeight;
      v6 = (unsigned int *)(EntryAtLayerHeight + 3);
      if ( (*(_BYTE *)(*EntryAtLayerHeight + 140LL) & 1) != 0 )
      {
        HvpReleaseCellFlat(v5, (__int64)v6);
      }
      else
      {
        HvpReleaseCellPaged(v5, v6);
      }
    }
  }
  v4 = *(struct _PRIVILEGE_SET **)(a1 + 72);
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
}
