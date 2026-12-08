/*
 * XREFs of RtlpCommitQueryDebugInfo
 * Callers:
 *     AVrfpQueryProcessVerifierOptions
 *     RtlCommitDebugInfo
 *     RtlpCopyRemoteDebugInformation
 *     RtlpQueryProcessEnumHeapsRoutine
 *     RtlpWalkCallbackRoutine
 *     RtlQueryProcessBackTraceInformation
 *     RtlQueryProcessHeapInformation
 *     RtlQueryProcessLockInformation
 *     RtlQueryProcessModuleInformation
 * Callees:
 *     ZwAllocateVirtualMemory
 */

char *__fastcall RtlpCommitQueryDebugInfo(PRTL_DEBUG_INFORMATION a1, unsigned int a2)
{
  SIZE_T v3; // rdi
  SIZE_T CommitSize; // rcx
  char *result; // rax
  ULONG_PTR v6; // [rsp+50h] [rbp+18h] BYREF
  char *v7; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 <= 0xFFFFFFF8 )
  {
    v3 = a1->OffsetFree + ((a2 + 7) & 0xFFFFFFF8);
    CommitSize = a1->CommitSize;
    if ( v3 <= CommitSize )
    {
LABEL_6:
      result = (char *)a1 + a1->OffsetFree;
      a1->OffsetFree = v3;
      return result;
    }
    if ( v3 <= a1->ViewSize )
    {
      v7 = (char *)a1 + CommitSize;
      v6 = v3 - CommitSize;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)&v7, 0LL, &v6, 0x1000u, 4u) >= 0 )
      {
        a1->CommitSize += v6;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
