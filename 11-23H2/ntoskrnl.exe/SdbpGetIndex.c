/*
 * XREFs of SdbpGetIndex
 * Callers:
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindNextIndexedWildCardTag
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpGetMappedTagData
 */

__int64 __fastcall SdbpGetIndex(__int64 a1, unsigned int a2, unsigned int *a3)
{
  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) == 0x9801 )
  {
    *a3 = (unsigned int)SdbGetTagDataSize(a1, a2) / 0xC;
    return SdbpGetMappedTagData(a1, a2);
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetIndex",
      1109LL,
      (__int64)"Index tagid 0x%lx is not referring to the index bits",
      a2);
    return 0LL;
  }
}
