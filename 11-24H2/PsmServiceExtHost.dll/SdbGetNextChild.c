/*
 * XREFs of SdbGetNextChild
 * Callers:
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbpMatchList
 * Callees:
 *     AslLogCallPrintf
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbGetTagFromTagID
 *     SdbpGetNextTagId
 */

__int64 __fastcall SdbGetNextChild(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int NextTagId; // edi
  unsigned int v8; // ebx

  if ( a2 )
  {
    if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) != 0x7000 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbGetNextChild", 3181LL, (__int64)"Trying to operate on non-list, non-root tag");
      return 0LL;
    }
    NextTagId = SdbpGetNextTagId(a1, a2);
    if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline()
      && NextTagId > *(_DWORD *)(a1 + 20) )
    {
      AslLogCallPrintf(
        2LL,
        (__int64)"SdbGetNextChild",
        3195LL,
        (__int64)"SdbpGetNextTagId returned value larger than the SDB (for tiParent=0x%X; tiPrev=0x%X; pdb->dwSize=0x%X)",
        a2,
        a3,
        *(_DWORD *)(a1 + 20));
      return 0LL;
    }
  }
  else
  {
    NextTagId = *(_DWORD *)(a1 + 20);
  }
  v8 = SdbpGetNextTagId(a1, a3);
  if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v8 >= NextTagId || v8 <= a3 )
    {
      return 0;
    }
  }
  else
  {
    v8 &= -(v8 < NextTagId);
  }
  return v8;
}
