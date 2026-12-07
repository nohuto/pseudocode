/*
 * XREFs of ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 * Callers:
 *     ?InvalidateAdapterWorkItem@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAU_DEVICE_OBJECT@@PEAX@Z
 *     ?VirtualGpuDriverEscape@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGK_VIRTUALGPUDRIVERESCAPE@@@Z
 *     ?VmBusChannelClosed@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelClosed@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelClosed@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelClosed@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelOpened@DXG_GUEST_GLOBAL_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelOpened@DXG_GUEST_VIRTUALGPU_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelOpened@DXG_HOST_GLOBAL_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelOpened@DXG_HOST_VIRTUALGPU_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelPostStarted@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelPostStarted@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelPostStarted@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelPostStarted@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelStarted@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelStarted@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelStarted@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelStarted@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelSuspend@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelSuspend@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelSuspend@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelSuspend@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQuerySrIovInterface
 *     DpiFlexIovMitigationUpdate
 *     DpiGetVirtualizationFlags
 *     DpiSriovAttach
 *     DpiSriovDetach
 *     DpiSriovEventComplete
 *     DpiSriovNotification
 *     DxgkDdiCreateVirtualGpu
 *     DxgkDdiDestroyVirtualGpu
 *     DxgkDdiGetBackingResource
 *     DxgkDdiGetDeviceLocation
 *     DxgkDdiGetGpuPartitionInfo
 *     DxgkDdiGetMmioRangeCount
 *     DxgkDdiGetMmioRanges
 *     DxgkDdiGetResourceForBar
 *     DxgkDdiGetVendorAndDevice
 *     DxgkDdiGetVirtualGpuInfo
 *     DxgkDdiGetVirtualGpuProfile
 *     DxgkDdiQueryMitigatedRangeCount
 *     DxgkDdiQueryMitigatedRanges
 *     DxgkDdiQueryPhysicalFunctionLuid
 *     DxgkDdiQueryProbedBars
 *     DxgkDdiQueryVirtualFunctionIndexByLuid
 *     DxgkDdiQueryVirtualFunctionLuid
 *     DxgkDdiResetVirtualFunction
 *     DxgkDdiSetGpuPartitionCount
 *     DxgkDdiSetVirtualFunctionPowerState
 *     DxgkDdiSetVirtualGpuVmBus
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pzzq_EtwWriteTransfer
 *     memset
 */

void VgpuTrace(char a1, int a2, void *a3, const unsigned __int16 *a4, wchar_t *Format, ...)
{
  __int64 v9; // rcx
  wchar_t *v10; // r8
  const EVENT_DESCRIPTOR *v11; // rdx
  int v12; // [rsp+30h] [rbp-258h]
  wchar_t Dst[256]; // [rsp+50h] [rbp-238h] BYREF
  va_list ArgList; // [rsp+2B8h] [rbp+30h] BYREF

  va_start(ArgList, Format);
  memset(Dst, 0, sizeof(Dst));
  v10 = Format;
  if ( Format )
  {
    vswprintf_s(Dst, 0x100uLL, Format, ArgList);
  }
  if ( a1 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) == 0 )
    {
      return;
    }
    v12 = 0;
    v11 = (const EVENT_DESCRIPTOR *)&EventGpuPartitioningStart;
  }
  else
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) == 0 )
    {
      return;
    }
    v12 = a2;
    v11 = (const EVENT_DESCRIPTOR *)&EventGpuPartitioningEnd;
  }
  McTemplateK0pzzq_EtwWriteTransfer(v9, v11, (__int64)v10, a3, a4, Dst, v12);
}
