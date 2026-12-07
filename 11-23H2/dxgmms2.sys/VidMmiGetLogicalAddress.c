/*
 * XREFs of ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 * Callers:
 *     ?FreeForwardProgressMdl@VIDMM_SEGMENT@@IEAAXXZ
 *     ?InitializeForwardProgressMdl@VIDMM_SEGMENT@@IEAAJXZ
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@1PEAU_MDL@@2131U_DXGK_TRANSFERFLAGS@@1@Z
 *     ?RegisterSchLog@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_SCH_LOG@@@Z
 *     ?RemoveSchLog@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SCH_LOG@@@Z
 * Callees:
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 */

__int64 __fastcall VidMmiGetLogicalAddress(void *a1, __int64 a2)
{
  __int64 result; // rax

  result = SysMmGetLogicalAddress(a1);
  if ( result )
  {
    result += a2;
  }
  return result;
}
