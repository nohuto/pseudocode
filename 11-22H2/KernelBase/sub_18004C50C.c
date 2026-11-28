/*
 * XREFs of sub_18004C50C @ 0x18004C50C
 * Callers:
 *     sub_18004C27C @ 0x18004C27C (sub_18004C27C.c)
 *     sub_18004C5F0 @ 0x18004C5F0 (sub_18004C5F0.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_18004C50C(_QWORD *a1)
{
  void *v1; // r8
  void *v3; // r8

  v1 = (void *)a1[3];
  if ( v1 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    a1[3] = 0LL;
  }
  v3 = (void *)a1[5];
  if ( v3 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    a1[5] = 0LL;
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
