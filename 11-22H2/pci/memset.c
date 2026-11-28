/*
 * XREFs of memset @ 0x1C000E480
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001540 (PciBusInterface_GetBusData.c)
 *     PciProcessInterruptMessageData @ 0x1C0004114 (PciProcessInterruptMessageData.c)
 *     PciGetDeviceExtensionIdentifier @ 0x1C0004ABC (PciGetDeviceExtensionIdentifier.c)
 *     PciGetRequirementsForVfs @ 0x1C000533C (PciGetRequirementsForVfs.c)
 *     PciProgramMsiInterrupt @ 0x1C0005424 (PciProgramMsiInterrupt.c)
 *     PciType0_SetResources @ 0x1C0005750 (PciType0_SetResources.c)
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciType0_GetRequirements @ 0x1C00075E0 (PciType0_GetRequirements.c)
 *     PciType0_GetResources @ 0x1C0007D10 (PciType0_GetResources.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000A580 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciGetHPXParameters @ 0x1C000B254 (PciGetHPXParameters.c)
 *     RtlStringCchPrintfExW @ 0x1C000BCF0 (RtlStringCchPrintfExW.c)
 *     PciIommuBusInterface_GetDeviceId @ 0x1C000BEF0 (PciIommuBusInterface_GetDeviceId.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C000C674 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     RootPmeEventDispatcher @ 0x1C000C840 (RootPmeEventDispatcher.c)
 *     memcpy_s @ 0x1C000D7C4 (memcpy_s.c)
 *     PciEarlyRestoreBus @ 0x1C0015BA8 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0015D9C (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0015F74 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0016200 (PciEarlyRestoreSkipAllowed.c)
 *     PciCfgCaptureConfigSpaceForRecord @ 0x1C001A694 (PciCfgCaptureConfigSpaceForRecord.c)
 *     PciExternalReadDeviceConfig @ 0x1C001A7EC (PciExternalReadDeviceConfig.c)
 *     PciProbeDeviceConfig @ 0x1C001A9C4 (PciProbeDeviceConfig.c)
 *     PciReadDeviceConfigEx @ 0x1C001AA5C (PciReadDeviceConfigEx.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0022830 (ExpressRootPortReadConfigSpace.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C0026E00 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0026E2C (RtlStringExHandleOtherFlagsW.c)
 *     PciConfigureIdeController @ 0x1C0026EEC (PciConfigureIdeController.c)
 *     PciDeviceResetInterface_DeviceBusSpecificReset @ 0x1C00271B0 (PciDeviceResetInterface_DeviceBusSpecificReset.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0027330 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDeviceResetInterface_GetDeviceResetStatus @ 0x1C0027410 (PciDeviceResetInterface_GetDeviceResetStatus.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00284D8 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0028584 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0028F50 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0029550 (ExpressRootPortBuildPmeRequestors.c)
 *     PciType1_GetRequirements @ 0x1C002CFA0 (PciType1_GetRequirements.c)
 *     PciType1_GetResources @ 0x1C002D340 (PciType1_GetResources.c)
 *     PciType1_SetResources @ 0x1C002D710 (PciType1_SetResources.c)
 *     PciType2_GetRequirements @ 0x1C002D9D0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C002DC80 (PciType2_GetResources.c)
 *     PciType2_SetResources @ 0x1C002DF50 (PciType2_SetResources.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x1C002E464 (PciUnconfigureTraditionalMemoryWindows.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002E808 (PciVerifierEnsureTreeConsistancy.c)
 *     PciInitWheaErrorPacket @ 0x1C002EBA0 (PciInitWheaErrorPacket.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002EDC8 (PciRpRcecHandleAerInterrupt.c)
 *     PciWheaCreateErrorRecord @ 0x1C002F1C0 (PciWheaCreateErrorRecord.c)
 *     PciCreateControlDevice @ 0x1C0049EA0 (PciCreateControlDevice.c)
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 *     PciProcessStartResources @ 0x1C004B7F0 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1C004BBB4 (PciProcessInterruptDescriptor.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C004C02C (PciUpdateSavedDeviceConfiguration.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciEvaluateDsdForPropertyEx @ 0x1C004C784 (PciEvaluateDsdForPropertyEx.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciBuildRequirementsList @ 0x1C004E470 (PciBuildRequirementsList.c)
 *     ArbBootAllocation @ 0x1C004ECF0 (ArbBootAllocation.c)
 *     PciProcessInitialConfig @ 0x1C004EF0C (PciProcessInitialConfig.c)
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 *     PciPreScanSubtree @ 0x1C0051978 (PciPreScanSubtree.c)
 *     PciScanBusCompletion @ 0x1C0051F1C (PciScanBusCompletion.c)
 *     ArbpBuildAllocationStack @ 0x1C0053BE0 (ArbpBuildAllocationStack.c)
 *     PciQueryRootBusInterface @ 0x1C0054918 (PciQueryRootBusInterface.c)
 *     PciDevice_DeviceUsageNotification @ 0x1C0055170 (PciDevice_DeviceUsageNotification.c)
 *     ArbRetestAllocation @ 0x1C00553E0 (ArbRetestAllocation.c)
 *     BusPowerRegisterPep @ 0x1C0055964 (BusPowerRegisterPep.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0057AC0 (VmProxyGetDeviceLocationString.c)
 *     PciIommuBusInterface_Constructor @ 0x1C0057E60 (PciIommuBusInterface_Constructor.c)
 *     PciDeviceOnDebugPath @ 0x1C0059FA8 (PciDeviceOnDebugPath.c)
 *     PciQuerySupportedResetTypes @ 0x1C005B584 (PciQuerySupportedResetTypes.c)
 *     SleepstudyHelperInitializeOnce @ 0x1C005BB70 (SleepstudyHelperInitializeOnce.c)
 *     PciCfgInitializeRecordContext @ 0x1C005C540 (PciCfgInitializeRecordContext.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0065080 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C0065720 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeComputeRequirements @ 0x1C0066BB4 (PciBridgeComputeRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0067E98 (PciBridgeGetRequirementsForDevice.c)
 *     PciBridgeInterface_Constructor @ 0x1C0068530 (PciBridgeInterface_Constructor.c)
 *     PciBridgeProcessStartResources @ 0x1C0068EC4 (PciBridgeProcessStartResources.c)
 *     PciBridgeStart @ 0x1C0069190 (PciBridgeStart.c)
 *     PciProcessNewBridgedBus @ 0x1C0069408 (PciProcessNewBridgedBus.c)
 *     PciQueryBridgeInterface @ 0x1C0069C88 (PciQueryBridgeInterface.c)
 *     PciCleanupCtrlDevExt @ 0x1C006B6E4 (PciCleanupCtrlDevExt.c)
 *     PciQuerySecureDeviceBootConfiguration @ 0x1C006D8D8 (PciQuerySecureDeviceBootConfiguration.c)
 *     PciFpbFdoInitializeNode @ 0x1C0072180 (PciFpbFdoInitializeNode.c)
 *     PciFpbPdoInitializeNode @ 0x1C007277C (PciFpbPdoInitializeNode.c)
 *     PciFpbArbiterInitialize @ 0x1C0072C30 (PciFpbArbiterInitialize.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x1C00743E0 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciBridgeQueryFpgaControlInterface @ 0x1C0074680 (PciBridgeQueryFpgaControlInterface.c)
 *     WppTraceCallback @ 0x1C0075290 (WppTraceCallback.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1C0075A50 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 *     PciQueryParentResetInterface @ 0x1C0075B34 (PciQueryParentResetInterface.c)
 *     PciGetMessageDevicePolicy @ 0x1C007628C (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C00765B0 (PciGetMessageRangeElements.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C0076ED4 (ExpressBridgeConnectInterrupt.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C0077074 (ExpressBridgeConnectMessageInterrupt.c)
 *     ExpressPcInitWorkQueue @ 0x1C007730C (ExpressPcInitWorkQueue.c)
 *     ExpressPcRecoveryResetDevice @ 0x1C0077390 (ExpressPcRecoveryResetDevice.c)
 *     PciAssignSlotResources @ 0x1C0077C00 (PciAssignSlotResources.c)
 *     PciDeviceConstructNpemInterface @ 0x1C00787A0 (PciDeviceConstructNpemInterface.c)
 *     PciPtmControlInterface_Constructor @ 0x1C00798B0 (PciPtmControlInterface_Constructor.c)
 *     PciRcecAddDevice @ 0x1C0079FA8 (PciRcecAddDevice.c)
 *     PciRcecQueryHwInformation @ 0x1C007A594 (PciRcecQueryHwInformation.c)
 *     PciRcecInterface_Constructor @ 0x1C007A7A0 (PciRcecInterface_Constructor.c)
 *     PciRcecProcessStartResources @ 0x1C007A950 (PciRcecProcessStartResources.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C007B240 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C007D308 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     SeSddlSecurityDescriptorFromSDDL @ 0x1C007EB80 (SeSddlSecurityDescriptorFromSDDL.c)
 *     SepSddlAddAceToAcl @ 0x1C007EC54 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x1C007EE40 (SepSddlGetAclForString.c)
 *     SepSddlSecurityDescriptorFromSDDLString @ 0x1C007F434 (SepSddlSecurityDescriptorFromSDDLString.c)
 *     CmRegUtilUcValueGetFullBuffer @ 0x1C007FF38 (CmRegUtilUcValueGetFullBuffer.c)
 *     CmpRegUtilAllocateUnicodeString @ 0x1C00802BC (CmpRegUtilAllocateUnicodeString.c)
 *     ArbQueryConflict @ 0x1C0080700 (ArbQueryConflict.c)
 *     memset$thunk$772440563353939046 @ 0x1C0081010 (memset$thunk$772440563353939046.c)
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
