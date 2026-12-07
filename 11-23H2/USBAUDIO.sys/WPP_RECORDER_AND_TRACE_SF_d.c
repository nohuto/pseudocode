/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_d
 * Callers:
 *     ?AddFileToOpenHandles@CSidebandDevice@@AEAAJPEAU_FILE_OBJECT@@@Z
 *     ?CancelPendingIrps@CSidebandDevice@@UEAAJXZ
 *     ?CloseAllPinInstances@CSidebandDevice@@UEAAJXZ
 *     ?CreateKsPin@CSidebandDevice@@AEAAJKPEATKSDATAFORMAT@@PEAPEAU_KSPIN@@@Z
 *     ?DeInitIoQueue@CSidebandDevice@@UEAAJXZ
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetDeviceContainerId@CSidebandDevice@@AEAAJPEAU_GUID@@@Z
 *     ?GetDeviceDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetErrorStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetFilterInstance@CSidebandDevice@@AEAAJPEAPEAX@Z
 *     ?GetMuteImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMutePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetNodesInPath@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KKPEAU_LIST_ENTRY@@@Z
 *     ?GetNumberOfEndpointsInDevice@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 *     ?GetSidetoneImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 *     ?GetSidetoneVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetStreamStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumeImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?InitializeIoQueue@CSidebandDevice@@UEAAJXZ
 *     ?IntersectDataFormatsWithDataRange@CSidebandDevice@@AEAAJPEAPEATKSDATAFORMAT@@KPEAU_KSPIN_DESCRIPTOR_EX@@PEAEPEAK3@Z
 *     ?IrpMJCloseHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     ?IrpMJCreateHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     ?IrpMJInternalIoControlHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     ?IrpMJIoControlHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     ?IsFeedbackSupported@CSidebandDevice@@AEAAJPEAU_KSDEVICE@@KPEAH@Z
 *     ?IsSupportedSidebandTopology@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@@Z
 *     ?PublishInterface@CSidebandDevice@@UEAAJXZ
 *     ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetVolume@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StartIoQueueThread@CSidebandDevice@@AEAAJXZ
 *     ?StreamClose@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?TraverseBackward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     ?TraverseForward@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@KPEAU_LIST_ENTRY@@@Z
 *     ?TraverseToCaptureBridgePin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 *     ?TraverseToTerminalForDataFlowInPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 *     ?TraverseToTerminalForDataFlowOutPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEBUKSTOPOLOGY_CONNECTION@@PEAK@Z
 *     ?ValidateSupportedSidebandTopologyEndpointCategory@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     ?ValidateSupportedSidebandTopologyPathNodes@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@KK@Z
 *     _lambda_1ab46f8d786e437f5124283015cdf2a7_::operator()
 *     _lambda_383040ae3a0fb7f5886c9fa7f22d00f0_::operator()
 *     _lambda_54b590da5451504ad188b607302821f2_::operator()
 *     _lambda_669f6e3777d049d3571e84c335d39a8d_::operator()
 *     _lambda_816a228c8b7d8639ab7e561e4adfa3ec_::operator()
 *     _lambda_9623573e77ecd9e21901cd71a385e3bc_::operator()
 *     _lambda_9941f52df6e4fe84e0488a5695633101_::operator()
 *     _lambda_fc1b195165d1d50f985f4c2976c13440_::operator()
 *     DeInitSideband
 *     DeviceStart
 *     InitializeSideband
 *     IsSidebandSupported
 *     PropertyGetBoolean
 *     PropertyGetDbLevel
 *     PropertySetBoolean
 *     PropertySetDbLevel
 *     PropertySetFeatureValue
 *     SidebandDispatchIrp
 *     UsbAudioIrpDispatcher
 *     USBCntrlGetSetBoolean
 *     USBCntrlGetSetDbLevel
 *     USBDeviceGetControllerInfo
 *     USBDeviceIsBehindHub
 *     USBHwGetOffloadCapability
 *     USBHwGetTransportResources
 *     USBHwSelectStreamingAudioInterfaceSideband
 *     USBHwSetTransportResources
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_d(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, MessageGuid);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               va,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, 0, MessageFlags, MessageGuid, MessageNumber, va, 4LL, 0LL);
  }
  return result;
}
