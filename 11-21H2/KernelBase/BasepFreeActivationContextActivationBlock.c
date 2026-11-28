/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1801117EC
 * Callers:
 *     WriteFileEx @ 0x1800768D0 (WriteFileEx.c)
 *     ReadFileEx @ 0x1800769C0 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x18007DE30 (ReadDirectoryChangesExW.c)
 *     BasepIoCompletion @ 0x180145790 (BasepIoCompletion.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreeActivationContextActivationBlock(_QWORD *P)
{
  void *v2; // rcx
  BOOLEAN result; // al

  if ( P )
  {
    v2 = (void *)P[3];
    if ( v2 )
    {
      RtlReleaseActivationContext(v2);
      P[3] = 0LL;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
