/*
 * XREFs of RtlpHpSegPageRangeFree
 * Callers:
 *     RtlpHpSegAlloc
 * Callees:
 *     RtlpHpSegPageRangeShrink
 */

__int64 __fastcall RtlpHpSegPageRangeFree(int a1)
{
  return RtlpHpSegPageRangeShrink(a1);
}
