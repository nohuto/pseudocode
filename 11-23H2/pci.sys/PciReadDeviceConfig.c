/*
 * XREFs of PciReadDeviceConfig
 * Callers:
 *     ExpressApplyHPXSettings
 *     ExpressBridgeFindPcTriggeredDevice
 *     ExpressCheckDeviceOnRootPort
 *     ExpressCheckForPendingTransactions
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressCompatibilitySaveExtendedCapabilities
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressDisableSvm
 *     ExpressEnableSvm
 *     ExpressInitializeNewCompatibilityPort
 *     ExpressPcProcessWorkQueueItem
 *     ExpressPcWaitForRootPort
 *     ExpressProcessAerCapability
 *     ExpressProcessAriCapability
 *     ExpressProcessDvsecCapability
 *     ExpressProcessExtendedPortCapabilities
 *     ExpressProcessNewPort
 *     ExpressProcessPortRegisters
 *     ExpressProcessSerialNumberCapability
 *     ExpressProcessSriovCapability
 *     ExpressQueryAts
 *     ExpressQueryPasid
 *     ExpressQueryPri
 *     ExpressRestorePortRegisters
 *     ExpressSaveExtendedPortCapabilityPointers
 *     ExpressSaveLtrCapability
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     ExpressSaveTphStEntries
 *     ExpressSetOutstandingPageRequests
 *     ExpressSetPasidControl
 *     ExpressSetPriControl
 *     PciAccessRom
 *     PciAdjustPmeEnable
 *     PciAgpTargetInterface_Constructor
 *     PciApplyInitialHacks
 *     PciAssignSlotResources
 *     PciAtsInterface_Constructor
 *     PciAtsInterface_SetAts
 *     PciBridgeInterface_Constructor
 *     PciBridgeOnVGAPath
 *     PciBuildCurrentResourceList
 *     PciBus_ConventionalWakeTriggered
 *     PciCfgCaptureHtCapabilitySize
 *     PciCfgCaptureMsiCapabilitySize
 *     PciCfgCaptureTphCapabilitySize
 *     PciCfgCaptureVcCapabilitySize
 *     PciCheckDevicePathBusMasterEnabled
 *     PciConfigureIdeController
 *     PciConnectDevice
 *     PciDebugDevicePowerCallback
 *     PciDevice_Stop
 *     PciDeviceDisableAtomics
 *     PciDeviceEnableAtomics
 *     PciDeviceHasBootConfiguration
 *     PciDisableInterrupts
 *     PciDisableSriovDecodes
 *     PciDisconnectDevice
 *     PciDoNotEnumerate
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEarlyRestoreSkipAllowed
 *     PciEnableSriovDecodes
 *     PciFpbPdoInitializeNode
 *     PciFpbPdopUpdateHardware
 *     PciFpbPdoReadCapabilityByOffset
 *     PciFpgaControlInterface_ControlErrorReporting
 *     PciFunctionLevelDeviceReset
 *     PciGetDeviceSupportedLinkSubState
 *     PciGetHardwarePowerState
 *     PciGetInterruptRequirement
 *     PciGetPmeInformation
 *     PciGetSaveRestoreData
 *     PciInitWheaErrorPacket
 *     PciIsFunctionLevelResetSupported
 *     PciIsNonHotplugBridgeWithNoChildren
 *     PciIsSecondaryBusResetSupported
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciNativeIdeInterface_InterruptControl
 *     PciNpemControlInit
 *     PciNpemControlInterface_QueryNpemControl
 *     PciNpemControlReadModifyWriteSync
 *     PciPowerDownDeviceByPolicy
 *     PciProbeDeviceConfig
 *     PciProcessInitialConfig
 *     PciProcessInterruptDescriptor
 *     PciProcessNewDevice
 *     PciProcessPowerCapability
 *     PciProgramHtMsiMapCapability
 *     PciProgramInterruptResource
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciRcecInterface_Constructor
 *     PciResetBridge
 *     PciResizableBarInitialize
 *     PciRestoreDeviceRegisters
 *     PciRpRcecHandleAerInterrupt
 *     PciSaveCapabilityPointers
 *     PciScanBusCompletion
 *     PciSetDeviceAcsScenarios
 *     PciSetHardwarePowerStatePreamble
 *     PciStallForPowerChange
 *     PciType0_GetRequirements
 *     PciType0_GetResources
 *     PciType0_SetResources
 *     PciType1_GetResources
 *     PciType2_GetResources
 *     PciValidateMsiXMemorySpaceStructures
 *     PciVerifierEnsureTreeConsistancy
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage
 *     memset
 *     WPP_RECORDER_SF_DDDDDD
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
  ULONG64 v13; // rax
  unsigned int v14; // edx
  ULONG64 v15; // rax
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
  unsigned __int64 QpcTimeStamp; // [rsp+78h] [rbp-50h] BYREF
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
    QpcTimeStamp = 0LL;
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
        v13 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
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
        v15 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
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
  {
    v16 = 256;
  }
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
        {
          v18 = (unsigned int)v5;
        }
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
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        *(_DWORD *)(a1 + 32) & 0x1F,
        7u,
        0xCu,
        (LPGUID)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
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
