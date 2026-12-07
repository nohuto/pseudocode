/*
 * XREFs of ?DpiQueryVirtualFunctionIndexByLuid@@YAJPEAXU_LUID@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiQueryVirtualFunctionIndexByLuid
 */

__int64 __fastcall DpiQueryVirtualFunctionIndexByLuid(_DWORD *a1, struct _LUID a2, unsigned __int16 *a3)
{
  int VirtualGpuType; // esi
  unsigned int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+40h] [rbp-18h]
  struct _LUID v10; // [rsp+68h] [rbp+10h] BYREF
  void *v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = a2;
  v11 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v11);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v7, v11, 0LL, 1, 0);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v5 = DxgkDdiQueryVirtualFunctionIndexByLuid(*(_QWORD **)(v8 + 3912), VirtualGpuType, &v10, a3);
    v9 = v5;
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v7);
  return v5;
}
