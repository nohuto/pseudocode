/*
 * XREFs of NLS_UPCASE
 * Callers:
 *     AslEnvVarQuery
 *     AslStringPatternMatchExW
 *     CmpCheckLeaf
 *     CmpCheckLexicographicalOrder
 *     CmpCompareCompressedName
 *     CmpCompareInIndex
 *     CmpCompareTwoCompressedNames
 *     CmpCompareUnicodeString
 *     CmpComputeComponentHashes
 *     CmpDoCompareKeyName
 *     CmpDoParseKey
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListFromIndex
 *     CmpGetNameControlBlock
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpWalkOneLevel
 *     CompareUnicodeStrings
 *     ObpCreateSymbolicLinkName
 *     ObpLookupDirectoryEntry
 *     ObpLookupObjectName
 *     RtlCompareUnicodeString
 *     RtlCompareUnicodeStrings
 *     RtlFindUnicodeSubstring
 *     RtlHashUnicodeString
 *     RtlIsValidOemCharacter
 *     RtlpHashStringToAtom
 *     RtlPrefixUnicodeString
 *     RtlSuffixUnicodeString
 *     RtlUpcaseUnicodeToCustomCPN
 *     SdbpGetProcessHistory
 *     UpcaseUnicodeToMultiByteNHelper
 *     UpcaseUnicodeToUTF8NHelper
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall NLS_UPCASE(__int64 a1, unsigned __int16 a2)
{
  if ( a2 < 0x61u )
  {
    return a2;
  }
  if ( a2 <= 0x7Au )
  {
    return a2 - 32;
  }
  if ( a1 && a2 >= 0xC0u )
  {
    return *(_WORD *)(a1
                    + 2LL
                    * ((a2 & 0xF)
                     + (unsigned int)*(unsigned __int16 *)(a1
                                                         + 2LL
                                                         * (((unsigned __int8)a2 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(a1
                                                                                              + 2
                                                                                              * ((unsigned __int64)a2 >> 8))))))
         + a2;
  }
  else
  {
    return a2;
  }
}
