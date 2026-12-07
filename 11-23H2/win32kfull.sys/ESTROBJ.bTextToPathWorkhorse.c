/*
 * XREFs of ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 * Callers:
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@AEAVXDCOBJ@@@Z
 *     ?bProxyDrvTextOut@@YAHAEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@K4@Z
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     ?cGetGlyphDataCache@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     STROBJ_bEnum
 */

__int64 __fastcall ESTROBJ::bTextToPathWorkhorse(STROBJ *pstro, struct EPATHOBJ *a2)
{
  unsigned int v2; // ebx
  PGLYPHPOS v4; // r14
  ULONG ulCharInc; // r12d
  LONG x; // ecx
  LONG y; // edx
  int v8; // r12d
  ULONG v9; // edi
  unsigned int GlyphDataCache; // esi
  struct _FONTOBJ **v11; // rcx
  unsigned int v12; // r13d
  __int64 v13; // rdi
  LONG v14; // ecx
  LONG v15; // edx
  bool v16; // zf
  __int64 v18; // [rsp+20h] [rbp-18h] BYREF
  PGLYPHPOS ppgpos; // [rsp+28h] [rbp-10h] BYREF
  ULONG pc; // [rsp+80h] [rbp+48h] BYREF
  struct EPATHOBJ *v21; // [rsp+88h] [rbp+50h]
  ULONG v22; // [rsp+90h] [rbp+58h]
  BOOL v23; // [rsp+98h] [rbp+60h]

  v21 = a2;
  v2 = 0;
  pc = 0;
  v18 = 0LL;
  ppgpos = 0LL;
  *(_QWORD *)&pstro[1].cGlyphs = 0LL;
  do
  {
    v23 = STROBJ_bEnum(pstro, &pc, &ppgpos);
    if ( !pc )
    {
      break;
    }
    v4 = ppgpos;
    if ( !ppgpos )
    {
      break;
    }
    ulCharInc = pstro->ulCharInc;
    if ( ulCharInc )
    {
      v16 = ((__int64)pstro[4].pwszOrg & 0x100) == 0;
      x = ppgpos->ptl.x;
      LODWORD(v18) = x;
      y = ppgpos->ptl.y;
      HIDWORD(v18) = y;
      if ( v16 )
      {
        HIDWORD(v18) = 16 * y;
        LODWORD(v18) = 16 * x;
      }
      v8 = 16 * ulCharInc;
      LODWORD(v18) = v18 - v8;
    }
    else
    {
      v8 = 0;
    }
    v9 = pc;
    GlyphDataCache = pc;
    v22 = pc;
    do
    {
      if ( ((__int64)pstro[4].pwszOrg & 2) == 0 )
      {
        v11 = *(struct _FONTOBJ ***)&pstro[1].ulCharInc;
        if ( ((*v11)[1].iTTUniq & 0x100000000LL) != 0 )
        {
          GlyphDataCache = v9 && (unsigned int)RFONTOBJ::bInsertGlyphbitsLookaside(v11, v4, (*v11)[1].iFile) != 0;
        }
        else
        {
          GlyphDataCache = RFONTOBJ::cGetGlyphDataCache(v11, v9, v4);
        }
        if ( !GlyphDataCache )
        {
          break;
        }
      }
      v12 = 0;
      if ( GlyphDataCache )
      {
        v13 = (__int64)v21;
        do
        {
          if ( v8 )
          {
            LODWORD(v18) = v8 + v18;
          }
          else
          {
            v16 = ((__int64)pstro[4].pwszOrg & 0x100) == 0;
            v14 = v4->ptl.x;
            LODWORD(v18) = v14;
            v15 = v4->ptl.y;
            HIDWORD(v18) = v15;
            if ( v16 )
            {
              HIDWORD(v18) = 16 * v15;
              LODWORD(v18) = 16 * v14;
            }
          }
          if ( !(unsigned int)EPATHOBJ::bAppend(v13, (__int64)v4->pgdf->pgb, (__int64)&v18) )
          {
            break;
          }
          ++v12;
          ++v4;
        }
        while ( v12 < GlyphDataCache );
        v9 = v22;
        ppgpos = v4;
        if ( v12 < GlyphDataCache )
        {
          break;
        }
      }
      v9 -= GlyphDataCache;
      v22 = v9;
    }
    while ( v9 );
    v16 = v9 == 0;
    if ( v9 )
    {
      goto LABEL_30;
    }
  }
  while ( v23 );
  v16 = 1;
LABEL_30:
  LOBYTE(v2) = v16;
  return v2;
}
