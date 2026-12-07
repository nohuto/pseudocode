/*
 * XREFs of RtlpSignalSystemDirsModification
 * Callers:
 *     LdrpInitializePerUserWindowsDirectory
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlpInvalidatePathCache
 *     RtlReleaseSRWLockExclusive
 */

void RtlpSignalSystemDirsModification()
{
  void *v0; // rsi
  void *v1; // rdi
  void *v2; // rbx

  RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
  v0 = (void *)RtlpInvalidatePathCache(&RtlpDllSearchPath);
  v1 = (void *)RtlpInvalidatePathCache((__int64 *)&RtlpExeSearchPath);
  v2 = (void *)RtlpInvalidatePathCache(&RtlpSearchPath);
  RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
  if ( v0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v0);
  }
  if ( v1 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  if ( v2 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  }
}
