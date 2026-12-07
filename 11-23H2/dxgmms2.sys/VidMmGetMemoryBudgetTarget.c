/*
 * XREFs of ?VidMmGetMemoryBudgetTarget@@YAXPEAVVIDMM_GLOBAL@@PEAK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMemoryBudgetTarget@VIDMM_GLOBAL@@QEAAXPEAK0@Z
 */

void __fastcall VidMmGetMemoryBudgetTarget(struct _KTHREAD **a1, unsigned int *a2, unsigned int *a3)
{
  VIDMM_GLOBAL::GetMemoryBudgetTarget(a1, a2, a3);
}
