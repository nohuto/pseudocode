/*
 * XREFs of RtlpHpMetadataFree
 * Callers:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpHeapDestroy
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLargeFree
 *     RtlpHpPerHeapStackTraceCleanup
 *     RtlpHpStackDbFreeRoutine
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceEtwCallback
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpTagRunOnceInit
 * Callees:
 *     RtlpHpFreeHeap
 *     RtlpHpMetadataHeapCtxGet
 */

__int64 __fastcall RtlpHpMetadataFree(__int64 a1, __int128 *a2)
{
  char *v2; // rax
  int v3; // r10d
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a2;
  v2 = RtlpHpMetadataHeapCtxGet(&v5);
  return RtlpHpFreeHeap(*(_QWORD *)v2, v3, 0x1000000, 0, 0LL);
}
