/*
 * XREFs of VfAvlInitializeLockContext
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
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
 *     VfTargetEtwRegister
 *     VfTargetEtwUnregister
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
 *     <none>
 */

void __fastcall VfAvlInitializeLockContext(__int64 a1, int a2)
{
  *(_OWORD *)a1 = 0LL;
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 9) = 4;
  }
}
