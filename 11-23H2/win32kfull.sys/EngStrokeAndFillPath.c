/*
 * XREFs of EngStrokeAndFillPath
 * Callers:
 *     ?BmpDevStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?bSimpleStrokeAndFill@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEBU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?MulStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?PanStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?RedirStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     NtGdiEngStrokeAndFillPath
 *     OffStrokeAndFillPath
 * Callees:
 *     ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 *     ??0RGNMEMOBJTMPIFNEEDED@@QEAA@AEAVEPATHOBJ@@W4PRECOMPUTETYPE@@KPEAU_RECTL@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMPIFNEEDED@@QEAA@XZ
 *     ?bComputeWidenedBounds@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?bWiden@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     EngFillPath
 *     EngPaint
 *     EngStrokePath
 */

BOOL __stdcall EngStrokeAndFillPath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pboStroke,
        LINEATTRS *plineattrs,
        BRUSHOBJ *pboFill,
        POINTL *pptlBrushOrg,
        MIX mixFill,
        FLONG flOptions)
{
  MIX v11; // r15d
  BOOL v13; // edi
  MIX v15; // r12d
  BOOL v16; // ebx
  PATHOBJ *v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r9
  struct _CLIPOBJ *v21; // r13
  __int128 v22; // xmm0
  __int64 p_iUniq; // rsi
  POINTL *v24; // r15
  BRUSHOBJ *v25; // r8
  __int64 v26; // rax
  POINTL *v27; // r9
  __int64 v28; // r9
  __int128 v29; // xmm0
  BRUSHOBJ *v30; // r8
  MIX mix; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  BRUSHOBJ *pbo; // [rsp+50h] [rbp-B0h] BYREF
  LINEATTRS *v35; // [rsp+58h] [rbp-A8h]
  POINTL *v36; // [rsp+60h] [rbp-A0h]
  _QWORD v37[2]; // [rsp+68h] [rbp-98h] BYREF
  struct _CLIPOBJ *v38; // [rsp+78h] [rbp-88h] BYREF
  BRUSHOBJ *v39; // [rsp+80h] [rbp-80h]
  _QWORD v40[2]; // [rsp+88h] [rbp-78h] BYREF
  CLIPOBJ *v41; // [rsp+98h] [rbp-68h]
  _BYTE v42[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-58h]
  __int128 v44; // [rsp+120h] [rbp+20h] BYREF
  CLIPOBJ pcoa; // [rsp+130h] [rbp+30h] BYREF
  __int64 v46; // [rsp+168h] [rbp+68h]
  __int64 v47; // [rsp+180h] [rbp+80h]
  int v48; // [rsp+188h] [rbp+88h]
  int v49; // [rsp+1B0h] [rbp+B0h]
  __int64 v50; // [rsp+1C0h] [rbp+C0h]
  _BYTE v51[152]; // [rsp+1D0h] [rbp+D0h] BYREF
  BRUSHOBJ *v52; // [rsp+268h] [rbp+168h]
  int v53; // [rsp+270h] [rbp+170h]

  v11 = mixFill;
  v13 = 0;
  v15 = mixFill;
  v41 = pco;
  v38 = pco;
  pbo = pboStroke;
  v35 = plineattrs;
  v39 = pboFill;
  v36 = pptlBrushOrg;
  LODWORD(v32) = flOptions;
  if ( !_bittest((const signed __int32 *)&pboFill[5], 0xFu) )
  {
    v15 = (unsigned __int8)mixFill | ((unsigned __int8)mixFill << 8);
  }
  if ( !_bittest((const signed __int32 *)&pboStroke[5], 0xFu) )
  {
    v11 = (unsigned __int8)mixFill | ((unsigned __int8)mixFill << 8);
  }
  v16 = 1;
  if ( (plineattrs->fl & 1) != 0 && (unsigned __int8)mixFill != 13 )
  {
    PATHMEMOBJ::PATHMEMOBJ((__int64)v42);
    if ( !*(_QWORD *)&ppo[5] )
    {
      if ( (unsigned int)bUMPDSecurityGateEx() && !pxo )
      {
        goto LABEL_14;
      }
      if ( !v43
        || !(unsigned int)EPATHOBJ::bComputeWidenedBounds((EPATHOBJ *)v42, (struct EPATHOBJ *)ppo, pxo, v35)
        || !EPATHOBJ::bWiden((EPATHOBJ *)v42, (__m128i **)ppo, pxo, v35) )
      {
        EngSetLastError(8u);
LABEL_14:
        PATHMEMOBJ::~PATHMEMOBJ((__int64)v42);
        return 0;
      }
    }
    if ( (ppo->fl & 1) != 0 && !(unsigned int)EPATHOBJ::bFlatten((__int64)ppo) )
    {
      goto LABEL_14;
    }
    v18 = (PATHOBJ *)v42;
    if ( ppo[5] )
    {
      v18 = ppo;
    }
    RGNMEMOBJTMPIFNEEDED::RGNMEMOBJTMPIFNEEDED((__int64)v37, (__int64)v18, 0, 2u, 0LL);
    RGNMEMOBJTMPIFNEEDED::RGNMEMOBJTMPIFNEEDED((__int64)v40, (__int64)ppo, 1, v32, 0LL);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v33);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v33);
    if ( !v40[0] )
    {
      goto LABEL_41;
    }
    if ( !v37[0] )
    {
      goto LABEL_41;
    }
    if ( !v33 )
    {
      goto LABEL_41;
    }
    LOBYTE(v19) = 4;
    if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v33, (__int64)v40, (__int64)v37, v19) )
    {
      goto LABEL_41;
    }
    BOUNDCLIPRGNTOSURFACE::BOUNDCLIPRGNTOSURFACE((BOUNDCLIPRGNTOSURFACE *)v51, pso, &v38);
    if ( !v53 )
    {
      pbo = v52;
      RGNOBJ::vDeleteRGNOBJ((__int64)&pbo);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v33);
      RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)v40);
      RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)v37);
      goto LABEL_14;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v32);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v32);
    if ( v32 )
    {
      if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v37) != 1 )
      {
        v21 = v38;
        LOBYTE(v20) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v32, (__int64)v37, (__int64)&v38[2].rclBounds.top, v20) )
        {
          v22 = *(_OWORD *)(v32 + 56);
          v46 = 0LL;
          v47 = 0LL;
          v44 = v22;
          v48 = 0;
          v49 = 1;
          v50 = 0LL;
          XCLIPOBJ::vSetup((__int64)&pcoa, v32, (__int64)&v44, 0LL);
          p_iUniq = (__int64)&pso->iUniq;
          if ( ERECTL::bEmpty((ERECTL *)&pcoa.rclBounds) )
          {
            v24 = v36;
            v13 = 1;
          }
          else
          {
            v25 = pbo;
            mix = v11;
            v24 = v36;
            v26 = (__int64)&pso->iUniq;
            if ( !pso )
            {
              v26 = 92LL;
            }
            v27 = v36;
            ++*(_DWORD *)v26;
            v13 = EngPaint(pso, &pcoa, v25, v27, mix);
            if ( !v13 )
            {
              goto LABEL_40;
            }
          }
          if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v33) != 1 )
          {
            LOBYTE(v28) = 8;
            v13 = 0;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v32, (__int64)&v33, (__int64)&v21[2].rclBounds.top, v28) )
            {
              v29 = *(_OWORD *)(v32 + 56);
              v46 = 0LL;
              v47 = 0LL;
              v44 = v29;
              v48 = 0;
              v49 = 1;
              v50 = 0LL;
              XCLIPOBJ::vSetup((__int64)&pcoa, v32, (__int64)&v44, 0LL);
              if ( ERECTL::bEmpty((ERECTL *)&pcoa.rclBounds) )
              {
                v13 = 1;
              }
              else
              {
                v30 = v39;
                if ( !pso )
                {
                  p_iUniq = 92LL;
                }
                ++*(_DWORD *)p_iUniq;
                v13 = EngPaint(pso, &pcoa, v30, v24, v15);
              }
            }
          }
        }
      }
    }
LABEL_40:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v32);
    pbo = v52;
    RGNOBJ::vDeleteRGNOBJ((__int64)&pbo);
LABEL_41:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v33);
    RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)v40);
    RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)v37);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v42);
    return v13;
  }
  if ( !EngFillPath(pso, ppo, pco, v39, pptlBrushOrg, v15, flOptions)
    || !EngStrokePath(pso, ppo, v41, pxo, pbo, v36, v35, v11) )
  {
    return 0;
  }
  return v16;
}
