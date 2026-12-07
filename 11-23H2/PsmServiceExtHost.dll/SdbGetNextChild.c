/*
 * XREFs of SdbGetNextChild
 * Callers:
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbpMatchList
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpGetNextTagId
 */

__int64 __fastcall SdbGetNextChild(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int NextTagId; // edi
  unsigned int v8; // eax

  if ( a2 )
  {
    if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) != 0x7000 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbGetNextChild", 2211LL, (__int64)"Trying to operate on non-list, non-root tag");
      return 0LL;
    }
    NextTagId = SdbpGetNextTagId(a1, a2);
  }
  else
  {
    NextTagId = *(_DWORD *)(a1 + 20);
  }
  v8 = SdbpGetNextTagId(a1, a3);
  return v8 < NextTagId ? v8 : 0;
}
