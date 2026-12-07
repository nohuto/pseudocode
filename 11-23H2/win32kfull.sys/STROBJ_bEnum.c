/*
 * XREFs of STROBJ_bEnum
 * Callers:
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 *     ?STROBJ_bEnumCheckBounds@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@PEAU_RECTL@@@Z
 *     bOutOfBounds
 *     EngTextOut
 *     vStringBitmapTextOut
 * Callees:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     ?cGetGlyphDataCache@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     vGetPosInfo
 */

BOOL __stdcall STROBJ_bEnum(STROBJ *pstro, ULONG *pc, PGLYPHPOS *ppgpos)
{
  int pwszOrg; // eax
  ULONG cGlyphs; // edx
  __int64 v9; // rax
  BOOL v10; // edi
  unsigned int v11; // edx
  struct _GLYPHPOS *v12; // rbp
  struct _FONTOBJ **v13; // rcx
  __int64 v14; // r9
  ULONG v15; // edx

  pwszOrg = (int)pstro[4].pwszOrg;
  if ( (pwszOrg & 0x1400) != 0 )
  {
    return STROBJ_bEnumLinked((struct ESTROBJ *)pstro, pc, ppgpos);
  }
  cGlyphs = pstro->cGlyphs;
  if ( (pwszOrg & 2) != 0 )
  {
    *pc = cGlyphs;
    *ppgpos = *(PGLYPHPOS *)&pstro[1].rclBkGround.top;
    return 0;
  }
  v9 = pstro[1].cGlyphs;
  v10 = 0;
  v11 = cGlyphs - v9;
  if ( !v11
    || (v12 = (struct _GLYPHPOS *)(*(_QWORD *)&pstro[1].rclBkGround.top + 24 * v9),
        (v13 = *(struct _FONTOBJ ***)&pstro[1].ulCharInc) == 0LL)
    || (((*v13)[1].iTTUniq & 0x100000000LL) == 0
      ? (LODWORD(v14) = RFONTOBJ::cGetGlyphDataCache(v13, v11, v12))
      : (v14 = (unsigned int)RFONTOBJ::bInsertGlyphbitsLookaside(v13, v12, (*v13)[1].iFile) != 0),
        !(_DWORD)v14) )
  {
    *pc = 0;
    return 0;
  }
  v15 = pstro[1].cGlyphs;
  if ( v15 )
  {
    if ( pstro->ulCharInc )
    {
      vGetPosInfo((__int64)pstro, v15, &v12->ptl);
    }
  }
  pstro[1].cGlyphs += v14;
  *pc = v14;
  *ppgpos = v12;
  LOBYTE(v10) = pstro[1].cGlyphs < pstro->cGlyphs;
  return v10;
}
