/*
 * XREFs of ?IoMmuUnmapAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 */

void __fastcall VIDMM_GLOBAL::IoMmuUnmapAllocation(VIDMM_GLOBAL *this, void **a2, struct _VIDMM_LOCAL_ALLOC *a3)
{
  struct _MDL *FullMDL; // rdi
  int v6; // ebx
  __int64 LogicalAddress; // rax
  __int64 v8; // r9

  if ( ((_DWORD)a2[9] & 0x400) == 0 )
  {
    FullMDL = VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)a2, a3);
    v6 = *(_DWORD *)a2[69];
    LogicalAddress = SysMmGetLogicalAddress(a2[68]);
    LOBYTE(v8) = (v6 & 0x10) != 0;
    SysMmUnmapIommuRange(*(_QWORD *)(*((_QWORD *)this + 3) + 224LL), LogicalAddress, (__int64)FullMDL, v8);
  }
}
