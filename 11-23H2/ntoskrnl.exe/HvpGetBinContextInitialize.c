/*
 * XREFs of HvpGetBinContextInitialize
 * Callers:
 *     CmEnumerateValueFromLayeredKey
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckLeaf
 *     CmpCheckValueList
 *     CmpCreateChild
 *     CmpDoParseKey
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpReferenceSecurityNode
 *     CmpRefreshHive
 *     CmpSetKeySecurity
 *     CmpValidateHiveSecurityDescriptors
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 *     CmSetValueKey
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvCheckHive
 *     HvFreeCell
 *     HvIsCellAllocated
 *     HvpAddFreeCellHint
 *     HvpCopyModifiedData
 *     HvpDropPagedBins
 *     HvpFindFreeCell
 *     HvpFindNextDirtyBlock
 *     HvpGetCellContextMove
 *     HvpGetCellContextReinitialize
 *     HvpReleaseCellFlat
 *     HvpRemapAndEnlistHiveBins
 *     HvpRemoveFreeCellHint
 *     HvpSetRangeProtection
 *     HvWriteExternal
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpGetBinContextInitialize(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  return result;
}
