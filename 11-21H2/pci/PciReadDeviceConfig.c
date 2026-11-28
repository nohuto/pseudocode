/*
 * XREFs of PciReadDeviceConfig @ 0x1C0003AD0
 * Callers:
 *     PciType0_SetResources @ 0x1C00028A0 (PciType0_SetResources.c)
 *     PciProgramMsiInterrupt @ 0x1C0002A5C (PciProgramMsiInterrupt.c)
 *     PciConnectDevice @ 0x1C0002C18 (PciConnectDevice.c)
 *     PciMaskMsiInterrupt @ 0x1C0002EB4 (PciMaskMsiInterrupt.c)
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C00032D0 (PciRestoreDeviceRegisters.c)
 *     PciProbeDeviceConfig @ 0x1C0003470 (PciProbeDeviceConfig.c)
 *     PciGetSaveRestoreData @ 0x1C00037DC (PciGetSaveRestoreData.c)
 *     PciType0_GetResources @ 0x1C00038B0 (PciType0_GetResources.c)
 *     PciStallForPowerChange @ 0x1C0007BCC (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0007CBC (PciSetHardwarePowerStatePreamble.c)
 *     PciProgramInterruptResource @ 0x1C0007D68 (PciProgramInterruptResource.c)
 *     PciDisableInterrupts @ 0x1C0007E64 (PciDisableInterrupts.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0008384 (PciPowerDownDeviceByPolicy.c)
 *     PciDeviceEnableAtomics @ 0x1C0008CF8 (PciDeviceEnableAtomics.c)
 *     ExpressSaveLtrCapability @ 0x1C0009514 (ExpressSaveLtrCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C000B53C (PciProgramMsiXInterrupt.c)
 *     PciBridgeOnVGAPath @ 0x1C000B834 (PciBridgeOnVGAPath.c)
 *     PciType1_GetResources @ 0x1C000BFA0 (PciType1_GetResources.c)
 *     ExpressRestorePortRegisters @ 0x1C000C9D8 (ExpressRestorePortRegisters.c)
 *     PciGetPmeInformation @ 0x1C000CFBC (PciGetPmeInformation.c)
 *     PciGetHardwarePowerState @ 0x1C000D084 (PciGetHardwarePowerState.c)
 *     PciMaskMsiXInterrupt @ 0x1C000DD80 (PciMaskMsiXInterrupt.c)
 *     PciDeviceDisableAtomics @ 0x1C00164D4 (PciDeviceDisableAtomics.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0016AA0 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciDebugDevicePowerCallback @ 0x1C0016B30 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0016C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0016E60 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0017294 (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0018690 (PciBus_ConventionalWakeTriggered.c)
 *     PciResetBridge @ 0x1C001C0A4 (PciResetBridge.c)
 *     PciAdjustPmeEnable @ 0x1C001C854 (PciAdjustPmeEnable.c)
 *     ExpressApplyHPXSettings @ 0x1C001FD88 (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0020088 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00200C4 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00201C4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0020644 (ExpressSavePortRegisters.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C0020D70 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopUpdateHardware @ 0x1C0021360 (PciFpbPdopUpdateHardware.c)
 *     PciConfigureIdeController @ 0x1C00248F8 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0024A20 (PciNativeIdeInterface_InterruptControl.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0025258 (PciProgramHtMsiMapCapability.c)
 *     ExpressDisableSvm @ 0x1C0025494 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C0025620 (ExpressEnableSvm.c)
 *     ExpressQueryAts @ 0x1C0025720 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C00257B0 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x1C0025840 (ExpressQueryPri.c)
 *     ExpressSetOutstandingPageRequests @ 0x1C0025960 (ExpressSetOutstandingPageRequests.c)
 *     ExpressSetPasidControl @ 0x1C00259BC (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x1C0025A50 (ExpressSetPriControl.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C0025C70 (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C00265A0 (ExpressPcProcessWorkQueueItem.c)
 *     PciNpemControlInterface_QueryNpemControl @ 0x1C0027C10 (PciNpemControlInterface_QueryNpemControl.c)
 *     PciNpemControlReadModifyWriteSync @ 0x1C0027DF0 (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x1C0028ED0 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0029738 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C00298C0 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C0029BE0 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C002A048 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C002A0CC (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002A614 (PciVerifierEnsureTreeConsistancy.c)
 *     PciInitWheaErrorPacket @ 0x1C002A908 (PciInitWheaErrorPacket.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002AB3C (PciRpRcecHandleAerInterrupt.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C004A298 (PciGetDeviceSupportedLinkSubState.c)
 *     PciScanBusCompletion @ 0x1C004A648 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x1C004CC14 (PciProcessInitialConfig.c)
 *     PciApplyInitialHacks @ 0x1C004EDE8 (PciApplyInitialHacks.c)
 *     PciDeviceHasBootConfiguration @ 0x1C004EF34 (PciDeviceHasBootConfiguration.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     ExpressProcessPortRegisters @ 0x1C004FC4C (ExpressProcessPortRegisters.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C004FED4 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciBuildCurrentResourceList @ 0x1C0050140 (PciBuildCurrentResourceList.c)
 *     PciProcessPowerCapability @ 0x1C00509E8 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C0050BB0 (PciSaveCapabilityPointers.c)
 *     PciProcessInterruptDescriptor @ 0x1C0052D00 (PciProcessInterruptDescriptor.c)
 *     PciBridgeInterface_Constructor @ 0x1C0055B90 (PciBridgeInterface_Constructor.c)
 *     ExpressProcessNewPort @ 0x1C005BF6C (ExpressProcessNewPort.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C005C1F8 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressProcessAerCapability @ 0x1C005C470 (ExpressProcessAerCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C005C7A8 (ExpressProcessSerialNumberCapability.c)
 *     PciGetInterruptRequirement @ 0x1C005C8C0 (PciGetInterruptRequirement.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C005CB10 (PciValidateMsiXMemorySpaceStructures.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C005CD00 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C005DA48 (PciIsFunctionLevelResetSupported.c)
 *     PciCfgCaptureMsiCapabilitySize @ 0x1C005DCC0 (PciCfgCaptureMsiCapabilitySize.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C005E814 (ExpressCheckDeviceOnRootPort.c)
 *     PciCfgCaptureHtCapabilitySize @ 0x1C0069C40 (PciCfgCaptureHtCapabilitySize.c)
 *     PciCfgCaptureTphCapabilitySize @ 0x1C0069CB0 (PciCfgCaptureTphCapabilitySize.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C0069D40 (PciCfgCaptureVcCapabilitySize.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C006A070 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C006AB20 (PciDevice_Stop.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006BE5C (PciFunctionLevelDeviceReset.c)
 *     PciIsSecondaryBusResetSupported @ 0x1C006C00C (PciIsSecondaryBusResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C006CA54 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C006CBD8 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C006D060 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C006D0E0 (ExpressProcessSriovCapability.c)
 *     PciFpbPdoInitializeNode @ 0x1C006ED6C (PciFpbPdoInitializeNode.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1C0070BF0 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciAtsInterface_Constructor @ 0x1C00718D0 (PciAtsInterface_Constructor.c)
 *     PciAtsInterface_SetAts @ 0x1C0071990 (PciAtsInterface_SetAts.c)
 *     PciAssignSlotResources @ 0x1C0072F80 (PciAssignSlotResources.c)
 *     PciNpemControlInit @ 0x1C00735B8 (PciNpemControlInit.c)
 *     PciRcecInterface_Constructor @ 0x1C0074B60 (PciRcecInterface_Constructor.c)
 *     PciResizableBarInitialize @ 0x1C0074ED8 (PciResizableBarInitialize.c)
 *     PciSetDeviceAcsScenarios @ 0x1C0075CE8 (PciSetDeviceAcsScenarios.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0076190 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B8B0 (WPP_RECORDER_SF_DDDDDD_ea_1C001B8B0.c)
 */

