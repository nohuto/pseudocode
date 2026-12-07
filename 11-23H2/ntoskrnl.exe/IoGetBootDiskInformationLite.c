/*
 * XREFs of IoGetBootDiskInformationLite
 * Callers:
 *     <none>
 * Callees:
 *     IopGetBootDiskInformationLite
 */

NTSTATUS __stdcall IoGetBootDiskInformationLite(PBOOTDISK_INFORMATION_LITE *BootDiskInformation)
{
  if ( (unsigned int)InitializationPhase >= 2 )
  {
    return STATUS_TOO_LATE;
  }
  else
  {
    return IopGetBootDiskInformationLite((unsigned int **)BootDiskInformation);
  }
}
