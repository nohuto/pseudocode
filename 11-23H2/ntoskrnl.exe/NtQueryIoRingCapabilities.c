/*
 * XREFs of NtQueryIoRingCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     IopExceptionFilter
 *     ProbeForWrite
 */

NTSTATUS NtQueryIoRingCapabilities(SIZE_T IoRingCapabilitiesLength, PVOID IoRingCapabilities)
{
  char PreviousMode; // dl

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (unsigned int)IoRingCapabilitiesLength < 0x14 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(IoRingCapabilities, (unsigned int)IoRingCapabilitiesLength, 1u);
  }
  *(_DWORD *)IoRingCapabilities = 300;
  *((_DWORD *)IoRingCapabilities + 1) = 7;
  *((_DWORD *)IoRingCapabilities + 2) = 2;
  *((_DWORD *)IoRingCapabilities + 3) = 0x10000;
  *((_DWORD *)IoRingCapabilities + 4) = 0x20000;
  return 0;
}
