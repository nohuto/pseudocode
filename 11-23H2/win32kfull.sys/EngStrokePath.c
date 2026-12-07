/*
 * XREFs of EngStrokePath
 * Callers:
 *     ?BmpDevStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?bSimpleStroke@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEBU_LINEATTRS@@K@Z
 *     ?MulStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?PanStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?RedirStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     EngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     OffStrokePath
 *     W32kCddStrokePath
 * Callees:
 *     ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 *     ?bStrokeCosmetic@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@K@Z
 *     ?bWiden@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngFillPath
 */

BOOL __stdcall EngStrokePath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        LINEATTRS *plineattrs,
        MIX mix)
{
  __int64 v9; // rsi
  __int64 v11; // rbx
  FLONG fl; // eax
  int v13; // eax
  CLIPOBJ **p_pcoa; // rcx
  BOOL v15; // ebx
  __int64 (__fastcall *v17)(__int64, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX); // rax
  CLIPOBJ *pcoa; // [rsp+50h] [rbp-B0h] BYREF
  CLIPOBJ *v19; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[152]; // [rsp+60h] [rbp-A0h] BYREF
  CLIPOBJ *v21; // [rsp+F8h] [rbp-8h]
  int v22; // [rsp+100h] [rbp+0h]

  v9 = (__int64)pso;
  pcoa = pco;
  BOUNDCLIPRGNTOSURFACE::BOUNDCLIPRGNTOSURFACE((BOUNDCLIPRGNTOSURFACE *)v20, pso, &pcoa);
  if ( !v22 )
  {
    goto LABEL_14;
  }
  v11 = (v9 - 24) & -(__int64)(v9 != 0);
  fl = ppo->fl;
  if ( (plineattrs->fl & 1) != 0 )
  {
    if ( (fl & 0x10) != 0 || EPATHOBJ::bWiden((EPATHOBJ *)ppo, (__m128i **)ppo, pxo, plineattrs) )
    {
      if ( !v9 )
      {
        v9 = 24LL;
      }
      v13 = EngFillPath((SURFOBJ *)(v9 & -(__int64)(v11 != 0)), ppo, pcoa, pbo, pptlBrushOrg, mix, 2u);
      goto LABEL_23;
    }
LABEL_14:
    pcoa = v21;
    RGNOBJ::vDeleteRGNOBJ((__int64)&pcoa);
    return 0;
  }
  if ( (fl & 1) != 0 && !(unsigned int)EPATHOBJ::bFlatten((__int64)ppo) )
  {
    goto LABEL_14;
  }
  if ( *(_WORD *)(((v9 - 24) & -(__int64)(v9 != 0)) + 0x64) )
  {
    v17 = *(__int64 (__fastcall **)(__int64, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))(*(_QWORD *)(((v9 - 24) & -(__int64)(v9 != 0)) + 0x30) + 2776LL);
    if ( v17 )
    {
      if ( !v9 )
      {
        v9 = 24LL;
      }
      v13 = v17(v9 & -(__int64)(v11 != 0), ppo, pcoa, pxo, pbo, pptlBrushOrg, plineattrs, mix);
LABEL_23:
      pcoa = v21;
      p_pcoa = &pcoa;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
  v19 = *(CLIPOBJ **)(((v9 - 24) & -(__int64)(v9 != 0)) + 0x30);
  PDEVOBJ::vSync((__int64)&v19, v9, 0LL, 0LL);
  if ( (_BYTE)mix != 13
    || pcoa && pcoa->iDComplexity == 3
    || plineattrs->pstyle
    || (plineattrs->fl & 2) != 0
    || (*(_DWORD *)(((v9 - 24) & -(__int64)(v9 != 0)) + 0x70) & 0x200) != 0
    && (*(_DWORD *)(*(_QWORD *)(((v9 - 24) & -(__int64)(v9 != 0)) + 0x30) + 40LL) & 0x8000) == 0 )
  {
    v13 = bStrokeCosmetic((struct SURFACE *)((v9 - 24) & -(__int64)(v9 != 0)), ppo, pcoa, pbo, plineattrs, mix);
    v19 = v21;
    p_pcoa = &v19;
LABEL_13:
    v15 = v13;
    RGNOBJ::vDeleteRGNOBJ((__int64)p_pcoa);
    return v15;
  }
  vSolidLine((struct SURFACE *)((v9 - 24) & -(__int64)(v9 != 0)), ppo, 0LL, pcoa, pbo->iSolidColor);
  v19 = v21;
  RGNOBJ::vDeleteRGNOBJ((__int64)&v19);
  return 1;
}
