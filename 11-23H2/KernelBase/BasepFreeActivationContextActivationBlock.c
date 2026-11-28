/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x18014454C
 * Callers:
 *     WriteFileEx @ 0x18007E4A0 (WriteFileEx.c)
 *     ReadFileEx @ 0x18007E590 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x18007F0C0 (ReadDirectoryChangesExW.c)
 *     BasepIoCompletion @ 0x180171B80 (BasepIoCompletion.c)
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
