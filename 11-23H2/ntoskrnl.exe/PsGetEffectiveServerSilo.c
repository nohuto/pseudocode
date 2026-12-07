/*
 * XREFs of PsGetEffectiveServerSilo
 * Callers:
 *     EtwpTraceFileIo
 *     EtwTraceContextSwap
 *     NtQueryInformationProcess
 *     NtSetInformationThread
 *     ObpSetSiloDeviceMap
 *     PsGetJobServerSilo
 *     PsGetThreadServerSilo
 *     PspEstimateNewProcessServerSilo
 *     PspGetMemoryPartitionImplicit
 *     PspImplicitAssignProcessToJob
 *     PspIsSiloInServerSilo
 *     PspValidateJobAssignmentSiloPolicy
 *     UpcaseUnicodeToSingleByteNHelper
 * Callees:
 *     PsIsServerSilo
 */

PESILO PsGetEffectiveServerSilo(PESILO Silo)
{
  bool i; // al
  __int64 v3; // rcx

  if ( !Silo )
  {
    return 0LL;
  }
  for ( i = PsIsServerSilo((__int64)Silo); !i; i = PsIsServerSilo(*(_QWORD *)(v3 + 1288)) )
  {
    ;
  }
  return (PESILO)v3;
}
