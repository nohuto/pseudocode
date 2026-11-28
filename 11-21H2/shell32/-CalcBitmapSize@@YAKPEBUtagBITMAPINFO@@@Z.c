/*
 * XREFs of ?CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z @ 0x1804725F0
 * Callers:
 *     CalcBitsOffsetInDIB @ 0x180474760 (CalcBitsOffsetInDIB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcBitmapSize(const struct tagBITMAPINFO *a1)
{
  DWORD biCompression; // eax
  int v4; // ecx

  if ( a1->bmiHeader.biSize == 12 )
    return (unsigned int)HIWORD(a1->bmiHeader.biWidth)
         * ((int)((LOWORD(a1->bmiHeader.biWidth) * LOWORD(a1->bmiHeader.biHeight) * HIWORD(a1->bmiHeader.biHeight) + 31) & 0xFFFFFFE0)
          / 8);
  biCompression = a1->bmiHeader.biCompression;
  if ( biCompression <= 0xA && (v4 = 1033, _bittest(&v4, biCompression)) )
    return abs32(a1->bmiHeader.biHeight)
         * ((int)((a1->bmiHeader.biWidth * a1->bmiHeader.biPlanes * a1->bmiHeader.biBitCount + 31) & 0xFFFFFFE0)
          / 8);
  else
    return a1->bmiHeader.biSizeImage;
}
