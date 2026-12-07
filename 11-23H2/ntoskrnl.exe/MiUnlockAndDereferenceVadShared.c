/*
 * XREFs of MiUnlockAndDereferenceVadShared
 * Callers:
 *     MiCheckForUserStackOverflow
 *     MiCleanCfg
 *     MiCopyVirtualMemory
 *     MiFinishPlaceholderVadReplacement
 *     MiGetWorkingSetInfoList
 *     MiHandleEnclaveFault
 *     MiHotPatchProcess
 *     MiObtainReferencedVadEx
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiQueryMemoryPhysicalContiguity
 *     MiWaitForRotateToComplete
 *     MmFlushVirtualMemory
 *     MmGetEnclaveModuleList
 *     MmGetFileNameForAddress
 *     MmQueryVirtualMemory
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     MiDereferenceVad
 *     MiUnlockVadShared
 */

void __fastcall MiUnlockAndDereferenceVadShared(PVOID P)
{
  int v2; // edi

  if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
  {
    MiUnlockVadShared((__int64)KeGetCurrentThread(), (__int64)P);
    v2 = MiDereferenceVad((__int64)P);
  }
  else
  {
    v2 = MiDereferenceVad((__int64)P);
    MiUnlockVadShared((__int64)KeGetCurrentThread(), (__int64)P);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
