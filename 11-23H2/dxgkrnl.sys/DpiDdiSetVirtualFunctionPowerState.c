/*
 * XREFs of ?DpiDdiSetVirtualFunctionPowerState@@YAJPEAXGW4_DEVICE_POWER_STATE@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiSetVirtualFunctionPowerState
 */

__int64 __fastcall DpiDdiSetVirtualFunctionPowerState(
        _DWORD *a1,
        unsigned __int16 a2,
        signed int a3,
        unsigned __int8 a4)
{
  int VirtualGpuType; // r14d
  unsigned int v8; // ebx
  void *v10; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+48h] [rbp-10h]

  v10 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v10);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v11, v10, 0LL, 1, 0);
  v8 = v13;
  if ( v13 >= 0 )
  {
    v8 = DxgkDdiSetVirtualFunctionPowerState(*(_QWORD **)(v12 + 3912), VirtualGpuType, a2, a3, a4);
    v13 = v8;
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v11);
  return v8;
}
