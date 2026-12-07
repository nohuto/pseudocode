/*
 * XREFs of CmpGetSecurityDescriptorForKcbStackEx
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpGetSecurityCacheEntryForKcbStack
 */

__int64 __fastcall CmpGetSecurityDescriptorForKcbStackEx(__int64 a1, __int64 a2, _WORD *a3)
{
  return CmpGetSecurityCacheEntryForKcbStack(a1, a2, a3) + 32;
}
