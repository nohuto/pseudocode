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
  _EJOB *v2; // rcx

  if ( !Silo )
  {
    return 0LL;
  }
  while ( !PsIsServerSilo((__int64)Silo) )
  {
    Silo = v2->ParentJob;
  }
  return v2;
}
