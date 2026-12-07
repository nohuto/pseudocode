/*
 * XREFs of ?DpiDdiGetDeviceLocation@@YAXPEAXGPEAGPEAE2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiGetDeviceLocation
 */

void __fastcall DpiDdiGetDeviceLocation(
        _DWORD *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  int VirtualGpuType; // ebp
  void *v9; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+48h] [rbp-10h]

  v9 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v9);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v10, v9, 0LL, 1, 0);
  if ( v12 >= 0 )
  {
    DxgkDdiGetDeviceLocation(*(_QWORD **)(v11 + 3912), VirtualGpuType, a2, a3, a4, a5);
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v10);
}
