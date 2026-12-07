/*
 * XREFs of ?HampSlsBlockerTreeDeleteCallback@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 * Callers:
 *     ?HampPdcCleanup@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSlsEndScenarioInstance@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@@Z
 * Callees:
 *     ?HampSlsBlockerEntryCleanup@@YAXPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 */

void __fastcall HampSlsBlockerTreeDeleteCallback(struct _RTL_BALANCED_NODE *a1, void *a2)
{
  HampSlsBlockerEntryCleanup((struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *)a1);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
