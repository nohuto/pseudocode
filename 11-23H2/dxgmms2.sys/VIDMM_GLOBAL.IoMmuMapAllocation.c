/*
 * XREFs of ?IoMmuMapAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapToIommu@VIDMM_SEGMENT@@QEAAJXZ
 * Callees:
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::IoMmuMapAllocation(VIDMM_GLOBAL *this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  struct _MDL *FullMDL; // rsi
  int v6; // ebx
  __int64 LogicalAddress; // rax
  __int64 v8; // r9

  if ( (*((_DWORD *)a2 + 18) & 0x400) != 0 )
  {
    return 0LL;
  }
  FullMDL = VidMmGetFullMDL(a2, 0LL);
  if ( FullMDL )
  {
    v6 = **((_DWORD **)a2 + 69);
    LogicalAddress = SysMmGetLogicalAddress(*((void *const *)a2 + 68));
    LOBYTE(v8) = (v6 & 0x10) != 0;
    return SysMmMapIommuRange(*(_QWORD *)(*((_QWORD *)this + 3) + 224LL), LogicalAddress, (__int64)FullMDL, v8);
  }
  else
  {
    WdLogSingleEntry0(3LL);
    return 3221225495LL;
  }
}
