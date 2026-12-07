/*
 * XREFs of SdbGetFirstChild
 * Callers:
 *     InitOnceScanIndexes
 *     SdbFindFirstTag
 *     SdbpMatchList
 * Callees:
 *     AslLogCallPrintf
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbGetTagFromTagID
 *     SdbpGetNextTagId
 */

__int64 __fastcall SdbGetFirstChild(__int64 a1, unsigned int a2)
{
  unsigned int NextTagId; // esi
  unsigned int v6; // ebx

  if ( a2 )
  {
    if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) != 0x7000 )
    {
      return 0LL;
    }
    NextTagId = SdbpGetNextTagId(a1, a2);
    if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline()
      && NextTagId > *(_DWORD *)(a1 + 20) )
    {
      AslLogCallPrintf(
        2LL,
        (__int64)"SdbGetFirstChild",
        3140LL,
        (__int64)"SdbpGetNextTagId returned value larger than the SDB (for tiParent=0x%X; pdb->dwSize=0x%X)",
        a2,
        *(_DWORD *)(a1 + 20));
      return 0LL;
    }
    v6 = a2 + 6;
  }
  else
  {
    NextTagId = *(_DWORD *)(a1 + 20);
    v6 = 12;
  }
  return v6 < NextTagId ? v6 : 0;
}
