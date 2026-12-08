/*
 * XREFs of GreGetBitmapBitsSize
 * Callers:
 *     ?GreIcmQueryBrushBitmap@@YAHPEAUHDC__@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 *     NtGdiCreateSessionMappedDIBSection
 *     NtGdiGetDIBitsInternal
 *     NtGdiIcmBrushInfo
 * Callees:
 *     ?noOverflowCJSCAN@@YAKKGGK@Z
 */

__int64 __fastcall GreGetBitmapBitsSize(struct tagBITMAPINFO *a1)
{
  DWORD biCompression; // eax
  int v3; // ecx
  WORD biHeight_high; // r8
  LONG biWidth_low; // ecx
  WORD biHeight; // dx
  unsigned int biWidth_high; // r9d

  if ( a1->bmiHeader.biSize == 12 )
  {
    biWidth_high = HIWORD(a1->bmiHeader.biWidth);
    biWidth_low = LOWORD(a1->bmiHeader.biWidth);
    biHeight_high = HIWORD(a1->bmiHeader.biHeight);
    biHeight = a1->bmiHeader.biHeight;
    return noOverflowCJSCAN(biWidth_low, biHeight, biHeight_high, biWidth_high);
  }
  biCompression = a1->bmiHeader.biCompression;
  if ( biCompression <= 0xA )
  {
    v3 = 1033;
    if ( _bittest(&v3, biCompression) )
    {
      biHeight_high = a1->bmiHeader.biBitCount;
      biWidth_low = a1->bmiHeader.biWidth;
      biHeight = a1->bmiHeader.biPlanes;
      biWidth_high = abs32(a1->bmiHeader.biHeight);
      return noOverflowCJSCAN(biWidth_low, biHeight, biHeight_high, biWidth_high);
    }
  }
  return a1->bmiHeader.biSizeImage;
}
