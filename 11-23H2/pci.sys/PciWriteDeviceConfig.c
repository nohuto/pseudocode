/*
 * XREFs of PciWriteDeviceConfig
 * Callers:
 *     ExpressApplyHPXSettings
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressDisablePri
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain
 *     ExpressEnablePri
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sState
 *     ExpressPcClearInterruptStatus
 *     ExpressPcClearTriggerStatus
 *     ExpressPortObffDisable
 *     ExpressPortObffEnable
 *     ExpressProcessAerCapability
 *     ExpressProcessSriovCapability
 *     ExpressRestorePortRegisters
 *     ExpressRestoreTphRequesterCapability
 *     ExpressSetAtsControl
 *     ExpressSetOutstandingPageRequests
 *     ExpressSetPasidControl
 *     ExpressSetPriControl
 *     PciAccessRom
 *     PciAdjustPmeEnable
 *     PciApplyInitialHacks
 *     PciBridgeInterface_AriForwardingEnable
 *     PciBridgeInterface_ControlErrorReporting
 *     PciBridgeInterface_ObffControl
 *     PciBridgeInterface_SetLtrEnable
 *     PciClearAerStatus
 *     PciConfigureBusNumbers
 *     PciConfigureIdeController
 *     PciConnectDevice
 *     PciDebugDevicePowerCallback
 *     PciDeviceDisableAtomics
 *     PciDeviceEnableAtomics
 *     PciDisableInterrupts
 *     PciDisableSriovDecodes
 *     PciDisconnectDevice
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEnableSriovDecodes
 *     PciExtendBusNumberRange
 *     PciFpbPdoEnableFpbMechanisms
 *     PciFpbPdopProgramBusNumber
 *     PciFpbPdopUpdateHardware
 *     PciFpbPdopWriteDescriptor
 *     PciFpbPdoWriteCapabilityByOffset
 *     PciFpgaControlInterface_ControlErrorReporting
 *     PciFunctionLevelDeviceReset
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciNativeIdeInterface_InterruptControl
 *     PciNpemControlReadModifyWriteSync
 *     PciPowerDownDevice
 *     PciPowerDownDeviceByPolicy
 *     PciProbeDeviceConfig
 *     PciProcessInitialConfig
 *     PciProcessNewDevice
 *     PciProcessPowerCapability
 *     PciProgramHtMsiMapCapability
 *     PciProgramInterruptResource
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciPtmControlInterface_Disable
 *     PciPtmControlInterface_Enable
 *     PciReconnectDevice
 *     PciResetBridge
 *     PciRestoreDeviceRegisters
 *     PciRoutingInterface_UpdateInterruptLine
 *     PciScanBusCompletion
 *     PciSetDeviceAcsScenarios
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 *     PciType0_GetRequirements
 *     PciType0_SetResources
 *     PciType1_SetResources
 *     PciType2_SetResources
 *     PciUnconfigureTraditionalBusNumber
 *     PciUnconfigureTraditionalMemoryWindows
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage
 *     WPP_RECORDER_SF_DDDDDD
 */

int __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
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
  ULONG64 v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // r8d
  _UNKNOWN **v20; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-50h]
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int16 CurrentThreadId; // [rsp+C0h] [rbp+8h]
  unsigned __int16 CurrentProcessId; // [rsp+C8h] [rbp+10h]
  KIRQL v27; // [rsp+D0h] [rbp+18h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D8h] [rbp+20h]

  v5 = a2;
  v7 = a3;
  if ( a2 && a4 )
  {
    v8 = 4;
    if ( a4 < 4 )
    {
      v8 = a4;
    }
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
  QpcTimeStamp = 0LL;
  if ( v14 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v27 = KfRaiseIrql(0xFu);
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
      v17 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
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
      v17 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v16 + 24) = v17;
      *(_DWORD *)(v16 + 20) = 1;
    }
    *(_DWORD *)v16 |= 4u;
    *(_DWORD *)(v16 + 16) = v9;
    *(_QWORD *)(v16 + 32) = v17;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(v27);
  }
  v19 = 4096;
  if ( (*(_DWORD *)(a1 + 1408) & 0x10000) == 0 )
  {
    v19 = 256;
  }
  if ( (unsigned int)v7 + a4 <= v19 )
  {
    Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
    LODWORD(v20) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 28),
                     *(unsigned int *)(a1 + 32),
                     v5,
                     v7,
                     a4);
    if ( (_DWORD)v20 != a4 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 0LL);
    }
  }
  else
  {
    v20 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v20) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LODWORD(v20) = WPP_RECORDER_SF_DDDDDD(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
                         *(_DWORD *)(a1 + 32) & 0x1F,
                         7u,
                         0x10u,
                         (LPGUID)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
                         *(_DWORD *)(a1 + 28),
                         *(_DWORD *)(a1 + 32) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                         v7,
                         a4,
                         v19);
      }
    }
  }
  return (int)v20;
}
