/*
 * XREFs of SdbFindParentTagFromAncestors
 * Callers:
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     SdbFindFirstTag
 */

__int64 __fastcall SdbFindParentTagFromAncestors(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 i; // rbx
  __int16 v6; // r8

  result = 0LL;
  for ( i = 0LL; i < 2; ++i )
  {
    v6 = *(_WORD *)(a2 + 2 * i);
    if ( !v6 )
    {
      break;
    }
    result = SdbFindFirstTag(a1, result, v6);
    if ( !(_DWORD)result )
    {
      break;
    }
  }
  return result;
}
