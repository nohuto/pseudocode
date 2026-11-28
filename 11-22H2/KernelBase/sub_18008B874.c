/*
 * XREFs of sub_18008B874 @ 0x18008B874
 * Callers:
 *     sub_18008B648 @ 0x18008B648 (sub_18008B648.c)
 *     sub_1800A7DA0 @ 0x1800A7DA0 (sub_1800A7DA0.c)
 *     sub_18016C64C @ 0x18016C64C (sub_18016C64C.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_18008B874(__int64 a1)
{
  void *v1; // r8
  BOOLEAN result; // al

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    *(_OWORD *)a1 = 0LL;
  }
  return result;
}
