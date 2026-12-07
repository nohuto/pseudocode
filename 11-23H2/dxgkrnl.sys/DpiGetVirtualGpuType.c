/*
 * XREFs of ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     ?DpiDdiGetDeviceLocation@@YAXPEAXGPEAGPEAE2@Z
 *     ?DpiDdiGetResourceForBar@@YAJPEAXGGPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     ?DpiDdiGetVendorAndDevice@@YAXPEAXGPEAG1@Z
 *     ?DpiDdiQueryPhysicalFunctionLuid@@YAJPEAXPEAU_LUID@@@Z
 *     ?DpiDdiQueryProbedBars2@@YAJPEAXGPEAK@Z
 *     ?DpiDdiReadVirtualFunctionConfig@@YAJPEAX0GKK@Z
 *     ?DpiDdiReadVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 *     ?DpiDdiResetVirtualFunction@@YAJPEAXG@Z
 *     ?DpiDdiSetVirtualFunctionPowerState@@YAJPEAXGW4_DEVICE_POWER_STATE@@E@Z
 *     ?DpiDdiWriteVirtualFunctionConfig@@YAJPEAXPEBXGKK@Z
 *     ?DpiDdiWriteVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 *     ?DpiQueryVirtualFunctionIndexByLuid@@YAJPEAXU_LUID@@PEAG@Z
 *     ?DpiQueryVirtualFunctionLuid@@YAJPEAXGPEAU_LUID@@@Z
 *     DpiDoInterfaceDereferenceGpuP
 *     DpiDoInterfaceReferenceGpuP
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQuerySrIovInterface
 *     DpiIovGetBackingResource
 *     DpiIovGetMmioRangeCount
 *     DpiIovGetMmioRanges
 *     DpiIovGetVirtualizationFlags
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGetVirtualGpuType(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( *a1 == 1 )
  {
    *a2 = *((_QWORD *)a1 - 674);
  }
  else
  {
    *a2 = *((_QWORD *)a1 - 670);
    return 0LL;
  }
  return result;
}
