/*
 * XREFs of RaspRasterize
 * Callers:
 *     BgpRasPrintGlyph
 *     RaspGetXExtent
 * Callees:
 *     RaspCreatePointList
 *     RaspFreeMemory
 *     RaspGetUnscaledGlyphData
 *     RaspScaleCoordinates
 *     RaspScanConvert
 */

__int64 __fastcall RaspRasterize(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6,
        _DWORD *a7,
        int *a8,
        __int64 *a9)
{
  __int64 *v9; // rdi
  __int64 v11; // rcx
  int UnscaledGlyphData; // ebx
  int v13; // eax
  __int64 v14; // r8
  int v15; // r9d
  _DWORD *v16; // r14
  int v17; // edx
  __int64 *v19; // [rsp+40h] [rbp-10h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-8h] BYREF
  _DWORD *v21; // [rsp+70h] [rbp+20h] BYREF
  int v22; // [rsp+88h] [rbp+38h] BYREF

  v9 = a9;
  v22 = 0;
  v19 = 0LL;
  v11 = *(_QWORD *)(a1 + 8);
  v20 = 0LL;
  v21 = 0LL;
  UnscaledGlyphData = RaspGetUnscaledGlyphData(v11, a2, &v21, &v22, a9);
  if ( UnscaledGlyphData >= 0 )
  {
    UnscaledGlyphData = RaspScaleCoordinates(a1, (__int64)v21);
    if ( UnscaledGlyphData >= 0 )
    {
      v13 = RaspCreatePointList((__int64)v21, &v20, v9);
      v16 = v20;
      UnscaledGlyphData = v13;
      if ( v13 >= 0 )
      {
        UnscaledGlyphData = RaspScanConvert((__int64)v21, (__int64)v20, v14, v15, a5, &v19, a8, v9);
        if ( UnscaledGlyphData < 0 )
        {
          if ( v19 )
          {
            RaspFreeMemory(v19, v9);
          }
        }
        else
        {
          v17 = *((_DWORD *)v19 + 1) >> 2;
          *a6 = v19;
          *a7 = v17;
        }
      }
      if ( v16 )
      {
        RaspFreeMemory(v16, v9);
      }
    }
  }
  if ( v21 )
  {
    RaspFreeMemory(v21, v9);
  }
  return (unsigned int)UnscaledGlyphData;
}
