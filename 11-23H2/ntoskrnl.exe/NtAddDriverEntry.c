/*
 * XREFs of NtAddDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetDriverEntry
 */

NTSTATUS NtAddDriverEntry(PEFI_DRIVER_ENTRY DriverEntry, PULONG Id)
{
  if ( dword_140C31B70 == 2 )
  {
    return ExpSetDriverEntry(1, DriverEntry, (unsigned __int64)Id);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
