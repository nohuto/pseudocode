/*
 * XREFs of MI_PFN_IS_PROTO
 * Callers:
 *     MmChangeImageProtection
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MI_PFN_IS_PROTO(__int64 a1)
{
  return *(__int64 *)(a1 + 40) < 0;
}
