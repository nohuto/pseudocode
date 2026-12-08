/*
 * XREFs of KeGetNextKernelStackSegment
 * Callers:
 *     IopMarkPagesForProcessorData
 *     KeEnumerateKernelStackSegments
 *     KiInSwapKernelStacks
 *     RtlpIsFrameInBoundsEx
 * Callees:
 *     <none>
 */

char __fastcall KeGetNextKernelStackSegment(_KTHREAD *a1, _QWORD *a2, char a3)
{
  __int64 v3; // rax

  if ( a3 )
  {
    *a2 = a1->StackBase;
    a2[1] = a1->StackLimit;
    a2[2] = a1->KernelStack;
    a2[3] = a1->InitialStack;
    a2[4] = a1->KernelShadowStackBase;
    a2[5] = a1->KernelShadowStackLimit.AllFields;
    a2[6] = a1->KernelShadowStack;
    a2[7] = a1->KernelShadowStackInitial;
  }
  else
  {
    v3 = a2[3];
    if ( !*(_QWORD *)(v3 + 16) )
    {
      return 0;
    }
    *(_OWORD *)a2 = *(_OWORD *)(v3 + 16);
    *((_OWORD *)a2 + 1) = *(_OWORD *)(v3 + 32);
    *((_OWORD *)a2 + 2) = *(_OWORD *)(v3 + 48);
    *((_OWORD *)a2 + 3) = *(_OWORD *)(v3 + 64);
  }
  return 1;
}
