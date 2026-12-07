/*
 * XREFs of _LDtest
 * Callers:
 *     _LXp_addh
 *     _LXp_mulh
 * Callees:
 *     _Dtest
 */

// attributes: thunk
__int16 __cdecl LDtest(long double *a1)
{
  return Dtest(a1);
}
