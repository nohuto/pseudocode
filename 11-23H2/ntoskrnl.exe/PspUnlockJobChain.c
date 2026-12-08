/*
 * XREFs of PspUnlockJobChain
 * Callers:
 *     NtSetInformationJobObject
 *     PspGetMemoryPartitionImplicit
 *     PspImplicitAssignProcessToJob
 *     PspUnlockJobsAndProcessExclusive
 * Callees:
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJobChain(PESILO a1, PETHREAD a2, char a3)
{
  unsigned __int64 AncestorCount; // rsi
  unsigned __int64 i; // rsi

  if ( a1->AncestorCount > 1 )
  {
    ExReleaseResourceLite(&a1->RootJob->JobLock);
  }
  AncestorCount = a1->AncestorCount;
  if ( AncestorCount > 2 )
  {
    for ( i = AncestorCount - 2; i; --i )
    {
      ExReleaseResourceLite(&a1->Ancestors[i - 1]->JobLock);
    }
  }
  if ( a1->AncestorCount )
  {
    ExReleaseResourceLite(&a1->ParentJob->JobLock);
  }
  if ( (a3 & 1) == 0 )
  {
    ExReleaseResourceLite(&a1->JobLock);
    if ( a2 )
    {
      if ( a2->SpecialApcDisable++ == -1
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
}
