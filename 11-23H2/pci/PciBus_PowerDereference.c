/*
 * XREFs of PciBus_PowerDereference @ 0x1C000485C
 * Callers:
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0002780 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 *     PciDevice_SetPower @ 0x1C0003EA0 (PciDevice_SetPower.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C001443C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0014674 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0014944 (ExpressLinkEnableL0sState.c)
 *     PciBus_CancelWWPassive @ 0x1C00178FC (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C00179F8 (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0017AB4 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C0018790 (PciBus_PowerCompletion.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0018B84 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendWWPassive @ 0x1C00192E4 (PciBus_SendWWPassive.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001CF50 (PciDeviceWaitWakeCancel.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0029560 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0050790 (PciDevice_DeviceEnumerated.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0065EB0 (ExpressLinkPowerSchemeCallback.c)
 *     PciPtmControlInterface_Disable @ 0x1C00799C0 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0079B80 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 */

char __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // ecx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_d(*((_QWORD *)a1 + 109), a2, 5, 20, (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids, v2);
  }
  v4 = *((_QWORD *)a1 + 18);
  if ( !v4 || *(_BYTE *)(v4 + 12) != 2 )
  {
    v5 = _InterlockedExchangeAdd(&a1[v2 + 160], 0xFFFFFFFF);
    v4 = *((_QWORD *)a1 + 106);
    v6 = v5 - 1;
    if ( v4 )
    {
      if ( (_DWORD)v2 )
      {
        LOBYTE(v4) = PoFxIdleComponent(*((_QWORD *)a1 + 106), 0LL, 2LL);
      }
      else if ( !v6 )
      {
        LOBYTE(v4) = PoFxSetDeviceIdleTimeout(*((_QWORD *)a1 + 106), PciBusIdleTimeout, 2LL);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        LOBYTE(v4) = WPP_RECORDER_SF_(
                       *((_QWORD *)a1 + 109),
                       4u,
                       5u,
                       0x15u,
                       (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids);
    }
  }
  return v4;
}