__int64 __fastcall PciReadDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  int v4; // esi
  size_t v5; // rbp
  unsigned int v6; // edi
  unsigned int v9; // r12d
  unsigned int v10; // r13d
  __int64 v11; // r15
  __int64 v12; // rdi
  unsigned int v13; // edx
  __int64 v14; // rax
  unsigned int v15; // r8d
  __int64 result; // rax
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rbx
  KIRQL v22; // r15
  _DWORD *v23; // r8
  __int64 v24; // rax
  unsigned __int16 CurrentThreadId; // [rsp+68h] [rbp-60h]
  unsigned __int16 CurrentProcessId; // [rsp+70h] [rbp-58h]
  __int64 v27; // [rsp+78h] [rbp-50h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-48h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D0h] [rbp+8h]
  KIRQL v32; // [rsp+E8h] [rbp+20h]
  unsigned int v33; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v5 = a4;
  v6 = a3;
  v9 = -1;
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
      v32 = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v11 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v10 = *(_DWORD *)(v11 + 36);
      if ( v10
        && (v9 = (v10 - 1) % PciCfgAccessLogSize, v12 = *(_QWORD *)(v11 + 40) + 48LL * v9, (*(_DWORD *)v12 & 2) != 0)
        && (*(_DWORD *)v12 & 1) != 0
        && *(_DWORD *)(v12 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v12 + 8) == CurrentThreadId
        && *(void **)(v12 + 40) == retaddr )
      {
        v24 = KeQueryInterruptTimePrecise(&v27);
        ++*(_DWORD *)(v12 + 20);
        *(_QWORD *)(v12 + 32) = v24;
        v10 = *(_DWORD *)(v11 + 36) - 1;
      }
      else
      {
        v13 = v10 % PciCfgAccessLogSize;
        *(_DWORD *)(v11 + 36) = v10 + 1;
        v9 = v13;
        v12 = *(_QWORD *)(v11 + 40) + 48LL * v13;
        *(_QWORD *)(v12 + 40) = retaddr;
        *(_DWORD *)v12 = 3;
        *(_WORD *)(v12 + 10) = a3;
        *(_WORD *)(v12 + 12) = v5;
        *(_WORD *)(v12 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v12 + 6) = CurrentProcessId;
        *(_WORD *)(v12 + 8) = CurrentThreadId;
        v14 = KeQueryInterruptTimePrecise(&v27);
        *(_QWORD *)(v12 + 24) = v14;
        *(_QWORD *)(v12 + 32) = v14;
        *(_DWORD *)(v12 + 20) = 1;
      }
      *(_DWORD *)v12 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(v32);
      v6 = a3;
    }
  }
  v15 = 4096;
  if ( (*(_DWORD *)(a1 + 1408) & 0x10000) == 0 )
    v15 = 256;
  if ( v6 + (unsigned int)v5 > v15 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v15, 11);
    }
    return (__int64)memset(a2, 255, v5);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               a2,
               v6,
               v5);
    v33 = result;
    if ( v9 != -1 )
    {
      if ( a2 && (_DWORD)v5 )
      {
        v17 = 4LL;
        if ( (unsigned int)v5 < 4 )
          v17 = (unsigned int)v5;
        v18 = 0;
        do
        {
          v19 = *a2++;
          v20 = v19 << v18;
          v18 += 8;
          v4 |= v20;
          --v17;
        }
        while ( v17 );
      }
      v21 = *(_QWORD *)(a1 + 80);
      v22 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 8));
      if ( *(_DWORD *)(v21 + 36) - v10 <= PciCfgAccessLogSize )
      {
        v23 = (_DWORD *)(*(_QWORD *)(v21 + 40) + 48LL * v9);
        *v23 |= 4u;
        v23[4] = v4;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 8));
      KeLowerIrql(v22);
      result = v33;
      v6 = a3;
    }
    if ( (_DWORD)result != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v6, 1uLL);
  }
  return result;
}
