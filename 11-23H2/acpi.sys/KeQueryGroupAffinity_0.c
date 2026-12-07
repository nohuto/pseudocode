/*
 * XREFs of KeQueryGroupAffinity_0
 * Callers:
 *     IntPartIsInterruptSteerable
 * Callees:
 *     <none>
 */

// attributes: thunk
KAFFINITY __stdcall KeQueryGroupAffinity_0(USHORT GroupNumber)
{
  return KeQueryGroupAffinity(GroupNumber);
}
