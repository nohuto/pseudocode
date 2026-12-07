/*
 * XREFs of ?DpiDdiGetVendorAndDevice@@YAXPEAXGPEAG1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiGetVendorAndDevice
 */

void __fastcall DpiDdiGetVendorAndDevice(_DWORD *a1, unsigned __int16 a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  int VirtualGpuType; // ebp
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+48h] [rbp-10h]

  v8 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v8);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v9, v8, 0LL, 1, 0);
  if ( v11 >= 0 )
  {
    DxgkDdiGetVendorAndDevice(*(_QWORD **)(v10 + 3912), VirtualGpuType, a2, a3, a4);
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v9);
}
