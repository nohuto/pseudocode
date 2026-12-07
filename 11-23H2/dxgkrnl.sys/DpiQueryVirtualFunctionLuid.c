/*
 * XREFs of ?DpiQueryVirtualFunctionLuid@@YAJPEAXGPEAU_LUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiQueryVirtualFunctionLuid
 */

__int64 __fastcall DpiQueryVirtualFunctionLuid(_DWORD *a1, unsigned __int16 a2, struct _LUID *a3)
{
  int v4; // esi
  int VirtualGpuType; // ebp
  unsigned int VirtualFunctionLuid; // ebx
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+40h] [rbp-18h]
  void *v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = a2;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v11);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v8, v11, 0LL, 1, 0);
  VirtualFunctionLuid = v10;
  if ( v10 >= 0 )
  {
    VirtualFunctionLuid = DxgkDdiQueryVirtualFunctionLuid(*(_QWORD **)(v9 + 3912), VirtualGpuType, v4, (__int64)a3);
    v10 = VirtualFunctionLuid;
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v8);
  return VirtualFunctionLuid;
}
