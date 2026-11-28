/*
 * XREFs of sub_180155868 @ 0x180155868
 * Callers:
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_180155868(void **a1)
{
  void *v1; // r8
  BOOLEAN result; // al

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return result;
}
