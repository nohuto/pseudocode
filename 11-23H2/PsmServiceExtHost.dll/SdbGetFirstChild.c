/*
 * XREFs of SdbGetFirstChild
 * Callers:
 *     InitOnceScanIndexes
 *     SdbFindFirstTag
 *     SdbpMatchList
 * Callees:
 *     SdbGetTagFromTagID
 *     SdbpGetNextTagId
 */

__int64 __fastcall SdbGetFirstChild(__int64 a1, unsigned int a2)
{
  unsigned int NextTagId; // eax
  unsigned int v6; // ecx

  if ( a2 )
  {
    if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) != 0x7000 )
    {
      return 0LL;
    }
    NextTagId = SdbpGetNextTagId(a1, a2);
    v6 = a2 + 6;
  }
  else
  {
    NextTagId = *(_DWORD *)(a1 + 20);
    v6 = 12;
  }
  return v6 < NextTagId ? v6 : 0;
}
