/*
 * XREFs of ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoInitializeFdo
 *     DpiKsrStopAdapter
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?SmmDeinitializeIommu@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmIommuDeleteDevice@@YAJPEAU_IOMMU_DMA_DEVICE@@@Z
 *     ?SysMmCreateLiveDump@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 */

void __fastcall SysMmDestroyAdapter(struct SYSMM_ADAPTER *a1, __int64 a2)
{
  _QWORD *v2; // r9
  _QWORD *v4; // r8
  __int64 i; // rdi
  struct SYSMM_LOGICAL_BLOCK *v6; // rdx
  struct SYSMM_LOGICAL_ALLOCATOR *v7; // rcx
  char *v8; // rcx
  unsigned int j; // edi
  struct _IOMMU_DMA_DEVICE **v10; // rsi
  __int64 v11; // [rsp+20h] [rbp-18h]

  v2 = (_QWORD *)((char *)a1 + 40);
  if ( (_QWORD *)*v2 != v2 )
  {
    if ( (dword_1C0140CD0 & 0x20) != 0 )
    {
      WdLogSingleEntry5(0LL, 484LL, 6LL, (__int64)a1, (__int64)v2, 0LL);
    }
    else
    {
      SysMmCreateLiveDump((__int64)a1, a2, (__int64)a1, (__int64)v2, v11, 1u);
    }
  }
  v4 = (_QWORD *)*((_QWORD *)a1 + 48);
  if ( v4 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 7); i = (unsigned int)(i + 1) )
    {
      v6 = (struct SYSMM_LOGICAL_BLOCK *)v4[3 * i + 2];
      if ( v6 )
      {
        SmmFreeLogicalAddress(*((struct SYSMM_LOGICAL_ALLOCATOR **)a1 + 46), v6);
        v4 = (_QWORD *)*((_QWORD *)a1 + 48);
      }
    }
    ExFreePoolWithTag(v4, 0);
  }
  SmmDeinitializeIommu(a1);
  v7 = (struct SYSMM_LOGICAL_ALLOCATOR *)*((_QWORD *)a1 + 46);
  if ( v7 )
  {
    SmmDestroyLogicalAllocator(v7);
  }
  v8 = (char *)*((_QWORD *)a1 + 47);
  if ( v8 )
  {
    for ( j = 0; j < *((_DWORD *)a1 + 6); ++j )
    {
      v10 = (struct _IOMMU_DMA_DEVICE **)&v8[16 * j];
      if ( *v10 )
      {
        SmmIommuDeleteDevice(*v10);
        *v10 = 0LL;
        v8 = (char *)*((_QWORD *)a1 + 47);
      }
    }
    ExFreePoolWithTag(v8, 0);
  }
  operator delete(a1);
}
