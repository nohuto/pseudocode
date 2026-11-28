/*
 * XREFs of IsSystemDefaultTimeZone @ 0x180222B00
 * Callers:
 *     ExtractTimeZoneId @ 0x180222138 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x1802230B4 (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
