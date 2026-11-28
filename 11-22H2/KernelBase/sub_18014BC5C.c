/*
 * XREFs of sub_18014BC5C @ 0x18014BC5C
 * Callers:
 *     WriteFileEx @ 0x18007E5B0 (WriteFileEx.c)
 *     ReadFileEx @ 0x18007E6A0 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x18007F1D0 (ReadDirectoryChangesExW.c)
 *     sub_1801791D0 @ 0x1801791D0 (sub_1801791D0.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_18014BC5C(_QWORD *P)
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
