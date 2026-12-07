/*
 * XREFs of VfUtilFreePoolCheckIRQL
 * Callers:
 *     VfCheckForResource
 *     VfDeleteResource
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfSpIoSetCompletionRoutineEx_Exit
 *     VfTargetDriversRemove
 *     VfTrackResource
 *     ViDevObjRemove
 *     ViFreeMapRegisterFile
 *     ViRemLockDeleteFirstTreeNode
 *     ViTargetTrackContiguousMemory
 * Callees:
 *     VfPoolDelayFreeIfPossible
 */

void __fastcall VfUtilFreePoolCheckIRQL(_SLIST_ENTRY *a1)
{
  VfPoolDelayFreeIfPossible(a1, KeGetCurrentIrql() != 2);
}
