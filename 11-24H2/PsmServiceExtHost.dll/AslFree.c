/*
 * XREFs of AslFree
 * Callers:
 *     AslDoesFileExistNtPath
 *     AslEnvExpandStrings2
 *     AslFileFreeAttributes
 *     AslFileMappingDelete
 *     AslGuidToString_UStr
 *     AslHashFree
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileLargeMapDelete
 *     AslpFileVerQueryBlock
 *     AslpPathWildcardFreeFindContext
 *     AslpPathWildcardFreeMatchNode
 *     AslpProcessMatchRegNode
 *     AslRegistryGetKey
 *     AslRegistryGetString
 *     AslRegWildcardFindClose
 *     AslStringAnsiToUnicode
 *     AslStringDuplicate
 *     AslStringReplace
 *     AslStringReplaceArray
 *     AslUnicodeStringFree
 *     SdbCloseDatabaseRead
 *     SdbGetMergeRedirectPath
 *     SdbGetMergeStubPath
 *     SdbInitDatabaseEx
 *     SdbOpenDatabaseEx
 *     SdbpCheckAllAttributes
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingRegistryValue
 *     SdbpCheckMatchingText
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpOpenCompressedDatabase
 *     SdbpOpenDatabaseInMemory
 *     SdbpRemoveSDBLookupEntry
 *     SdbpResolveMatchingFile
 *     SdbpSafeAllocAndConcatW
 *     SdbReleaseDatabase
 *     SdbResolveDatabaseEx
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AslFree(void *a1, void *a2)
{
  BOOLEAN result; // al

  if ( a2 )
  {
    return RtlFreeHeap(a1, 0, a2);
  }
  return result;
}
