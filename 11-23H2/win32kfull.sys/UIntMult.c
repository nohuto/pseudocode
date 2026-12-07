/*
 * XREFs of UIntMult
 * Callers:
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@PEAU_LARGE_STRING@@@Z
 *     ?GreGetStringBitmapW@@YAIPEAUHDC__@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 *     ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     SfnINLPCREATESTRUCT
 * Callees:
 *     <none>
 */

HRESULT __stdcall UIntMult(UINT uMultiplicand, UINT uMultiplier, UINT *puResult)
{
  unsigned __int64 v3; // r9
  UINT v4; // ecx

  v3 = uMultiplier * (unsigned __int64)uMultiplicand;
  v4 = -1;
  if ( v3 <= 0xFFFFFFFF )
  {
    v4 = v3;
  }
  *puResult = v4;
  return v3 > 0xFFFFFFFF ? 0x80070216 : 0;
}
