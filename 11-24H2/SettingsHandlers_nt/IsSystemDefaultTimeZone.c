/*
 * XREFs of IsSystemDefaultTimeZone @ 0x18027544C
 * Callers:
 *     ExtractTimeZoneId @ 0x180274A38 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x180275A40 (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
