/*
 * XREFs of ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x180539154
 * Callers:
 *     ??1CUdfFormatter@@AEAA@XZ @ 0x180539178 (--1CUdfFormatter@@AEAA@XZ.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x18053A074 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1802AA740 (-Release@CFormatEngine@@UEAAKXZ.c)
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
