/*
 * XREFs of CmpGetSecurityDescriptorForKcbStack
 * Callers:
 *     CmpCreateTombstone
 * Callees:
 *     CmpGetSecurityCacheEntryForKcbStack
 */

__int64 __fastcall CmpGetSecurityDescriptorForKcbStack(__int64 a1, __int64 a2)
{
  return CmpGetSecurityCacheEntryForKcbStack(a1, a2, 0LL) + 32;
}
