/*
 * XREFs of RtlDeleteAtomFromAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpDereferenceAtom
 *     RtlpLockAtomTable
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlDeleteAtomFromAtomTable(PVOID AtomTableHandle, RTL_ATOM Atom)
{
  NTSTATUS v4; // ebx
  _RTL_HANDLE_TABLE_ENTRY *v5; // rax

  if ( !RtlpLockAtomTable((_RTL_SRWLOCK *)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = STATUS_INVALID_HANDLE;
  if ( Atom < 0xC000u )
  {
    if ( Atom )
    {
      v4 = 0;
    }
  }
  else
  {
    v5 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, Atom & 0x3FFF);
    if ( v5 && WORD1(v5[1].NextFree) == Atom && v5 != (_RTL_HANDLE_TABLE_ENTRY *)-12LL )
    {
      v4 = 0;
      if ( (BYTE6(v5[1].NextFree) & 1) != 0 )
      {
        v4 = STATUS_WAS_LOCKED;
      }
      else
      {
        RtlpDereferenceAtom((wchar_t *)v5, (wchar_t *)&v5[1].NextFree + 2, (__int64)AtomTableHandle);
      }
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)AtomTableHandle + 1);
  return v4;
}
