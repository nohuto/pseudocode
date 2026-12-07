/*
 * XREFs of IsSystemDefaultTimeZone
 * Callers:
 *     ExtractTimeZoneId
 *     GetTzObservanceInfo
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
