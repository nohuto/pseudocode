/*
 * XREFs of ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJXZ
 *     ?VidMmMapGpuVA@@YAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI@Z
 *     ?VidMmMapPagingProcessGpuVA@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@IPEA_K@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 */

__int64 __fastcall VIDMM_GLOBAL::MapGpuVA(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct _KTHREAD **a3,
        VIDMM_FENCE_STORAGE_PAGE **a4,
        unsigned __int64 *a5,
        unsigned int a6,
        bool a7)
{
  struct VIDMM_DEVICE *v8; // rdi
  __int64 v10; // r8

  v8 = a2;
  if ( !a7 )
  {
    if ( !a3 )
    {
      if ( DXGPROCESS::GetCurrent() && (v10 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
      {
        a3 = *(struct _KTHREAD ***)(v10 + 8);
      }
      else
      {
        a3 = 0LL;
      }
    }
    return VIDMM_FENCE_STORAGE_PAGE::MapGpuVA(*a4, this, v8, a3, (struct VIDMM_MONITORED_FENCE_STORAGE *)a4, a5, a6, a7);
  }
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL) + 55LL) )
  {
    a3 = (struct _KTHREAD **)*((_QWORD *)this + 5048);
    if ( !a2 )
    {
      v8 = (struct VIDMM_DEVICE *)*((_QWORD *)this + 5049);
    }
    return VIDMM_FENCE_STORAGE_PAGE::MapGpuVA(*a4, this, v8, a3, (struct VIDMM_MONITORED_FENCE_STORAGE *)a4, a5, a6, a7);
  }
  *a5 = 0LL;
  return 0LL;
}
