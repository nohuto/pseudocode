/*
 * XREFs of SdbGetFirstChild
 * Callers:
 *     InitOnceScanIndexes
 *     SdbFindFirstTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpMatchList
 * Callees:
 *     SdbGetTagFromTagID
 *     SdbpGetNextTagId
 */

__int64 __fastcall SdbGetFirstChild(__int64 a1, unsigned int a2)
{
  unsigned int NextTagId; // eax
  unsigned int v5; // ecx

  if ( !a2 )
  {
    NextTagId = *(_DWORD *)(a1 + 20);
    v5 = 12;
    return v5 < NextTagId ? v5 : 0;
  }
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x7000 )
  {
    NextTagId = SdbpGetNextTagId(a1, a2);
    v5 = a2 + 6;
    return v5 < NextTagId ? v5 : 0;
  }
  return 0LL;
}
