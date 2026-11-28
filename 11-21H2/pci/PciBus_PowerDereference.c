/*
 * XREFs of PciBus_PowerDereference @ 0x1C00079F0
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0001590 (PciDispatchPnpPower.c)
 *     PciDevice_SetPower @ 0x1C00088C0 (PciDevice_SetPower.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0008F90 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C000931C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00097C4 (ExpressLinkEnableL0sState.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C0009E30 (PciPowerUpDeviceTimerCallback.c)
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0016238 (ExpressLinkEnableL0sL1State.c)
 *     PciBus_CancelWWPassive @ 0x1C00184D8 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C00185D4 (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0018690 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C0019340 (PciBus_PowerCompletion.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0019734 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendWWPassive @ 0x1C0019E18 (PciBus_SendWWPassive.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001C960 (PciDeviceWaitWakeCancel.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C00269F0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C00555A0 (ExpressLinkPowerSchemeCallback.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 *     PciPtmControlInterface_Disable @ 0x1C0073D50 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0073F10 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // ecx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_d(
      *((_QWORD *)a1 + 109),
      5u,
      5u,
      0x14u,
      (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids,
      a2);
  }
  result = *((_QWORD *)a1 + 18);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v5 = _InterlockedExchangeAdd(&a1[v2 + 160], 0xFFFFFFFF);
    result = *((_QWORD *)a1 + 106);
    v6 = v5 - 1;
    if ( result )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(*((_QWORD *)a1 + 106), 0LL, 2LL);
      }
      else if ( !v6 )
      {
        return PoFxSetDeviceIdleTimeout(*((_QWORD *)a1 + 106), PciBusIdleTimeout);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = *((unsigned __int8 *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LOBYTE(a2) = 4;
        return WPP_RECORDER_SF_(
                 *((_QWORD *)a1 + 109),
                 a2,
                 5,
                 21,
                 (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids);
      }
    }
  }
  return result;
}
