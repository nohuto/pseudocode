/*
 * XREFs of ?DpiDdiGetResourceForBar@@YAJPEAXGGPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiGetResourceForBar
 */

__int64 __fastcall DpiDdiGetResourceForBar(
        _DWORD *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a4)
{
  int VirtualGpuType; // r14d
  unsigned int ResourceForBar; // ebx
  void *v10; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+48h] [rbp-10h]

  v10 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v10);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v11, v10, 0LL, 1, 0);
  ResourceForBar = v13;
  if ( v13 >= 0 )
  {
    ResourceForBar = DxgkDdiGetResourceForBar(*(_QWORD **)(v12 + 3912), VirtualGpuType, a2, a3, (__int64)a4);
    v13 = ResourceForBar;
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v11);
  return ResourceForBar;
}
