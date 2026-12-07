/*
 * XREFs of ?DpiDdiResetVirtualFunction@@YAJPEAXG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiResetVirtualFunction
 */

__int64 __fastcall DpiDdiResetVirtualFunction(_DWORD *a1)
{
  int VirtualGpuType; // eax
  unsigned __int16 v2; // r8
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v4);
  return DxgkDdiResetVirtualFunction(*(__int64 **)(*(_QWORD *)(v4 + 64) + 3912LL), VirtualGpuType, v2);
}
