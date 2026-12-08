/*
 * XREFs of cComputeGlyphSet
 * Callers:
 *     cUnicodeRangesSupported
 *     EngComputeGlyphSet
 * Callees:
 *     <none>
 */

__int64 __fastcall cComputeGlyphSet(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, FD_GLYPHSET *a5)
{
  HGLYPH *p_wcLow; // r10
  HGLYPH *v6; // rdi
  __int64 v11; // rdi
  FLONG v12; // eax
  unsigned int v13; // ebp
  unsigned int v14; // r9d
  __int64 v15; // r8
  unsigned __int16 *v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rbp
  USHORT v19; // dx
  HGLYPH *v20; // rdx
  unsigned __int8 *v21; // rcx
  HGLYPH v22; // eax

  p_wcLow = 0LL;
  v6 = 0LL;
  if ( a5 )
  {
    a5->cRuns = a4;
    v11 = 4 * (a3 + 4 + 4 * a4);
    v12 = 2;
    a5->cjThis = v11;
    v6 = (ULONG *)((char *)&a5->cjThis + v11);
    if ( a3 == 256 )
    {
      v12 = 4;
    }
    a5->cGlyphsSupported = 0;
    a5->flAccel = v12;
    p_wcLow = (HGLYPH *)&a5->awcrun[a4].wcLow;
  }
  v13 = 0;
  v14 = 0;
  if ( a3 )
  {
    do
    {
      v15 = v13 + 1;
      if ( (unsigned int)v15 < a3 )
      {
        v16 = (unsigned __int16 *)(a1 + 2 * v15);
        do
        {
          if ( *v16 - *(unsigned __int16 *)(a1 + 2LL * (unsigned int)(v15 - 1)) > 1 )
          {
            break;
          }
          LODWORD(v15) = v15 + 1;
          ++v16;
        }
        while ( (unsigned int)v15 < a3 );
      }
      if ( a5 )
      {
        if ( v14 < a4 )
        {
          v17 = v13;
          v18 = v14;
          a5->awcrun[v18].wcLow = *(_WORD *)(a1 + 2 * v17);
          v19 = *(_WORD *)(a1 + 2LL * (unsigned int)(v15 - 1)) - *(_WORD *)(a1 + 2 * v17) + 1;
          a5->awcrun[v18].phg = p_wcLow;
          a5->awcrun[v18].cGlyphs = v19;
          v20 = &p_wcLow[v19];
          if ( v20 <= v6 )
          {
            v21 = (unsigned __int8 *)(v17 + a2);
            while ( p_wcLow < v20 )
            {
              v22 = *v21++;
              *p_wcLow++ = v22;
            }
            a5->cGlyphsSupported += a5->awcrun[v14].cGlyphs;
          }
        }
      }
      ++v14;
      v13 = v15;
    }
    while ( (unsigned int)v15 < a3 );
  }
  return v14;
}
