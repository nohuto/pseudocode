/*
 * XREFs of RtlPinAtomInAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpLockAtomTable
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlPinAtomInAtomTable(PVOID AtomTableHandle, RTL_ATOM Atom)
{
  NTSTATUS v5; // ebx
  _RTL_HANDLE_TABLE_ENTRY *v6; // rax

  if ( !RtlpLockAtomTable((_RTL_SRWLOCK *)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = STATUS_INVALID_HANDLE;
  if ( Atom < 0xC000u )
  {
    if ( Atom )
    {
      v5 = 0;
    }
  }
  else
  {
    v6 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, Atom & 0x3FFF);
    if ( v6 && WORD1(v6[1].NextFree) == Atom && v6 != (_RTL_HANDLE_TABLE_ENTRY *)-12LL )
    {
      v5 = 0;
      HIWORD(v6[1].NextFree) |= 1u;
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)AtomTableHandle + 1);
  return v5;
}
