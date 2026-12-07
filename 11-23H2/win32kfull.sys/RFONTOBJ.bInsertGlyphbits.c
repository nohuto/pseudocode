/*
 * XREFs of ?bInsertGlyphbits@RFONTOBJ@@QEAAHPEAU_GLYPHDATA@@K@Z
 * Callers:
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?cGetGlyphDataCache@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     ?vCharPos_H1@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJPEBJVEFLOAT@@@Z
 * Callees:
 *     ?bAllocateCache@RFONTOBJ@@QEAAHPEAV1@@Z
 *     xInsertGlyphbitsRFONTOBJ
 */

__int64 __fastcall RFONTOBJ::bInsertGlyphbits(struct _FONTOBJ **this, struct _GLYPHDATA *a2, int a3)
{
  __int64 result; // rax

  if ( (*this)[7].sizLogResPpi )
  {
    return xInsertGlyphbitsRFONTOBJ(this, a2, a3);
  }
  result = RFONTOBJ::bAllocateCache((RFONTOBJ *)this, (struct RFONTOBJ *)a2);
  if ( (_DWORD)result )
  {
    return xInsertGlyphbitsRFONTOBJ(this, a2, a3);
  }
  return result;
}
