/*
 * XREFs of RaidAdapterPoFxIdleComponentFromMiniport
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterRequestDirectComplete
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidCompleteMiniportRequestCallback
 *     RaidpAdapterDpcRoutine
 *     RaidpAdapterRedirectDpcRoutine
 *     RaidPnPPassToMiniPort
 *     RaidStartIoPacket
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorPortExtendedFunction
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrbComplete
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     RaidAdapterPoFxIdleComponent
 */

__int64 __fastcall RaidAdapterPoFxIdleComponentFromMiniport(__int64 a1, ULONG a2)
{
  bool v3; // al

  v3 = RaidAdapterPoFxIdleComponent(a1, a2, 0);
  _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 4896) + 80LL));
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 4896) + 96LL));
  return !v3 ? 0xC100000C : 0;
}
