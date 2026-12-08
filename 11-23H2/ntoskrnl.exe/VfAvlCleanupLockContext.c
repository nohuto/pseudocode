/*
 * XREFs of VfAvlCleanupLockContext
 * Callers:
 *     VerifierIoInitializeRemoveLockEx
 *     VerifierIoWMIRegistrationControl
 *     VfAvlDeleteAllTreeNodes
 *     VfCheckForLookaside
 *     VfCheckForResource
 *     VfDeleteResource
 *     VfDevObjIsDeviceRemoved
 *     VfDevObjMarkDeviceRemoved
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfRemLockDeleteMemoryRange
 *     VfSuspectDriversGetVerifierInformation
 *     VfTargetDriversAdd
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
 *     VfTargetDriversGetNode
 *     VfTargetDriversRemove
 *     VfTargetEtwRegister
 *     VfTargetEtwUnregister
 *     VfTargetRecoverIoCallbacks
 *     VfTargetReplaceIoCallbacks
 *     VfTrackResource
 *     ViDevObjAdd
 *     ViDevObjRemove
 *     ViRemLockDeleteFirstTreeNode
 *     ViRemLockFindSurrogate
 *     ViTargetAddToCounter
 *     ViTargetFreeContiguousMemory
 *     ViTargetIncrementCounter
 *     ViTargetTrackContiguousMemory
 *     ViTargetWMIDeregister
 *     ViTargetWMIRegister
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     ViAvlReleaseTableLockFromDpcLevel
 */

void __fastcall VfAvlCleanupLockContext(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  bool v7; // zf

  if ( (*(_BYTE *)(a1 + 9) & 2) != 0 )
  {
    ViAvlReleaseTableLockFromDpcLevel(*(_QWORD *)a1, a1);
  }
  if ( (*(_BYTE *)(a1 + 9) & 1) != 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 8);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v2 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
        v7 = (v6 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v6;
        if ( v7 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v2);
    *(_BYTE *)(a1 + 9) &= ~1u;
    *(_BYTE *)(a1 + 8) = 0;
  }
}
