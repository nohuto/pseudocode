/*
 * XREFs of PfTCleanup
 * Callers:
 *     PfpParametersPropagate
 *     PfSetSuperfetchInformation
 *     PfTStart
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PfFbBufferListCleanup
 *     PfFbBufferListInsertInFree
 *     PfFbBufferListShutdown
 *     PfTAccessTracingCleanup
 *     PfTCleanupBuffers
 *     PfTTraceListFree
 *     PfTTraceListTrim
 *     RtlpInterlockedFlushSList
 */

LONG_PTR __fastcall PfTCleanup(__int64 a1, __int64 a2)
{
  bool v4; // bp
  PSLIST_ENTRY v5; // rbx
  PSLIST_ENTRY v6; // rdx
  LONG_PTR result; // rax
  void *v8; // rcx
  _QWORD *v9[5]; // [rsp+30h] [rbp-28h] BYREF

  v9[1] = v9;
  v9[0] = v9;
  v4 = KeGetCurrentThread() == *(struct _KTHREAD **)(a1 + 104);
  PfTAccessTracingCleanup(a1, a2, 1);
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 560));
  *(_DWORD *)(a1 + 540) = 0;
  *(_DWORD *)(a1 + 548) = 0;
  PfTTraceListTrim(0, 0, (__int64)v9);
  PfTTraceListTrim(1, 0, (__int64)v9);
  *(_DWORD *)(a1 + 552) = 0;
  PfTAccessTracingCleanup(a1, a2, 2);
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 560));
  PfTTraceListFree(v9);
  *(_DWORD *)(a1 + 496) = 0;
  v5 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 480));
  while ( v5 )
  {
    v6 = v5;
    v5 = v5->Next;
    PfFbBufferListInsertInFree(
      (_SLIST_ENTRY *)(a1 + 352),
      v6,
      LODWORD(v6[2].Next) - (_DWORD)v6,
      *((_DWORD *)&v6[2].Next + 3),
      1);
  }
  PfFbBufferListShutdown((_EX_RUNDOWN_REF *)(a1 + 224));
  PfFbBufferListShutdown((_EX_RUNDOWN_REF *)(a1 + 352));
  if ( !v4 && *(_QWORD *)(a1 + 104) )
  {
    KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(a1 + 104), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*(PVOID *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  PfTCleanupBuffers((__int64)dword_140C65218);
  PfTCleanupBuffers((__int64)dword_140C65240);
  PfFbBufferListCleanup(a1 + 224);
  result = (LONG_PTR)PfFbBufferListCleanup(a1 + 352);
  v8 = *(void **)(a1 + 616);
  if ( v8 )
  {
    result = ObfDereferenceObject(v8);
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
