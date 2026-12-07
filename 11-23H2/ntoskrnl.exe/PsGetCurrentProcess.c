/*
 * XREFs of PsGetCurrentProcess
 * Callers:
 *     KiLockExtendedServiceTable
 *     NtSetInformationProcess
 *     PopPowerRequestStatsGetIdForRequest
 *     PopPowerRequestStatsIsDetailedRequestReason
 * Callees:
 *     <none>
 */

_KPROCESS *PsGetCurrentProcess()
{
  return KeGetCurrentThread()->ApcState.Process;
}
