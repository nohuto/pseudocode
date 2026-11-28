/*
 * XREFs of PciWriteDeviceConfig @ 0x1C0007960
 * Callers:
 *     PciPowerDownDevice @ 0x1C0003B70 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C000423C (PciSetHardwarePowerStateDispatch.c)
 *     PciProgramInterruptResource @ 0x1C00047AC (PciProgramInterruptResource.c)
 *     PciDisableInterrupts @ 0x1C00050B8 (PciDisableInterrupts.c)
 *     PciReconnectDevice @ 0x1C00052AC (PciReconnectDevice.c)
 *     PciProgramMsiInterrupt @ 0x1C0005424 (PciProgramMsiInterrupt.c)
 *     PciConnectDevice @ 0x1C000562C (PciConnectDevice.c)
 *     PciType0_SetResources @ 0x1C0005750 (PciType0_SetResources.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     PciMaskMsiInterrupt @ 0x1C000746C (PciMaskMsiInterrupt.c)
 *     PciRestoreDeviceRegisters @ 0x1C00074D0 (PciRestoreDeviceRegisters.c)
 *     PciType0_GetRequirements @ 0x1C00075E0 (PciType0_GetRequirements.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C000D458 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C001414C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0014348 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C001443C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0014674 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0014944 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C00150B8 (PciDeviceDisableAtomics.c)
 *     PciDeviceEnableAtomics @ 0x1C0015118 (PciDeviceEnableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C0015400 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_ControlErrorReporting @ 0x1C0015600 (PciBridgeInterface_ControlErrorReporting.c)
 *     PciBridgeInterface_ObffControl @ 0x1C0015750 (PciBridgeInterface_ObffControl.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x1C00157D0 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C0015B70 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0015CA8 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0015E9C (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0016074 (PciEarlyRestoreExecuteRestore.c)
 *     PciProbeDeviceConfig @ 0x1C001AAD4 (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C001BD40 (PciResetBridge.c)
 *     PciAdjustPmeEnable @ 0x1C001CE44 (PciAdjustPmeEnable.c)
 *     ExpressApplyHPXSettings @ 0x1C0021FA0 (ExpressApplyHPXSettings.c)
 *     ExpressRestorePortRegisters @ 0x1C002256C (ExpressRestorePortRegisters.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0023100 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x1C0023430 (PciFpbPdoWriteCapabilityByOffset.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C0023794 (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopUpdateHardware @ 0x1C0023980 (PciFpbPdopUpdateHardware.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C0023B30 (PciFpbPdopWriteDescriptor.c)
 *     PciConfigureIdeController @ 0x1C0026FFC (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0027130 (PciNativeIdeInterface_InterruptControl.c)
 *     PciMaskMsiXInterrupt @ 0x1C0027650 (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0027A18 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0027B14 (PciProgramMsiXInterrupt.c)
 *     ExpressDisablePri @ 0x1C0027CF4 (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C0027EB8 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x1C00282A0 (ExpressSetAtsControl.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C00282F4 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C0028350 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C00283E4 (ExpressSetPriControl.c)
 *     ExpressPortObffDisable @ 0x1C002ADF4 (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C002AEF4 (ExpressPortObffEnable.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C002B510 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C002C590 (PciAccessRom.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C002CEA4 (ExpressRestoreTphRequesterCapability.c)
 *     PciType1_SetResources @ 0x1C002D960 (PciType1_SetResources.c)
 *     PciType2_SetResources @ 0x1C002E1A0 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C002E378 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C002E3FC (PciEnableSriovDecodes.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C002E654 (PciUnconfigureTraditionalBusNumber.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x1C002E6B4 (PciUnconfigureTraditionalMemoryWindows.c)
 *     PciClearAerStatus @ 0x1C002ECA4 (PciClearAerStatus.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004CA18 (PciSetHardwarePowerStatePassive.c)
 *     PciApplyInitialHacks @ 0x1C004CBF0 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C004D830 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C004D970 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciProcessInitialConfig @ 0x1C004F4AC (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 *     PciScanBusCompletion @ 0x1C00523DC (PciScanBusCompletion.c)
 *     PciConfigureBusNumbers @ 0x1C0054E78 (PciConfigureBusNumbers.c)
 *     PciExtendBusNumberRange @ 0x1C006A2AC (PciExtendBusNumberRange.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006D6E8 (PciFunctionLevelDeviceReset.c)
 *     ExpressProcessAerCapability @ 0x1C006FAB0 (ExpressProcessAerCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C00705E8 (ExpressProcessSriovCapability.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C0074830 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     ExpressPcClearInterruptStatus @ 0x1C00771D4 (ExpressPcClearInterruptStatus.c)
 *     ExpressPcClearTriggerStatus @ 0x1C0077214 (ExpressPcClearTriggerStatus.c)
 *     PciPtmControlInterface_Disable @ 0x1C00799C0 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0079B80 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x1C007BC40 (PciSetDeviceAcsScenarios.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C007C0F0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DCCC (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001AF48 (WPP_RECORDER_SF_DDDDDD_ea_1C001AF48.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  unsigned __int8 *v5; // r12
  ULONG_PTR v7; // r14
  unsigned int v8; // eax
  int v9; // edi
  int v10; // ecx
  __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  __int64 v14; // r15
  unsigned int v15; // r8d
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // r8d
  __int64 result; // rax
  __int64 v21; // [rsp+60h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-50h]
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int16 CurrentThreadId; // [rsp+C0h] [rbp+8h]
  unsigned __int16 CurrentProcessId; // [rsp+C8h] [rbp+10h]
  KIRQL v26; // [rsp+D0h] [rbp+18h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D8h] [rbp+20h]

  v5 = a2;
  v7 = a3;
  if ( a2 && a4 )
  {
    v8 = 4;
    if ( a4 < 4 )
      v8 = a4;
    v9 = 0;
    v10 = 0;
    v11 = v8;
    do
    {
      v12 = *a2++;
      v13 = v12 << v10;
      v10 += 8;
      v9 |= v13;
      --v11;
    }
    while ( v11 );
  }
  else
  {
    v9 = 0;
  }
  v14 = *(_QWORD *)(a1 + 80);
  v21 = 0LL;
  if ( v14 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v26 = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(v14 + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 8));
    v15 = *(_DWORD *)(v14 + 36);
    if ( v15
      && (v16 = *(_QWORD *)(v14 + 40) + 48LL * ((v15 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v16 & 2) != 0)
      && (*(_DWORD *)v16 & 1) == 0
      && *(_DWORD *)(v16 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
      && *(_WORD *)(v16 + 8) == CurrentThreadId
      && *(void **)(v16 + 40) == retaddr )
    {
      v17 = KeQueryInterruptTimePrecise(&v21);
      ++*(_DWORD *)(v16 + 20);
      *(_WORD *)(v16 + 10) = v7;
      *(_WORD *)(v16 + 12) = a4;
    }
    else
    {
      v18 = v15 % PciCfgAccessLogSize;
      *(_DWORD *)(v14 + 36) = v15 + 1;
      v16 = *(_QWORD *)(v14 + 40) + 48LL * v18;
      *(_DWORD *)v16 = 2;
      *(_WORD *)(v16 + 10) = v7;
      *(_WORD *)(v16 + 12) = a4;
      *(_QWORD *)(v16 + 40) = retaddr;
      *(_WORD *)(v16 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v16 + 6) = CurrentProcessId;
      *(_WORD *)(v16 + 8) = CurrentThreadId;
      v17 = KeQueryInterruptTimePrecise(&v21);
      *(_QWORD *)(v16 + 24) = v17;
      *(_DWORD *)(v16 + 20) = 1;
    }
    *(_DWORD *)v16 |= 4u;
    *(_DWORD *)(v16 + 16) = v9;
    *(_QWORD *)(v16 + 32) = v17;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(v26);
  }
  v19 = 4096;
  if ( (*(_DWORD *)(a1 + 1408) & 0x10000) == 0 )
    v19 = 256;
  if ( (unsigned int)v7 + a4 <= v19 )
  {
    Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               v5,
               v7,
               a4);
    if ( (_DWORD)result != a4 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 0LL);
  }
  else
  {
    result = (__int64)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = *((unsigned __int8 *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        return WPP_RECORDER_SF_DDDDDD(
                 *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                 *(_DWORD *)(a1 + 32) & 0x1F,
                 7,
                 16,
                 (__int64)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
                 *(_DWORD *)(a1 + 28),
                 *(_DWORD *)(a1 + 32) & 0x1F,
                 (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                 v7,
                 a4,
                 v19);
    }
  }
  return result;
}
