/*
 * XREFs of HvpGetCellContextReinitialize
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmpAddSubKeyEx
 *     CmpAddSubKeyToList
 *     CmpAddToLeaf
 *     CmpAddValueKeyNew
 *     CmpAddValueKeyTombstone
 *     CmpAddValueToListEx
 *     CmpAssignKeySecurity
 *     CmpCheckKeyNodeStackAccess
 *     CmpCheckLeaf
 *     CmpCheckRegistry2
 *     CmpCheckSecurityCellAccess
 *     CmpCloneKCBValueListForTrans
 *     CmpConcatenateValueLists
 *     CmpConstructNameFromKeyNodes
 *     CmpCopyCell
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopyValue
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyControlBlock
 *     CmpCreateRootNode
 *     CmpCreateTombstone
 *     CmpDereferenceSecurityNode
 *     CmpDoBuildVirtualStack
 *     CmpEnumerateLayeredKey
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListFromIndex
 *     CmpFindNameInListWithStatus
 *     CmpFreeKeyValueList
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetSymbolicLinkTarget
 *     CmpGetValueForAudit
 *     CmpInitializeKeyNodeStack
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackEntryInitialize
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpLightWeightDuplicateParentLists
 *     CmpLoadHiveVolatile
 *     CmpMarkAllChildrenDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkIndexDirty
 *     CmpMarkIndexDirtyInStorageType
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpQueryKeyDataFromNode
 *     CmpResetKeyNodeStack
 *     CmpSortedValueEnumStackEntryStart
 *     CmpStartKeyNodeStack
 *     CmpSyncKeyValues
 *     CmpUpdateHiveRootCellFlags
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackEntryInitialize
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpWalkOneLevel
 *     CmQueryValueKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     HvDuplicateCell
 *     HvIsCellAllocated
 *     HvpDoAllocateCell
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 * Callees:
 *     HvpGetBinContextInitialize
 */

__int64 __fastcall HvpGetCellContextReinitialize(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)a1 = -1;
  return HvpGetBinContextInitialize((_WORD *)(a1 + 4));
}
