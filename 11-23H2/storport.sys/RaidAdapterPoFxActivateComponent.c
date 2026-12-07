/*
 * XREFs of RaidAdapterPoFxActivateComponent
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterPoFxActivateComponentFromMiniport
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStopDeviceIrp
 *     RaidCreateUnit
 *     RaidPnPPassToMiniPort
 *     RaidUnitPoFxActivateComponent
 *     RaidUnitSetDevicePowerIrp
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorPortAdapterPoFxWaitWakeCompletion
 *     StorPortUnitIdleState
 *     StorPortUnitPowerRequiredStep2
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

char __fastcall RaidAdapterPoFxActivateComponent(__int64 a1, ULONG a2, ULONG a3)
{
  if ( (*(_BYTE *)(a1 + 108) & 1) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 5216));
    if ( (*(_BYTE *)(a1 + 108) & 2) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 5224));
    }
  }
  if ( *(_DWORD *)(a1 + 92) && (a3 & 1) != 0 )
  {
    a3 |= 4u;
  }
  PoFxActivateComponent(**(POHANDLE **)(a1 + 4896), a2, a3);
  return *(_BYTE *)(*(_QWORD *)(a1 + 4896) + 20LL) & 1;
}
