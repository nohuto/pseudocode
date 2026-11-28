/*
 * XREFs of GetClusterGroupKey @ 0x180184580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __stdcall GetClusterGroupKey(HGROUP hGroup, REGSAM samDesired)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
