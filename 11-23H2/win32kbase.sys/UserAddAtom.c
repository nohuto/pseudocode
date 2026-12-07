/*
 * XREFs of UserAddAtom
 * Callers:
 *     <none>
 * Callees:
 *     UserAddAtomToAtomTable
 */

__int64 __fastcall UserAddAtom(WCHAR *a1, int a2)
{
  return UserAddAtomToAtomTable((__int64)a1, a1, a2);
}
