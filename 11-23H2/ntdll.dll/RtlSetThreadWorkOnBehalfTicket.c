/*
 * XREFs of RtlSetThreadWorkOnBehalfTicket
 * Callers:
 *     TppWorkCallbackPrologRelease
 *     TpWorkOnBehalfSetTicket
 * Callees:
 *     NtSetInformationThread
 */

NTSTATUS __fastcall RtlSetThreadWorkOnBehalfTicket(_QWORD *ThreadInformation)
{
  NTSTATUS result; // eax

  if ( !ThreadInformation )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket == *ThreadInformation )
  {
    return 0;
  }
  result = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadWorkOnBehalfTicket, ThreadInformation, 8u);
  if ( result >= 0 )
  {
    *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket = *ThreadInformation;
  }
  return result;
}
