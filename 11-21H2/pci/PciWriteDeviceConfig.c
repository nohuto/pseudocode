/*
 * XREFs of PciWriteDeviceConfig @ 0x1C0003510
 * Callers:
 *     PciType0_SetResources @ 0x1C00028A0 (PciType0_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C0002A5C (PciProgramMsiInterrupt.c)
 *     PciConnectDevice @ 0x1C0002C18 (PciConnectDevice.c)
 *     PciMaskMsiInterrupt @ 0x1C0002EB4 (PciMaskMsiInterrupt.c)
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C00032D0 (PciRestoreDeviceRegisters.c)
 *     PciProbeDeviceConfig @ 0x1C0003470 (PciProbeDeviceConfig.c)
 *     PciProgramInterruptResource @ 0x1C0007D68 (PciProgramInterruptResource.c)
 *     PciDisableInterrupts @ 0x1C0007E64 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0008050 (PciSetHardwarePowerStateDispatch.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0008384 (PciPowerDownDeviceByPolicy.c)
 *     PciPowerDownDevice @ 0x1C00084C4 (PciPowerDownDevice.c)
 *     PciDeviceEnableAtomics @ 0x1C0008CF8 (PciDeviceEnableAtomics.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0008E9C (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C000931C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00097C4 (ExpressLinkEnableL0sState.c)
 *     PciProgramMsiXInterrupt @ 0x1C000B53C (PciProgramMsiXInterrupt.c)
 *     PciReconnectDevice @ 0x1C000C4DC (PciReconnectDevice.c)
 *     ExpressRestorePortRegisters @ 0x1C000C9D8 (ExpressRestorePortRegisters.c)
 *     PciType1_SetResources @ 0x1C000D210 (PciType1_SetResources.c)
 *     ExpressPortObffEnable @ 0x1C000DA20 (ExpressPortObffEnable.c)
 *     PciMaskMsiXInterrupt @ 0x1C000DD80 (PciMaskMsiXInterrupt.c)
 *     PciBridgeInterface_ObffControl @ 0x1C000DEB0 (PciBridgeInterface_ObffControl.c)
 *     PciClearAerStatus @ 0x1C00107C0 (PciClearAerStatus.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0016238 (ExpressLinkEnableL0sL1State.c)
 *     PciDeviceDisableAtomics @ 0x1C00164D4 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C00166E0 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_ControlErrorReporting @ 0x1C00168C0 (PciBridgeInterface_ControlErrorReporting.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x1C0016A10 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C0016B30 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0016C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0016E60 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 *     PciResetBridge @ 0x1C001C0A4 (PciResetBridge.c)
 *     PciAdjustPmeEnable @ 0x1C001C854 (PciAdjustPmeEnable.c)
 *     ExpressApplyHPXSettings @ 0x1C001FD88 (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00200C4 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0020B20 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x1C0020E40 (PciFpbPdoWriteCapabilityByOffset.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C0021184 (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopUpdateHardware @ 0x1C0021360 (PciFpbPdopUpdateHardware.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C0021508 (PciFpbPdopWriteDescriptor.c)
 *     PciConfigureIdeController @ 0x1C00248F8 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0024A20 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0025258 (PciProgramHtMsiMapCapability.c)
 *     ExpressDisablePri @ 0x1C0025398 (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C002553C (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C002590C (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C0025960 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C00259BC (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C0025A50 (ExpressSetPriControl.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C00265A0 (ExpressPcProcessWorkQueueItem.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C0027DF0 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C0028ED0 (PciAccessRom.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C00295E8 (ExpressRestoreTphRequesterCapability.c)
 *     PciType2_SetResources @ 0x1C0029E70 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C002A048 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C002A0CC (PciEnableSriovDecodes.c)
 *     PciScanBusCompletion @ 0x1C004A648 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x1C004CC14 (PciProcessInitialConfig.c)
 *     PciApplyInitialHacks @ 0x1C004EDE8 (PciApplyInitialHacks.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciProcessPowerCapability @ 0x1C00509E8 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C0050B40 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0054C80 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciConfigureBusNumbers @ 0x1C0056BC8 (PciConfigureBusNumbers.c)
 *     ExpressProcessAerCapability @ 0x1C005C470 (ExpressProcessAerCapability.c)
 *     PciExtendBusNumberRange @ 0x1C0068F7C (PciExtendBusNumberRange.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006BE5C (PciFunctionLevelDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C006D0E0 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C006ED6C (PciFpbPdoInitializeNode.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C0070BF0 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciPtmControlInterface_Disable @ 0x1C0073D50 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0073F10 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x1C0075CE8 (PciSetDeviceAcsScenarios.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0076190 (PciVirtualization_EnableVirtualization.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C0076CC8 (PciUnconfigureTraditionalBusNumber.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B8B0 (WPP_RECORDER_SF_DDDDDD_ea_1C001B8B0.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  ULONG_PTR v7; // r12
  unsigned int v8; // r9d
  int v9; // edi
  int v10; // ecx
  __int64 v11; // r8
  unsigned __int8 *v12; // rax
  int v13; // edx
  int v14; // edx
  __int64 v15; // r14
  unsigned int v16; // r8d
  __int64 v17; // rbx
  unsigned int v18; // edx
  __int64 v19; // rax
  unsigned int v20; // r8d
  __int64 result; // rax
  __int64 v22; // [rsp+60h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-50h]
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int16 CurrentThreadId; // [rsp+C0h] [rbp+8h]
  unsigned __int16 CurrentProcessId; // [rsp+C8h] [rbp+10h]
  KIRQL v27; // [rsp+D0h] [rbp+18h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D8h] [rbp+20h]

  v7 = a3;
  if ( a2 && a4 )
  {
    v8 = 4;
    if ( a4 < 4 )
      v8 = a4;
    v9 = 0;
    if ( v8 )
    {
      v10 = 0;
      v11 = v8;
      v12 = a2;
      do
      {
        v13 = *v12++;
        v14 = v13 << v10;
        v10 += 8;
        v9 |= v14;
        --v11;
      }
      while ( v11 );
    }
  }
  else
  {
    v9 = 0;
  }
  v15 = *(_QWORD *)(a1 + 80);
  v22 = 0LL;
  if ( v15 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v27 = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(v15 + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 8));
    v16 = *(_DWORD *)(v15 + 36);
    if ( v16
      && (v17 = *(_QWORD *)(v15 + 40) + 48LL * ((v16 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v17 & 2) != 0)
      && (*(_DWORD *)v17 & 1) == 0
      && *(_DWORD *)(v17 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
      && *(_WORD *)(v17 + 8) == CurrentThreadId
      && *(void **)(v17 + 40) == retaddr )
    {
      v19 = KeQueryInterruptTimePrecise(&v22);
      ++*(_DWORD *)(v17 + 20);
    }
    else
    {
      v18 = v16 % PciCfgAccessLogSize;
      *(_DWORD *)(v15 + 36) = v16 + 1;
      v17 = *(_QWORD *)(v15 + 40) + 48LL * v18;
      *(_DWORD *)v17 = 2;
      *(_WORD *)(v17 + 10) = v7;
      *(_WORD *)(v17 + 12) = a4;
      *(_QWORD *)(v17 + 40) = retaddr;
      *(_WORD *)(v17 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v17 + 6) = CurrentProcessId;
      *(_WORD *)(v17 + 8) = CurrentThreadId;
      v19 = KeQueryInterruptTimePrecise(&v22);
      *(_QWORD *)(v17 + 24) = v19;
      *(_DWORD *)(v17 + 20) = 1;
    }
    *(_DWORD *)v17 |= 4u;
    *(_DWORD *)(v17 + 16) = v9;
    *(_QWORD *)(v17 + 32) = v19;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(v27);
  }
  v20 = 4096;
  if ( (*(_DWORD *)(a1 + 1408) & 0x10000) == 0 )
    v20 = 256;
  if ( (unsigned int)v7 + a4 > v20 )
  {
    result = (__int64)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = *((unsigned __int8 *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v20, 13);
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               a2,
               v7,
               a4);
    if ( (_DWORD)result != a4 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 0LL);
  }
  return result;
}
