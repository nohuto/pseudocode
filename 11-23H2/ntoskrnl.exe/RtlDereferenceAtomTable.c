/*
 * XREFs of RtlDereferenceAtomTable
 * Callers:
 *     NtAddAtomEx
 *     NtDeleteAtom
 *     NtFindAtom
 *     NtQueryInformationAtom
 *     SeCaptureAtomTableCallout
 *     SepDereferenceLowBoxNumberEntry
 * Callees:
 *     RtlDestroyAtomTable
 */

NTSTATUS __fastcall RtlDereferenceAtomTable(void *a1)
{
  return RtlDestroyAtomTable(a1);
}
