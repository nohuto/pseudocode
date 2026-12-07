/*
 * XREFs of RtlpCheckHeapSignature
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugDestroyHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugWalkHeap
 *     RtlDebugZeroHeap
 *     RtlLockHeap
 *     RtlUnlockHeap
 *     RtlValidateHeap
 * Callees:
 *     DbgPrint
 *     RtlpBreakPointHeap
 */

char __fastcall RtlpCheckHeapSignature(_DWORD *a1, const char *a2)
{
  if ( a1[38] == -285217025 )
  {
    return 1;
  }
  if ( NtCurrentPeb()->Ldr )
  {
    DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  }
  else
  {
    DbgPrint("HEAP: ");
  }
  DbgPrint("Invalid heap signature for heap at %p", a1);
  if ( a2 )
  {
    DbgPrint(", passed to %s", a2);
  }
  DbgPrint("\n");
  RtlpBreakPointHeap();
  return 0;
}
