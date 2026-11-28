/*
 * XREFs of PciReadDeviceConfig @ 0x1C0007F20
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     PciProgramInterruptResource @ 0x1C00047AC (PciProgramInterruptResource.c)
 *     PciDisableInterrupts @ 0x1C0004FA8 (PciDisableInterrupts.c)
 *     PciStallForPowerChange @ 0x1C0005020 (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0005130 (PciSetHardwarePowerStatePreamble.c)
 *     PciProgramMsiInterrupt @ 0x1C0005424 (PciProgramMsiInterrupt.c)
 *     PciConnectDevice @ 0x1C000562C (PciConnectDevice.c)
 *     PciType0_SetResources @ 0x1C0005750 (PciType0_SetResources.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     PciMaskMsiInterrupt @ 0x1C000746C (PciMaskMsiInterrupt.c)
 *     PciRestoreDeviceRegisters @ 0x1C00074D0 (PciRestoreDeviceRegisters.c)
 *     PciType0_GetRequirements @ 0x1C00075E0 (PciType0_GetRequirements.c)
 *     PciGetSaveRestoreData @ 0x1C0007C80 (PciGetSaveRestoreData.c)
 *     PciType0_GetResources @ 0x1C0007D10 (PciType0_GetResources.c)
 *     PciBridgeOnVGAPath @ 0x1C000C224 (PciBridgeOnVGAPath.c)
 *     PciDoNotEnumerate @ 0x1C000C4F4 (PciDoNotEnumerate.c)
 *     PciGetHardwarePowerState @ 0x1C000C808 (PciGetHardwarePowerState.c)
 *     PciGetPmeInformation @ 0x1C000CF2C (PciGetPmeInformation.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C000D418 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciDeviceDisableAtomics @ 0x1C0014FB8 (PciDeviceDisableAtomics.c)
 *     PciDeviceEnableAtomics @ 0x1C0015018 (PciDeviceEnableAtomics.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C00159D8 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciDebugDevicePowerCallback @ 0x1C0015A70 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0015BA8 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0015D9C (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0015F74 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0016200 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00179A4 (PciBus_ConventionalWakeTriggered.c)
 *     PciProbeDeviceConfig @ 0x1C001A9C4 (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C001BC30 (PciResetBridge.c)
 *     PciAdjustPmeEnable @ 0x1C001CD34 (PciAdjustPmeEnable.c)
 *     ExpressApplyHPXSettings @ 0x1C0021E90 (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00221C8 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0022204 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressRestorePortRegisters @ 0x1C002245C (ExpressRestorePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0022A74 (ExpressSavePortRegisters.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C0023250 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopUpdateHardware @ 0x1C0023870 (PciFpbPdopUpdateHardware.c)
 *     PciConfigureIdeController @ 0x1C0026EEC (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0027020 (PciNativeIdeInterface_InterruptControl.c)
 *     PciMaskMsiXInterrupt @ 0x1C0027540 (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0027908 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C0027A04 (PciProgramMsiXInterrupt.c)
 *     ExpressDisableSvm @ 0x1C0027CE0 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C0027E8C (ExpressEnableSvm.c)
 *     ExpressQueryAts @ 0x1C0027FA4 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C0028034 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C00280C4 (ExpressQueryPri.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C00281E4 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C0028240 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C00282D4 (ExpressSetPriControl.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002862C (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0028F50 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressSaveLtrCapability @ 0x1C002AED8 (ExpressSaveLtrCapability.c)
 *     PciNpemControlInterface_QueryNpemControl @ 0x1C002B100 (PciNpemControlInterface_QueryNpemControl.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C002B2E0 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C002C360 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002CDA8 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C002CF30 (ExpressSaveTphStEntries.c)
 *     PciType1_GetResources @ 0x1C002D340 (PciType1_GetResources.c)
 *     PciType2_GetResources @ 0x1C002DC80 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C002E128 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C002E1AC (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002E808 (PciVerifierEnsureTreeConsistancy.c)
 *     PciInitWheaErrorPacket @ 0x1C002EBA0 (PciInitWheaErrorPacket.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002EDC8 (PciRpRcecHandleAerInterrupt.c)
 *     PciProcessInterruptDescriptor @ 0x1C004BBB4 (PciProcessInterruptDescriptor.c)
 *     PciApplyInitialHacks @ 0x1C004CBF0 (PciApplyInitialHacks.c)
 *     PciDeviceHasBootConfiguration @ 0x1C004CD48 (PciDeviceHasBootConfiguration.c)
 *     PciBuildCurrentResourceList @ 0x1C004CE60 (PciBuildCurrentResourceList.c)
 *     PciProcessPowerCapability @ 0x1C004D830 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C004D9E0 (PciSaveCapabilityPointers.c)
 *     PciProcessInitialConfig @ 0x1C004EF0C (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C0051890 (PciGetDeviceSupportedLinkSubState.c)
 *     PciScanBusCompletion @ 0x1C0051F1C (PciScanBusCompletion.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0059C50 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciGetInterruptRequirement @ 0x1C0059C90 (PciGetInterruptRequirement.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C005A14C (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005A258 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     PciCfgCaptureMsiCapabilitySize @ 0x1C005AF00 (PciCfgCaptureMsiCapabilitySize.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C005B640 (PciIsFunctionLevelResetSupported.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C005B784 (ExpressCheckDeviceOnRootPort.c)
 *     PciBridgeInterface_Constructor @ 0x1C0068530 (PciBridgeInterface_Constructor.c)
 *     PciCfgCaptureHtCapabilitySize @ 0x1C006B010 (PciCfgCaptureHtCapabilitySize.c)
 *     PciCfgCaptureTphCapabilitySize @ 0x1C006B080 (PciCfgCaptureTphCapabilitySize.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C006B110 (PciCfgCaptureVcCapabilitySize.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C006B440 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C006BFF0 (PciDevice_Stop.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006D698 (PciFunctionLevelDeviceReset.c)
 *     PciIsSecondaryBusResetSupported @ 0x1C006D844 (PciIsSecondaryBusResetSupported.c)
 *     ExpressProcessAerCapability @ 0x1C006FA60 (ExpressProcessAerCapability.c)
 *     ExpressProcessAriCapability @ 0x1C006FBE4 (ExpressProcessAriCapability.c)
 *     ExpressProcessDvsecCapability @ 0x1C006FC64 (ExpressProcessDvsecCapability.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C006FD88 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressProcessNewPort @ 0x1C006FEE8 (ExpressProcessNewPort.c)
 *     ExpressProcessPortRegisters @ 0x1C00701E0 (ExpressProcessPortRegisters.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C0070518 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0070598 (ExpressProcessSriovCapability.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00707C0 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciFpbPdoInitializeNode @ 0x1C007277C (PciFpbPdoInitializeNode.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C00747E0 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciAtsInterface_Constructor @ 0x1C0075520 (PciAtsInterface_Constructor.c)
 *     PciAtsInterface_SetAts @ 0x1C00755E0 (PciAtsInterface_SetAts.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C00769F8 (PciValidateMsiXMemorySpaceStructures.c)
 *     ExpressPcWaitForRootPort @ 0x1C007749C (ExpressPcWaitForRootPort.c)
 *     PciAssignSlotResources @ 0x1C0077C00 (PciAssignSlotResources.c)
 *     PciNpemControlInit @ 0x1C00788AC (PciNpemControlInit.c)
 *     PciRcecInterface_Constructor @ 0x1C007A7A0 (PciRcecInterface_Constructor.c)
 *     PciResizableBarInitialize @ 0x1C007AB18 (PciResizableBarInitialize.c)
 *     PciSetDeviceAcsScenarios @ 0x1C007BBF0 (PciSetDeviceAcsScenarios.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C007C0A0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DC14 (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001AE38 (WPP_RECORDER_SF_DDDDDD_ea_1C001AE38.c)
 */

