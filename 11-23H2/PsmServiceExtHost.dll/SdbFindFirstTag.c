/*
 * XREFs of SdbFindFirstTag
 * Callers:
 *     InitOnceGetStringTableOffset
 *     InitOnceScanIndexes
 *     SdbGetDatabaseID
 *     SdbpApphelpExeInfo
 *     SdbpCheckAllAttributes
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckMatchingDevice
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 *     SdbpCheckSdbCapability
 *     SdbpConvertResourcesToStrings
 *     SdbpFindMatchingDWORD
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMatchList
 *     SdbpMatchOne
 *     SdbpReadApphelpDisplayCustom
 *     SdbpReadApphelpDisplayResources
 * Callees:
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetTagFromTagID
 */

__int64 __fastcall SdbFindFirstTag(__int64 a1, unsigned int a2, __int16 a3)
{
  unsigned int v3; // edi
  unsigned int i; // eax
  unsigned int v8; // ebx

  v3 = 0;
  for ( i = SdbGetFirstChild(a1, a2); ; i = SdbGetNextChild(a1, a2, v8) )
  {
    v8 = i;
    if ( !i )
    {
      break;
    }
    if ( (unsigned __int16)SdbGetTagFromTagID(a1, i) == a3 )
    {
      return v8;
    }
  }
  return v3;
}
