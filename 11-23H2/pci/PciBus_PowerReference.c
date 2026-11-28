/*
 * XREFs of PciBus_PowerReference @ 0x1C0008AE0
 * Callers:
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0002780 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDevice_SetPower @ 0x1C0003EA0 (PciDevice_SetPower.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C001443C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0014674 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0014944 (ExpressLinkEnableL0sState.c)
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C00179F8 (PciBus_CompleteWWPassive.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C0019664 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_WaitWakeCompletion @ 0x1C00198C0 (PciBus_WaitWakeCompletion.c)
 *     PciBus_WakeStateM @ 0x1C0019A90 (PciBus_WakeStateM.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001CF50 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C001D3AC (PciDevice_WakeTriggered.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0029560 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0050790 (PciDevice_DeviceEnumerated.c)
 *     BusPowerRegisterPep @ 0x1C0058304 (BusPowerRegisterPep.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0065EB0 (ExpressLinkPowerSchemeCallback.c)
 *     PciPtmControlInterface_Disable @ 0x1C00799C0 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0079B80 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C001A5D0 (WPP_RECORDER_SF_dd_ea_1C001A5D0.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rsi
  signed __int32 v6; // ecx
  char v7; // di
  KIRQL CurrentIrql; // al
  KIRQL v10; // al

  v3 = *(_QWORD *)(a1 + 144);
  v5 = a2;
  if ( !v3 || *(_BYTE *)(v3 + 12) != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      CurrentIrql = KeGetCurrentIrql();
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 872),
        5,
        5,
        18,
        (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
        v5,
        CurrentIrql);
    }
    v6 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v5 + 640));
    if ( *(_QWORD *)(a1 + 848) )
    {
      if ( (_DWORD)v5 )
      {
        PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
      }
      else if ( v6 == 1 )
      {
        PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 848), -1LL, a3);
      }
      if ( (*(_DWORD *)(a1 + 728) & 0x100LL) == 0 )
      {
        v7 = 0;
        v10 = KeGetCurrentIrql();
        if ( (_DWORD)v5 )
        {
          if ( v10 >= 2u )
            return v7;
          KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
        }
        else
        {
          if ( v10 )
            return v7;
          PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 1LL);
          PoFxIdleComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
        }
      }
      return 1;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 872), 4u, 5u, 0x13u, (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids);
    }
  }
  return 1;
}
