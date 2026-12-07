/*
 * XREFs of ?FreeForwardProgressMdl@VIDMM_SEGMENT@@IEAAXXZ
 * Callers:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall VIDMM_SEGMENT::FreeForwardProgressMdl(VIDMM_SEGMENT *this)
{
  __int64 v2; // rbx
  __int64 LogicalAddress; // rax
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v8; // rax
  _MDL *v9; // rcx

  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 40179LL) )
  {
    v2 = *(_QWORD *)(*((_QWORD *)this + 33) + 8LL);
    LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 61), 0LL);
    SysMmUnmapIommuRange(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL), LogicalAddress, v2, 0LL);
    v4 = (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)*((_QWORD *)this + 61);
    if ( v4 )
    {
      SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL), v4);
    }
  }
  v5 = *((_QWORD *)this + 32);
  if ( v5 )
  {
    v6 = *(_QWORD *)(*((_QWORD *)this + 33) + 8LL);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 6))(v5, v6);
    *((_QWORD *)this + 32) = 0LL;
  }
  v8 = *((_QWORD *)this + 33);
  if ( v8 )
  {
    v9 = *(_MDL **)(v8 + 8);
    if ( v9 )
    {
      MmFreePagesFromMdl(v9);
      ExFreePoolWithTag(*(PVOID *)(*((_QWORD *)this + 33) + 8LL), 0);
    }
    operator delete(*((void **)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
}
