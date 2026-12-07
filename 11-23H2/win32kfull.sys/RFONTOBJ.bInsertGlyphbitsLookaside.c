/*
 * XREFs of ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 * Callers:
 *     ?bExtraRectsToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     FONTOBJ_cGetGlyphs
 *     STROBJ_bEnum
 * Callees:
 *     ?bInsertPathLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 */

__int64 __fastcall RFONTOBJ::bInsertGlyphbitsLookaside(struct _FONTOBJ **this, struct _GLYPHPOS *a2, int a3)
{
  unsigned int *v6; // r14
  __int64 v7; // rbx
  unsigned int v8; // eax
  __int64 v9; // rbp
  void *v10; // rcx
  struct _FONTOBJ *v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // eax
  struct _FONTOBJ *v14; // r8
  HGLYPH hg; // r9d
  struct _GLYPHBITS *v16; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-30h] BYREF
  struct _GLYPHDATA *v18; // [rsp+98h] [rbp+20h] BYREF

  if ( a3 == 2 )
  {
    return RFONTOBJ::bInsertPathLookaside(this, a2);
  }
  v6 = (unsigned int *)*this;
  v17[0] = *(_QWORD *)&(*this)[2].iUniq;
  v7 = *(_QWORD *)(v17[0] + 88LL);
  if ( v7 == *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 32) + 23448LL) )
  {
    v13 = v6[159];
    v6[161] = 0;
    v14 = *this;
    hg = a2->hg;
    v18 = 0LL;
    v16 = 0LL;
    if ( (unsigned int)PFFOBJ::QueryGlyphMetricsPlusBits(
                         (PFFOBJ *)v17,
                         (struct DHPDEV__ *)v14[1].pvConsumer,
                         v14,
                         hg,
                         v13,
                         &v18,
                         &v16) == -1 )
    {
      return 0LL;
    }
    v18->gdf.pgb = v16;
    a2->pgdf = &v18->gdf;
  }
  else
  {
    v8 = v6[158] + 64;
    if ( v8 < 0x50 )
    {
      return 0LL;
    }
    v9 = v8;
    if ( (*this)[9].pvConsumer < (PVOID)v8 )
    {
      v10 = *(void **)&(*this)[9].ulStyleSize;
      if ( v10 )
      {
        Win32FreePool(v10);
      }
      *(_QWORD *)&(*this)[9].ulStyleSize = Win32AllocPoolZInit(v9, 1667326791LL);
      v11 = *this;
      if ( !*(_QWORD *)&(*this)[9].ulStyleSize )
      {
        v11[9].pvConsumer = 0LL;
        return 0LL;
      }
      v11[9].pvConsumer = (PVOID)v9;
    }
    v12 = *(_QWORD *)&(*this)[9].ulStyleSize;
    if ( (unsigned int)PFFOBJ::QueryFontData(
                         (PFFOBJ *)v17,
                         (struct DHPDEV__ *)(*this)[1].pvConsumer,
                         *this,
                         1u,
                         a2->hg,
                         (struct _GLYPHDATA *)v12,
                         (int *)(v12 + 64),
                         v6[158]) == -1 )
    {
      return 0LL;
    }
    a2->pgdf = (GLYPHDEF *)v12;
    *(_QWORD *)v12 = v12 + 64;
  }
  return 1LL;
}
