/*
 * XREFs of ?DpiDdiQueryProbedBars2@@YAJPEAXGPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiQueryProbedBars
 */

__int64 __fastcall DpiDdiQueryProbedBars2(_DWORD *a1, unsigned __int16 a2, unsigned int *a3)
{
  int VirtualGpuType; // ebp
  unsigned int ProbedBars; // ebx
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+40h] [rbp-18h]
  void *v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v11);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v8, v11, 0LL, 1, 0);
  ProbedBars = v10;
  if ( v10 >= 0 )
  {
    ProbedBars = DxgkDdiQueryProbedBars(*(_QWORD **)(v9 + 3912), VirtualGpuType, a2, (int *)a3);
    v10 = ProbedBars;
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v8);
  return ProbedBars;
}
