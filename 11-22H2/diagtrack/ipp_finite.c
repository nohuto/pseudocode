/*
 * XREFs of ipp_finite @ 0x180370442
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
_BOOL8 __fastcall ipp_finite(double a1)
{
  return (_mm_extract_epi16(*(__m128i *)&a1, 3) & 0x7FF0) != 32752LL;
}
