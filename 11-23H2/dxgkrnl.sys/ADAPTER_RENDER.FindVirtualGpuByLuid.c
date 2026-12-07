/*
 * XREFs of ?FindVirtualGpuByLuid@ADAPTER_RENDER@@QEAAPEAUDXGK_VIRTUAL_GPU@@W4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@@Z
 * Callers:
 *     DpiFdoDispatchIoctl
 *     DxgkDdiQueryVirtualFunctionIndexByLuid
 *     DxgkDdiSetVirtualGpuVmBus
 * Callees:
 *     ?FindVirtualGpuByLuid@DXGVIRTUALGPUMANAGER@@QEAAPEAUDXGK_VIRTUAL_GPU@@PEAU_LUID@@@Z
 */

struct DXGK_VIRTUAL_GPU *__fastcall ADAPTER_RENDER::FindVirtualGpuByLuid(__int64 a1, int a2, struct _LUID *a3)
{
  struct _KTHREAD **v3; // rcx

  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return 0LL;
    }
    v3 = *(struct _KTHREAD ***)(a1 + 1872);
  }
  else
  {
    v3 = *(struct _KTHREAD ***)(a1 + 1864);
  }
  if ( v3 )
  {
    return DXGVIRTUALGPUMANAGER::FindVirtualGpuByLuid(v3, a3);
  }
  return 0LL;
}
