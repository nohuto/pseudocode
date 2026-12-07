/*
 * XREFs of vInitMapper
 * Callers:
 *     <none>
 * Callees:
 *     InitializeDefaultFamilyFonts
 *     InitializeFontSignatures
 */

int __fastcall vInitMapper(__int64 a1)
{
  InitializeFontSignatures(a1);
  return InitializeDefaultFamilyFonts();
}
