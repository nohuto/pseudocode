/*
 * XREFs of xInsertGlyphbitsRFONTOBJ
 * Callers:
 *     ?bInsertGlyphbits@RFONTOBJ@@QEAAHPEAU_GLYPHDATA@@K@Z
 * Callees:
 *     ?bInsertGlyphbitsPath@RFONTOBJ@@QEAAHPEAU_GLYPHDATA@@K@Z
 *     ?pgbCheckGlyphCache@RFONTOBJ@@QEAAPEAX_K@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 *     ?vFlushCache@RFONTOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall xInsertGlyphbitsRFONTOBJ(struct _FONTOBJ **this, struct _GLYPHDATA *a2, int a3)
{
  struct _FONTOBJ *v3; // rdi
  int v4; // ebp
  int iFile; // eax
  __int64 v8; // rbx
  unsigned int pvProducer_high; // eax
  ULONG_PTR pvProducer_low; // r15
  int *v12; // rbx
  unsigned int v13; // eax
  struct _GLYPHBITS *v14; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-90h] BYREF
  struct _GLYPHDATA v16; // [rsp+60h] [rbp-78h] BYREF

  v3 = *this;
  v4 = a3;
  if ( ((*this)[1].iTTUniq & 0x100000000LL) != 0 )
  {
    return 0LL;
  }
  iFile = v3[1].iFile;
  if ( !iFile )
  {
    return 0LL;
  }
  if ( iFile != 2 )
  {
    v15[0] = *(_QWORD *)&v3[2].iUniq;
    v8 = *(_QWORD *)(v15[0] + 88LL);
    if ( v8 == *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 32) + 23448LL) )
    {
      pvProducer_high = HIDWORD(v3[9].pvProducer);
      v14 = 0LL;
      v3[10].iFace = v4 & 1 | 4;
      if ( (unsigned int)PFFOBJ::QueryGlyphMetricsPlusBits(
                           (PFFOBJ *)v15,
                           (struct DHPDEV__ *)(*this)[1].pvConsumer,
                           *this,
                           a2->hg,
                           pvProducer_high,
                           0LL,
                           &v14) != -1 )
      {
        a2->gdf.pgb = v14;
        return 1LL;
      }
    }
    else
    {
      memset_0(&v16, 0, sizeof(v16));
      pvProducer_low = LODWORD(v3[9].pvProducer);
      if ( pvProducer_low <= v3[9].iTTUniq - *(_QWORD *)&v3[9].cxMax
        || (LODWORD(pvProducer_low) = PFFOBJ::QueryFontData(
                                        (PFFOBJ *)v15,
                                        (struct DHPDEV__ *)(*this)[1].pvConsumer,
                                        *this,
                                        1u,
                                        a2->hg,
                                        &v16,
                                        0LL,
                                        0),
            (_DWORD)pvProducer_low != -1) )
      {
        while ( 1 )
        {
          v12 = (int *)RFONTOBJ::pgbCheckGlyphCache((RFONTOBJ *)this, (unsigned int)pvProducer_low);
          if ( v12 )
          {
            break;
          }
          if ( !v4 )
          {
            return 0LL;
          }
          RFONTOBJ::vFlushCache((RFONTOBJ *)this);
          v4 = 0;
        }
        v13 = PFFOBJ::QueryFontData(
                (PFFOBJ *)v15,
                (struct DHPDEV__ *)(*this)[1].pvConsumer,
                *this,
                1u,
                a2->hg,
                &v16,
                v12,
                pvProducer_low);
        if ( v13 != -1 )
        {
          a2->gdf.pgb = (GLYPHBITS *)v12;
          *(_QWORD *)&v3[9].cxMax += v13;
          return 1LL;
        }
      }
    }
    return 0LL;
  }
  return RFONTOBJ::bInsertGlyphbitsPath((RFONTOBJ *)this, a2, a3);
}
