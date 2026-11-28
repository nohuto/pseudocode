/*
 * XREFs of memset @ 0x1C0010D00
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciGetHPXParameters @ 0x1C000209C (PciGetHPXParameters.c)
 *     PciType0_SetResources @ 0x1C00028A0 (PciType0_SetResources.c)
 *     PciType0_GetRequirements @ 0x1C0003040 (PciType0_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1C0003470 (PciProbeDeviceConfig.c)
 *     PciType0_GetResources @ 0x1C00038B0 (PciType0_GetResources.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0005C50 (PciProbeConfigRegistersRaw.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C000A9C0 (ExpressBridgeDisablePcInterrupt.c)
 *     RtlStringCchPrintfExW @ 0x1C000B120 (RtlStringCchPrintfExW.c)
 *     PciIommuBusInterface_GetDeviceId @ 0x1C000B270 (PciIommuBusInterface_GetDeviceId.c)
 *     PciType1_GetRequirements @ 0x1C000BCB0 (PciType1_GetRequirements.c)
 *     PciType1_GetResources @ 0x1C000BFA0 (PciType1_GetResources.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C000CC08 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciGetRequirementsForVfs @ 0x1C000CDE4 (PciGetRequirementsForVfs.c)
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 *     PciType1_SetResources @ 0x1C000D210 (PciType1_SetResources.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C000D758 (ExpressBridgeEnablePcInterrupt.c)
 *     memcpy_s @ 0x1C000E0D0 (memcpy_s.c)
 *     PciIommuBusInterface_GetSecondaryDeviceId @ 0x1C0010590 (PciIommuBusInterface_GetSecondaryDeviceId.c)
 *     PciEarlyRestoreBus @ 0x1C0016C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0016E60 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0017294 (PciEarlyRestoreSkipAllowed.c)
 *     PciCfgCaptureConfigSpaceForRecord @ 0x1C001B264 (PciCfgCaptureConfigSpaceForRecord.c)
 *     PciExternalReadDeviceConfig @ 0x1C001B450 (PciExternalReadDeviceConfig.c)
 *     PciReadDeviceConfigEx @ 0x1C001B628 (PciReadDeviceConfigEx.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0020400 (ExpressRootPortReadConfigSpace.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C002480C (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0024838 (RtlStringExHandleOtherFlagsW.c)
 *     PciConfigureIdeController @ 0x1C00248F8 (PciConfigureIdeController.c)
 *     PciDeviceResetInterface_DeviceBusSpecificReset @ 0x1C0024BB0 (PciDeviceResetInterface_DeviceBusSpecificReset.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0024D20 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDeviceResetInterface_GetDeviceResetStatus @ 0x1C0024E00 (PciDeviceResetInterface_GetDeviceResetStatus.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C00265A0 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0026C08 (ExpressRootPortBuildPmeRequestors.c)
 *     PciType2_GetRequirements @ 0x1C0029930 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0029BE0 (PciType2_GetResources.c)
 *     PciType2_SetResources @ 0x1C0029E70 (PciType2_SetResources.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002A614 (PciVerifierEnsureTreeConsistancy.c)
 *     PciInitWheaErrorPacket @ 0x1C002A908 (PciInitWheaErrorPacket.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002AB3C (PciRpRcecHandleAerInterrupt.c)
 *     PciWheaCreateErrorRecord @ 0x1C002AEF0 (PciWheaCreateErrorRecord.c)
 *     PciQuerySecureDeviceBootConfiguration @ 0x1C00451C0 (PciQuerySecureDeviceBootConfiguration.c)
 *     PciCfgInitializeRecordContext @ 0x1C0045DD0 (PciCfgInitializeRecordContext.c)
 *     PciDevice_DeviceUsageNotification @ 0x1C0045E10 (PciDevice_DeviceUsageNotification.c)
 *     PciQueryRootBusInterface @ 0x1C0046AD4 (PciQueryRootBusInterface.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C00472E4 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 *     ArbpBuildAllocationStack @ 0x1C0048E80 (ArbpBuildAllocationStack.c)
 *     PciEvaluateDsdForPropertyEx @ 0x1C00496B0 (PciEvaluateDsdForPropertyEx.c)
 *     PciScanBusCompletion @ 0x1C004A648 (PciScanBusCompletion.c)
 *     PciBuildRequirementsList @ 0x1C004BB40 (PciBuildRequirementsList.c)
 *     PciProcessInitialConfig @ 0x1C004CC14 (PciProcessInitialConfig.c)
 *     ArbBootAllocation @ 0x1C004CE60 (ArbBootAllocation.c)
 *     PciGetMessagePolicy @ 0x1C004D1B0 (PciGetMessagePolicy.c)
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 *     PciGetMessageRangeElements @ 0x1C004DD40 (PciGetMessageRangeElements.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C004EA90 (PciUpdateSavedDeviceConfiguration.c)
 *     PciDeviceOnDebugPath @ 0x1C004EB70 (PciDeviceOnDebugPath.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciProcessStartResources @ 0x1C0052A10 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1C0052D00 (PciProcessInterruptDescriptor.c)
 *     PciBridgeInterface_Constructor @ 0x1C0055B90 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewBridgedBus @ 0x1C0057B28 (PciProcessNewBridgedBus.c)
 *     PciQueryBridgeInterface @ 0x1C005855C (PciQueryBridgeInterface.c)
 *     PciIommuBusInterface_Constructor @ 0x1C005A920 (PciIommuBusInterface_Constructor.c)
 *     ExpressPcInitWorkQueue @ 0x1C005C724 (ExpressPcInitWorkQueue.c)
 *     PciQuerySupportedResetTypes @ 0x1C005D96C (PciQuerySupportedResetTypes.c)
 *     PciBridgeStart @ 0x1C005DDEC (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C005DEBC (PciBridgeProcessStartResources.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C005E62C (ExpressBridgeConnectMessageInterrupt.c)
 *     SleepstudyHelperInitializeOnce @ 0x1C005E9A0 (SleepstudyHelperInitializeOnce.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0066F30 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C0067870 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeComputeRequirements @ 0x1C0067D74 (PciBridgeComputeRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C00684F0 (PciBridgeGetRequirementsForDevice.c)
 *     PciFpbFdoInitializeNode @ 0x1C006E768 (PciFpbFdoInitializeNode.c)
 *     PciFpbPdoInitializeNode @ 0x1C006ED6C (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C006F1FC (PciFpbArbiterInitialize.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x1C00707F0 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciBridgeQueryFpgaControlInterface @ 0x1C0070A90 (PciBridgeQueryFpgaControlInterface.c)
 *     WppTraceCallback @ 0x1C0071670 (WppTraceCallback.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1C0071E00 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 *     PciQueryParentResetInterface @ 0x1C0071EE4 (PciQueryParentResetInterface.c)
 *     PciGetMessageDevicePolicy @ 0x1C0072384 (PciGetMessageDevicePolicy.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C00727E4 (ExpressBridgeConnectInterrupt.c)
 *     PciAssignSlotResources @ 0x1C0072F80 (PciAssignSlotResources.c)
 *     PciDeviceConstructNpemInterface @ 0x1C00734C0 (PciDeviceConstructNpemInterface.c)
 *     PciPtmControlInterface_Constructor @ 0x1C0073C90 (PciPtmControlInterface_Constructor.c)
 *     PciRcecAddDevice @ 0x1C0074388 (PciRcecAddDevice.c)
 *     PciRcecQueryHwInformation @ 0x1C0074960 (PciRcecQueryHwInformation.c)
 *     PciRcecInterface_Constructor @ 0x1C0074B60 (PciRcecInterface_Constructor.c)
 *     PciRcecProcessStartResources @ 0x1C0074D10 (PciRcecProcessStartResources.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0075600 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0077250 (VmProxyGetDeviceLocationString.c)
 *     SepSddlAddAceToAcl @ 0x1C0077D58 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C0077F44 (SepSddlGetAclForString.c)
 *     ArbQueryConflict @ 0x1C00797B0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0079B80 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return (void *)_memset_repmovs();
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}
