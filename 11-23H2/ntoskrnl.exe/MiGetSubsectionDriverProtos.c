/*
 * XREFs of MiGetSubsectionDriverProtos
 * Callers:
 *     MiAddMappedPtes
 *     MiCompleteProtoPteFault
 *     MiComputeImagePteIndex
 *     MiCountSystemImageCommitment
 *     MiDeleteSessionDriverProtos
 *     MiIdentifyPfn
 *     MiImageProtoChargedCommit
 *     MiPfAllocateMdls
 *     MiStartingOffset
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSubsectionDriverProtos(_QWORD *a1)
{
  if ( (*(_DWORD *)(*a1 + 56LL) & 0x20) != 0 )
  {
    return a1[3];
  }
  else
  {
    return 0LL;
  }
}
