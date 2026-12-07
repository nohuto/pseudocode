/*
 * XREFs of RtlAddAtomToAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddAtomToAtomTableEx
 */

// attributes: thunk
NTSTATUS RtlAddAtomToAtomTable(PVOID AtomTableHandle, PCWSTR AtomName, PRTL_ATOM Atom)
{
  unsigned int v3; // r9d

  return RtlAddAtomToAtomTableEx((_RTL_SRWLOCK *)AtomTableHandle, (WCHAR *)AtomName, Atom, v3);
}
