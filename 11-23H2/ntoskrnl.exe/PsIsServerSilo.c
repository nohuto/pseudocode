/*
 * XREFs of PsIsServerSilo
 * Callers:
 *     IopAllocateFoExtensionsOnCreate
 *     IopParseDevice
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetEffectiveServerSilo
 *     PsIsProcessInAppSilo
 *     PspConvertSiloToServerSilo
 *     PspDeleteSilo
 *     PspGetNextSilo
 *     PspJobIsAppSilo
 *     PspSetJobMemoryPartition
 *     PspTerminateProcessesJobCallback
 *     PspValidateJobAssignmentSiloPolicy
 *     PsTerminateServerSilo
 * Callees:
 *     <none>
 */

bool __fastcall PsIsServerSilo(__int64 a1)
{
  return !a1 || *(_QWORD *)(a1 + 1488) != 0LL;
}