__int64 __fastcall PciReadDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  int v4; // esi
  size_t v5; // r14
  int v6; // ebx
  ULONG_PTR v7; // r12
  unsigned int v10; // r13d
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rax
  unsigned int v16; // r8d
  __int64 result; // rax
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rbx
  KIRQL v23; // r15
  _DWORD *v24; // r8
  unsigned __int16 CurrentThreadId; // [rsp+68h] [rbp-60h]
  unsigned __int16 CurrentProcessId; // [rsp+70h] [rbp-58h]
  __int64 v27; // [rsp+78h] [rbp-50h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-48h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned int v30; // [rsp+D0h] [rbp+8h]
  KIRQL v31; // [rsp+E0h] [rbp+18h]
  unsigned int v32; // [rsp+E0h] [rbp+18h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v5 = a4;
  v6 = -1;
  v7 = a3;
  v30 = -1;
  v10 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    v27 = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v31 = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v11 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v10 = *(_DWORD *)(v11 + 36);
      if ( v10
        && (v30 = (v10 - 1) % PciCfgAccessLogSize, v12 = *(_QWORD *)(v11 + 40) + 48LL * v30, (*(_DWORD *)v12 & 2) != 0)
        && (*(_DWORD *)v12 & 1) != 0
        && *(_DWORD *)(v12 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v12 + 8) == CurrentThreadId
        && *(void **)(v12 + 40) == retaddr )
      {
        v13 = KeQueryInterruptTimePrecise(&v27);
        ++*(_DWORD *)(v12 + 20);
        *(_QWORD *)(v12 + 32) = v13;
        v10 = *(_DWORD *)(v11 + 36) - 1;
        *(_WORD *)(v12 + 10) = v7;
        *(_WORD *)(v12 + 12) = v5;
      }
      else
      {
        v14 = v10 % PciCfgAccessLogSize;
        *(_DWORD *)(v11 + 36) = v10 + 1;
        v30 = v14;
        v12 = *(_QWORD *)(v11 + 40) + 48LL * v14;
        *(_QWORD *)(v12 + 40) = retaddr;
        *(_DWORD *)v12 = 3;
        *(_WORD *)(v12 + 10) = v7;
        *(_WORD *)(v12 + 12) = v5;
        *(_WORD *)(v12 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v12 + 6) = CurrentProcessId;
        *(_WORD *)(v12 + 8) = CurrentThreadId;
        v15 = KeQueryInterruptTimePrecise(&v27);
        *(_QWORD *)(v12 + 24) = v15;
        *(_QWORD *)(v12 + 32) = v15;
        *(_DWORD *)(v12 + 20) = 1;
      }
      *(_DWORD *)v12 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(v31);
      v6 = v30;
    }
  }
  v16 = 4096;
  if ( (*(_DWORD *)(a1 + 1408) & 0x10000) == 0 )
    v16 = 256;
  if ( (int)v7 + (int)v5 <= v16 )
  {
    Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                                  + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               a2,
               v7,
               v5);
    v32 = result;
    if ( v6 != -1 )
    {
      if ( a2 && (_DWORD)v5 )
      {
        v18 = 4LL;
        if ( (unsigned int)v5 < 4 )
          v18 = (unsigned int)v5;
        v19 = 0;
        do
        {
          v20 = *a2++;
          v21 = v20 << v19;
          v19 += 8;
          v4 |= v21;
          --v18;
        }
        while ( v18 );
      }
      v22 = *(_QWORD *)(a1 + 80);
      v23 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 8));
      if ( *(_DWORD *)(v22 + 36) - v10 <= PciCfgAccessLogSize )
      {
        v24 = (_DWORD *)(*(_QWORD *)(v22 + 40) + 48LL * v30);
        *v24 |= 4u;
        v24[4] = v4;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v22 + 8));
      KeLowerIrql(v23);
      result = v32;
    }
    if ( (_DWORD)result != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        *(_DWORD *)(a1 + 32) & 0x1F,
        7,
        12,
        (__int64)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
        *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        v7,
        v5,
        v16);
    }
    return (__int64)memset(a2, 255, v5);
  }
  return result;
}
