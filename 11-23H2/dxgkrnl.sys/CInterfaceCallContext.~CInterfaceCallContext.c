/*
 * XREFs of ??1CInterfaceCallContext@@QEAA@XZ
 * Callers:
 *     ?DpiDdiGetDeviceLocation@@YAXPEAXGPEAGPEAE2@Z
 *     ?DpiDdiGetResourceForBar@@YAJPEAXGGPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     ?DpiDdiGetVendorAndDevice@@YAXPEAXGPEAG1@Z
 *     ?DpiDdiQueryPhysicalFunctionLuid@@YAJPEAXPEAU_LUID@@@Z
 *     ?DpiDdiQueryProbedBars2@@YAJPEAXGPEAK@Z
 *     ?DpiDdiReadVirtualFunctionConfig@@YAJPEAX0GKK@Z
 *     ?DpiDdiReadVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 *     ?DpiDdiSetVirtualFunctionPowerState@@YAJPEAXGW4_DEVICE_POWER_STATE@@E@Z
 *     ?DpiDdiWriteVirtualFunctionConfig@@YAJPEAXPEBXGKK@Z
 *     ?DpiDdiWriteVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 *     ?DpiQueryVirtualFunctionIndexByLuid@@YAJPEAXU_LUID@@PEAG@Z
 *     ?DpiQueryVirtualFunctionLuid@@YAJPEAXGPEAU_LUID@@@Z
 *     ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     DpiFdoDispatchIoctl
 *     DpiFlexIovMitigationUpdate
 *     DpiIovGetBackingResource
 *     DpiIovGetMmioRangeCount
 *     DpiIovGetMmioRanges
 *     DpiIovGetVirtualizationFlags
 *     DpiMitigatedRangeUpdate
 *     DpiSriovAttach
 *     DpiSriovDetach
 *     DpiSriovNotification
 * Callees:
 *     DpiEnableD3Requests
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkReleaseAdapterStopResetSync
 */

void __fastcall CInterfaceCallContext::~CInterfaceCallContext(CInterfaceCallContext *this)
{
  PVOID *v2; // rbx
  __int64 v3; // r8

  if ( *((_BYTE *)this + 20) )
  {
    v2 = (PVOID *)((char *)this + 8);
    if ( *((_BYTE *)this + 21) )
    {
      *((_BYTE *)*v2 + 5468) = 0;
      ExReleasePushLockExclusiveEx((PULONG_PTR)*v2 + 678, 0);
      DpiReleaseCoreSyncAccessSafe(*(struct _DEVICE_OBJECT **)this, 0, v3);
    }
    if ( *((_BYTE *)this + 22) )
    {
      *((_BYTE *)*v2 + 5468) = 0;
      DxgkReleaseAdapterStopResetSync(*((_QWORD *)*v2 + 489), 0);
    }
    if ( *((_BYTE *)this + 23) )
    {
      if ( *((_BYTE *)*v2 + 484) )
      {
        DpiEnableD3Requests(*((_QWORD *)*v2 + 3));
      }
      ExReleaseResourceLite(*((PERESOURCE *)*v2 + 21));
      KeLeaveCriticalRegion();
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)*v2 + 2, *v2, 0x20u);
  }
}
