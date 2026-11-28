/*
 * XREFs of ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x1805397F4
 * Callers:
 *     ??1CUdfFormatter@@AEAA@XZ @ 0x180539818 (--1CUdfFormatter@@AEAA@XZ.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x18053A714 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1802AA8E0 (-Release@CFormatEngine@@UEAAKXZ.c)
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
