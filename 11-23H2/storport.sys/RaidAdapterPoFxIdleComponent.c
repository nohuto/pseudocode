/*
 * XREFs of RaidAdapterPoFxIdleComponent
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStartDevice
 *     RaidPnPPassToMiniPort
 *     RaidUnitFreeResources
 *     RaidUnitPoFxIdleComponent
 *     RaidUnitSetDevicePowerCompletionRoutine
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorPortAdapterDirectedPowerUpCompletion
 *     StorPortAdapterPoFxD0Completion
 *     StorPortUnitIdleState
 *     StorPortUnitPoFxD3Completion
 *     StorPortUnitPowerNotRequiredStep2
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrbComplete
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

bool __fastcall RaidAdapterPoFxIdleComponent(__int64 a1, ULONG a2, ULONG a3)
{
  PoFxIdleComponent(**(POHANDLE **)(a1 + 4896), a2, a3);
  return (*(_BYTE *)(*(_QWORD *)(a1 + 4896) + 20LL) & 1) == 0;
}
