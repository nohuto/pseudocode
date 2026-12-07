/*
 * XREFs of RaspGetUnscaledGlyphData
 * Callers:
 *     RaspRasterize
 * Callees:
 *     RaspConvertDeltas
 *     RaspFreeMemory
 *     RaspLoadBearings
 *     RaspLoadGlyphData
 *     RaspMapCharacterCodeToGlyphIndex
 *     RaspMapGlyphIndexToLocation
 */

__int64 __fastcall RaspGetUnscaledGlyphData(__int64 a1, unsigned __int16 a2, _QWORD *a3, int *a4, __int64 *a5)
{
  unsigned int *v6; // rcx
  _DWORD *v7; // rbx
  unsigned __int16 v10; // si
  int v11; // eax
  __int64 *v12; // r15
  int v13; // eax
  int Bearings; // edi
  _DWORD *v16; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+90h] [rbp+50h] BYREF

  v6 = *(unsigned int **)(a1 + 24);
  v7 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v10 = 0;
  if ( (int)RaspMapCharacterCodeToGlyphIndex(v6, a2, &v17) >= 0 )
  {
    v10 = v17;
  }
  v11 = RaspMapGlyphIndexToLocation(a1, v10, &v18);
  v12 = a5;
  if ( v11 >= 0 || (v10 = 0, Bearings = RaspMapGlyphIndexToLocation(a1, 0, &v18), Bearings >= 0) )
  {
    v17 = v10;
    v13 = RaspLoadGlyphData(a1, v18, &v17, (__int64 *)&v16, v12);
    v7 = v16;
    Bearings = v13;
    if ( v13 >= 0 )
    {
      Bearings = RaspConvertDeltas((__int64)v16);
      if ( Bearings >= 0 )
      {
        Bearings = RaspLoadBearings(a1, v17, (__int64)v7, a4);
      }
    }
  }
  if ( a3 )
  {
    *a3 = v7;
    v7 = 0LL;
  }
  if ( v7 )
  {
    RaspFreeMemory(v7, v12);
  }
  return (unsigned int)Bearings;
}
