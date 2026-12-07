/*
 * XREFs of RtlpHpStackLoggingEnabled
 * Callers:
 *     RtlpExtendedHeapInformationWorkerThread
 *     RtlpFreeHeapInternal
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     RtlpHpMetadataHeapCtxGet
 */

_BOOL8 RtlpHpStackLoggingEnabled()
{
  char *v1; // rax
  __int64 v2; // rdx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (dword_1801881E8 & 1) == 0 || (dword_1801881E8 & 2) == 0 || !NtCurrentPeb()->ProcessHeap )
  {
    return 0LL;
  }
  v3 = RtlpHpEnvHandle;
  v1 = RtlpHpMetadataHeapCtxGet(&v3);
  return v2 != *(_QWORD *)v1;
}
