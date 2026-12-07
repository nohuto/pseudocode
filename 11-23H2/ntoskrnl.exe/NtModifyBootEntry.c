/*
 * XREFs of NtModifyBootEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetBootEntry
 */

NTSTATUS NtModifyBootEntry(PBOOT_ENTRY BootEntry)
{
  if ( dword_140C31B70 == 2 )
  {
    return ExpSetBootEntry(0, BootEntry, 0LL);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
