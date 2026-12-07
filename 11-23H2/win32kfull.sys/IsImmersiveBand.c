/*
 * XREFs of IsImmersiveBand
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     IsNonImmersiveBand
 */

_BOOL8 __fastcall IsImmersiveBand(__int64 a1)
{
  return !IsNonImmersiveBand(a1);
}
