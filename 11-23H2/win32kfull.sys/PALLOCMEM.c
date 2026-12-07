/*
 * XREFs of PALLOCMEM
 * Callers:
 *     ?AllocSanitizedGlyphPos@UMPDOBJ@@QEAAPEAU_GLYPHPOS@@PEBU2@K@Z
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAU_FONTFILEVIEW@@@Z
 *     NtGdiAddRemoteMMInstanceToDC
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 *     NtGdiXLATEOBJ_cGetPalette
 * Callees:
 *     <none>
 */

__int64 __fastcall PALLOCMEM(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return Win32AllocPoolZInit(a1, a2);
  }
  return result;
}
