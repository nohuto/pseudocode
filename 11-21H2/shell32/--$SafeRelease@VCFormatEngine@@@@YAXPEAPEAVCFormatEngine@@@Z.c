/*
 * XREFs of ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x1804A5D0C
 * Callers:
 *     ??1CUdfFormatter@@AEAA@XZ @ 0x1804A5D30 (--1CUdfFormatter@@AEAA@XZ.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x1804A6C2C (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180267CB0 (-Release@CFormatEngine@@UEAAKXZ.c)
 */

CFormatEngine *__fastcall SafeRelease<CFormatEngine>(CFormatEngine **a1)
{
  CFormatEngine *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CFormatEngine *)CFormatEngine::Release(result);
  return result;
}
