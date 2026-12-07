/*
 * XREFs of CmpGetKcbAtLayerHeight
 * Callers:
 *     CmDeleteValueKey
 *     CmEnumerateValueFromLayeredKey
 *     CmpConstructNameFromKeyNodes
 *     CmpCreateChild
 *     CmpCreateTombstone
 *     CmpDoParseKey
 *     CmpDoWritethroughReparse
 *     CmpEnumerateLayeredKey
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetSymbolicLinkTarget
 *     CmpIsKeyStackDeleted
 *     CmpIsKeyStackSymlink
 *     CmpKeyEnumStackCreateResumeContext
 *     CmpKeyEnumStackVerifyResumeContext
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpPartialPromoteSubkeys
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPromoteKey
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpReportNotifyForKcbStack
 *     CmpReportNotifyHelper
 *     CmpSubtreeEnumeratorAdvance
 *     CmpUnlockKcbStackFlusherLocksExclusive
 *     CmpWalkOneLevel
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 *     CmRmIsKcbStackVisible
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpGetKcbAtLayerHeight(__int64 a1, __int16 a2)
{
  if ( a2 >= 2 )
  {
    return *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 - 16);
  }
  else
  {
    return *(_QWORD *)(a1 + 8LL * a2 + 8);
  }
}
