/*
 * XREFs of ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 * Callers:
 *     ?AddCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?AssignProcessBudget@VIDMM_GLOBAL@@IEAAXPEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@_K@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 * Callees:
 *     <none>
 */

char __fastcall DXGPROCESS::IsHighPriorityProcess(DXGPROCESS *this)
{
  char v1; // dl

  v1 = 1;
  if ( (*((_DWORD *)this + 106) & 4) == 0 )
  {
    return (*((_DWORD *)this + 108) & 1) != 0;
  }
  return v1;
}
