/*
 * XREFs of HvpGetCellPaged
 * Callers:
 *     CmAddLogForAction
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmGetVisibleMaxNameLenAndClassLen
 *     CmGetVisibleMaxValueNameLenAndDataLen
 *     CmpAddDriverToList
 *     CmpAddSecurityCellToCache
 *     CmpAddSubKeyEx
 *     CmpAddSubKeyToList
 *     CmpAddToLeaf
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCheckKeyAccess
 *     CmpCheckKeyNodeStackAccess
 *     CmpCheckLeaf
 *     CmpCheckLexicographicalOrder
 *     CmpCheckRegistry2
 *     CmpCheckSecurityCellAccess
 *     CmpCheckValueList
 *     CmpCleanUpSubKeyInfo
 *     CmpClearKeyAccessBits
 *     CmpCloneHwProfile
 *     CmpCloneKCBValueListForTrans
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpConcatenateValueLists
 *     CmpConstructNameFromKeyNodes
 *     CmpCopyCell
 *     CmpCopyKeyPartial
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopySaclToVirtualKey
 *     CmpCopySyncTree2
 *     CmpCopyValue
 *     CmpCreateChild
 *     CmpCreateKeyControlBlock
 *     CmpCreateTombstone
 *     CmpDeleteTree
 *     CmpDereferenceSecurityNode
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoBuildVirtualStack
 *     CmpDoCompareKeyName
 *     CmpDoFindSubKeyByNumber
 *     CmpDuplicateIndex
 *     CmpEnumerateLayeredKey
 *     CmpFindControlSet
 *     CmpFindGroupOrderList
 *     CmpFindHiveSubKey
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListFromIndex
 *     CmpFindNameInListWithStatus
 *     CmpFindPathByNameEx
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyByNumber
 *     CmpFindSubKeyByNumberEx
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpFindSubkeyInHashByChildCell
 *     CmpFindSubKeyInRoot
 *     CmpFindTagIndex
 *     CmpFreeIndexByCell
 *     CmpFreeKeyBody
 *     CmpFreeKeyByCell
 *     CmpFreeKeyValueList
 *     CmpFreeKeyValues
 *     CmpFreeSecurityDescriptor
 *     CmpFreeValue
 *     CmpFreeValueData
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetBootValueData
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpGetStateSepKeysRedirectionPathValue
 *     CmpGetSymbolicLinkTarget
 *     CmpGetSystemControlValues
 *     CmpGetValueData
 *     CmpGetValueForAudit
 *     CmpInsertSecurityCellList
 *     CmpIsLoadType
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackEntryNotifyPromotion
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitDeleteValueKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 *     CmpLightWeightCommitRenameKeyUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpLightWeightCommitSetUserFlagsUoW
 *     CmpLightWeightCommitSetValueKeyUoW
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightDuplicateParentLists
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareRenameKeyUoW
 *     CmpLightWeightPrepareSetKeyUserFlags
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLightWeightSwapParentSubKeyList
 *     CmpLoadHiveVolatile
 *     CmpLoadManufacturingModeNode
 *     CmpLoadManufacturingProfileNode
 *     CmpLoadManufacturingProfileServicesNode
 *     CmpLoadServicesNode
 *     CmpMarkAllChildrenDirty
 *     CmpMarkCurrentProfileDirty
 *     CmpMarkCurrentValueDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkIndexDirty
 *     CmpMarkIndexDirtyInStorageType
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 *     CmpMarkKeyValuesDirty
 *     CmpMarkValueDataDirty
 *     CmpMergeKeyValues
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPreserveSystemHiveData
 *     CmpQueryKeyData
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpQueryKeyDataFromNode
 *     CmpRebuildKcbCache
 *     CmpReferenceSecurityNode
 *     CmpRefreshHive
 *     CmpRemoveSecurityCellList
 *     CmpRemoveSubKey
 *     CmpRemoveSubKeyCellNoCellRef
 *     CmpRemoveSubKeyFromList
 *     CmpRemoveValueFromList
 *     CmpSelectLeaf
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueDataExisting
 *     CmpSetValueKeyExisting
 *     CmpSortDriverList
 *     CmpSortedValueEnumStackEntryStart
 *     CmpSplitLeaf
 *     CmpSubtreeEnumeratorBeginForKeyNodeStack
 *     CmpSwapValueInList
 *     CmpSyncKeyValues
 *     CmpSyncSubKeysAfterDelete
 *     CmpUndoDeleteKeyForTransEx
 *     CmpUpdateHiveRootCellFlags
 *     CmpUpdateParentForEachSon
 *     CmpValidateHiveSecurityDescriptors
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 *     CmpWalkOneLevel
 *     CmpWalkUnicodeStringPath
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     CmSelectQualifiedInstallLanguage
 *     CmSetValueKey
 *     HvDuplicateCell
 *     HvIsCellAllocated
 *     HvpDelistFreeCell
 *     HvpDoAllocateCell
 *     HvpFindFreeCellInBin
 *     HvpMarkCellDirty
 *     HvReallocateCell
 * Callees:
 *     HvpMapEntryGetBinAddress
 *     KeBugCheckEx
 */

unsigned __int64 __fastcall HvpGetCellPaged(ULONG_PTR BugCheckParameter3, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rdx

  if ( a2 == -1 )
  {
    KeBugCheckEx(0x51u, 0x32uLL, 1uLL, BugCheckParameter3, 0xFFFFFFFFuLL);
  }
  if ( HvShutdownComplete == 1 )
  {
    return 0LL;
  }
  v6 = a2 & 0xFFF;
  v7 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(632LL * (a2 >> 31) + BugCheckParameter3 + 288) + 8LL * ((a2 >> 21) & 0x3FF))
                + 24LL * ((a2 >> 12) & 0x1FF));
  v8 = HvpMapEntryGetBinAddress(BugCheckParameter3, (__int64)v7, (_WORD *)(a3 + 4)) + *v7;
  *(_DWORD *)a3 = a2;
  return v8 + v6 + 4;
}
