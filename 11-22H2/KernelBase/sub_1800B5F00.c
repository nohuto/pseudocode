/*
 * XREFs of sub_1800B5F00 @ 0x1800B5F00
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1800B5F00(void *a1, __int64 a2, void *a3)
{
  return RtlFreeHeap(a1, 0, a3);
}
