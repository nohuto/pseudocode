/*
 * XREFs of RtlSetProcessIsCritical
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 */

NTSTATUS RtlSetProcessIsCritical(BOOLEAN NewValue, PBOOLEAN OldValue, BOOLEAN CheckFlag)
{
  int v3; // edi
  NTSTATUS result; // eax
  int ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NewValue;
  if ( OldValue )
  {
    *OldValue = 0;
  }
  if ( CheckFlag && (NtCurrentTeb()->ProcessEnvironmentBlock->NtGlobalFlag & 0x100000) == 0 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !OldValue )
  {
LABEL_8:
    ProcessInformation = v3;
    return NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
  }
  result = NtQueryInformationProcess(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             ProcessBreakOnTermination,
             &ProcessInformation,
             4u,
             0LL);
  if ( result >= 0 )
  {
    *OldValue = ProcessInformation;
    goto LABEL_8;
  }
  return result;
}
