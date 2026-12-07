/*
 * XREFs of MmApplyVerifierToRunningImage
 * Callers:
 *     VfThunkApplyDriverAddedThunks
 *     ViThunkApplyPristineCurrentSession
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     MiIsImportOptimizationEnabled
 *     MiLookupDataTableEntry
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MmAcquireLoadLock
 *     MmHasImageBeenImportOptimized
 *     MmIsVerifierApplicableToImage
 *     MmReleaseLoadLock
 *     MmReplaceImportEntriesForVerifier
 */

__int64 __fastcall MmApplyVerifierToRunningImage(_QWORD *a1, int *a2, unsigned int a3)
{
  struct _KTHREAD *Lock; // rsi
  int IsVerifierApplicableToImage; // ebx
  __int64 v8; // rcx
  int v9; // eax

  Lock = 0LL;
  if ( (MiFlags & 0x30) == 0x10 )
  {
    Lock = MmAcquireLoadLock();
    a1 = MiLookupDataTableEntry(a1[6], 1);
  }
  IsVerifierApplicableToImage = MmIsVerifierApplicableToImage((__int64)a1);
  if ( IsVerifierApplicableToImage >= 0 )
  {
    if ( MiIsImportOptimizationEnabled() && (unsigned int)MmHasImageBeenImportOptimized((__int64)a1) )
    {
      v9 = MiReapplyImportOptimizationForDriverVerifier(v8, a2, a3);
    }
    else
    {
      v9 = MmReplaceImportEntriesForVerifier((__int64)a1, a2, a3);
    }
    IsVerifierApplicableToImage = v9;
  }
  if ( Lock )
  {
    MmReleaseLoadLock((__int64)Lock);
  }
  return (unsigned int)IsVerifierApplicableToImage;
}
