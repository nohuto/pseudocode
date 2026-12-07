/*
 * XREFs of PoDiagCaptureUsermodeStack
 * Callers:
 *     NtSetTimerResolution
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlWalkFrameChain
 */

ULONG *PoDiagCaptureUsermodeStack()
{
  PVOID Pool2; // rax
  ULONG *v1; // rbx
  ULONG v2; // eax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x108uLL, 'PEVT');
  v1 = (ULONG *)Pool2;
  if ( Pool2 )
  {
    v2 = RtlWalkFrameChain((PVOID *)Pool2 + 1, 0x20u, 1u);
    if ( v2 )
    {
      *v1 = v2;
    }
    else
    {
      ExFreePoolWithTag(v1, 'PEVT');
      return 0LL;
    }
  }
  return v1;
}
