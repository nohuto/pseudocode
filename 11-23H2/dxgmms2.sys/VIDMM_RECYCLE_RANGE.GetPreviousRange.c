/*
 * XREFs of ?GetPreviousRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX22PEAEEE@Z
 *     ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAE@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?SplitAt@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K@Z
 * Callees:
 *     <none>
 */

struct VIDMM_RECYCLE_RANGE *__fastcall VIDMM_RECYCLE_RANGE::GetPreviousRange(VIDMM_RECYCLE_RANGE *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 16);
  if ( v1 == *((_QWORD *)this + 9) + 72LL )
  {
    return 0LL;
  }
  else
  {
    return (struct VIDMM_RECYCLE_RANGE *)(v1 - 120);
  }
}
