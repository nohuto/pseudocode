/*
 * XREFs of NtGdiSetSystemPaletteUse
 * Callers:
 *     <none>
 * Callees:
 *     GreSetSystemPaletteUse
 */

__int64 __fastcall NtGdiSetSystemPaletteUse(__int64 a1, int a2)
{
  return GreSetSystemPaletteUse(a1, a2);
}
