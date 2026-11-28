/*
 * XREFs of PciBus_PowerReference @ 0x1C00027B0
 * Callers:
 *     PciDevice_SetPower @ 0x1C00088C0 (PciDevice_SetPower.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0008F90 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C000931C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00097C4 (ExpressLinkEnableL0sState.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0016238 (ExpressLinkEnableL0sL1State.c)
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C00185D4 (PciBus_CompleteWWPassive.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C001A1AC (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_WaitWakeCompletion @ 0x1C001A410 (PciBus_WaitWakeCompletion.c)
 *     PciBus_WakeStateM @ 0x1C001A5E0 (PciBus_WakeStateM.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001C960 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C001CDBC (PciDevice_WakeTriggered.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C00269F0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 *     BusPowerRegisterPep @ 0x1C0054748 (BusPowerRegisterPep.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C00555A0 (ExpressLinkPowerSchemeCallback.c)
 *     PciPtmControlInterface_Disable @ 0x1C0073D50 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0073F10 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C001B0E8 (WPP_RECORDER_SF_dd_ea_1C001B0E8.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  signed __int32 v5; // ecx
  char v6; // di
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  KIRQL CurrentIrql; // al

  v2 = *(_QWORD *)(a1 + 144);
  v4 = a2;
  if ( !v2 || *(_BYTE *)(v2 + 12) != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      KeGetCurrentIrql();
      WPP_RECORDER_SF_dd(*(_QWORD *)(a1 + 872), v8, v9, v10);
    }
    v5 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v4 + 640));
    if ( !*(_QWORD *)(a1 + 848) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 872), a2, 5, 19, (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids);
      }
      return 1;
    }
    if ( (_DWORD)v4 )
    {
      PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
    }
    else if ( v5 == 1 )
    {
      PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 848), -1LL);
    }
    if ( (*(_DWORD *)(a1 + 728) & 0x100LL) == 0 )
    {
      v6 = 0;
      CurrentIrql = KeGetCurrentIrql();
      if ( (_DWORD)v4 )
      {
        if ( CurrentIrql >= 2u )
          return v6;
        KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
      }
      else
      {
        if ( CurrentIrql )
          return v6;
        PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 1LL);
        PoFxIdleComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
      }
    }
    return 1;
  }
  return 1;
}
