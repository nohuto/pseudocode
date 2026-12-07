/*
 * XREFs of CmpKeyNodeStackGetEntryAtLayerHeight
 * Callers:
 *     CmpCleanupKeyNodeStack
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetSecurityCellForKeyNodeStack
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpGetValueCountForKeyNodeStack
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpPartialPromoteSubkeys
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpPromoteSubtree
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpResetKeyNodeStack
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpSubtreeEnumeratorAdvance
 *     CmpSubtreeEnumeratorBeginForKeyNodeStack
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     CmRenameKey
 *     CmSaveKey
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpKeyNodeStackGetEntryAtLayerHeight(__int64 a1, __int16 a2)
{
  if ( a2 >= 2 )
  {
    return *(_QWORD *)(a1 + 72) + 32 * (a2 - 2LL);
  }
  else
  {
    return a1 + 32LL * a2 + 8;
  }
}
