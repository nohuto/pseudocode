/*
 * XREFs of EngFillPath
 * Callers:
 *     ?BmpDevFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bSimpleFill@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?MulFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?RedirFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     EngStrokeAndFillPath
 *     EngStrokePath
 *     NtGdiEngFillPath
 *     OffFillPath
 * Callees:
 *     ??0RGNMEMOBJTMPIFNEEDED@@QEAA@AEAVEPATHOBJ@@W4PRECOMPUTETYPE@@KPEAU_RECTL@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMPIFNEEDED@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bPreComputedFill@EPATHOBJ@@QEBAHXZ
 *     ?EngFastFill@@YAJPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     EngPaint
 */

BOOL __stdcall EngFillPath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        MIX mix,
        FLONG flOptions)
{
  BOOL v8; // edi
  __int64 p_hdev; // rax
  BOOL result; // eax
  XLATEOBJ *p_rclBounds; // r14
  RECTL *v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  __int128 *v17; // rax
  BYTE iDComplexity; // al
  POINTL *v19; // r9
  BRUSHOBJ *v20; // r8
  __int64 p_iUniq; // rax
  __int64 v22; // r9
  __int64 v23; // rbx
  BYTE v24; // al
  POINTL *v25; // r9
  BRUSHOBJ *v26; // r8
  __int64 v27; // rax
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  POINTL *v29; // [rsp+48h] [rbp-B8h]
  BRUSHOBJ *pboa; // [rsp+50h] [rbp-B0h]
  __int64 v31[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  __int128 v33; // [rsp+70h] [rbp-90h]
  _DWORD v34[4]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v35; // [rsp+90h] [rbp-70h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  CLIPOBJ pcoa; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v38; // [rsp+E8h] [rbp-18h]
  __int64 v39; // [rsp+100h] [rbp+0h]
  int v40; // [rsp+108h] [rbp+8h]
  int v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+140h] [rbp+40h]
  CLIPOBJ v43; // [rsp+150h] [rbp+50h] BYREF
  __int64 v44; // [rsp+188h] [rbp+88h]
  __int64 v45; // [rsp+1A0h] [rbp+A0h]
  int v46; // [rsp+1A8h] [rbp+A8h]
  int v47; // [rsp+1D0h] [rbp+D0h]
  __int64 v48; // [rsp+1E0h] [rbp+E0h]

  v8 = 0;
  v29 = pptlBrushOrg;
  p_hdev = (__int64)&pso->hdev;
  pboa = pbo;
  if ( !pso )
  {
    p_hdev = 48LL;
  }
  v32 = *(_QWORD *)p_hdev;
  if ( (ppo->fl & 1) == 0 || (result = EPATHOBJ::bFlatten((__int64)ppo)) )
  {
    p_rclBounds = (XLATEOBJ *)&pco->rclBounds;
    PDEVOBJ::vSync((__int64)&v32, (__int64)pso, (__int64)&pco->rclBounds, 0LL);
    if ( (ppo->fl & 0x4000) != 0 )
    {
      if ( (unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)ppo) )
      {
        goto LABEL_14;
      }
    }
    if ( pco->iDComplexity == 3 )
    {
      goto LABEL_14;
    }
    v14 = 0LL;
    v15 = *(_QWORD *)(*(_QWORD *)&ppo[1] + 48LL);
    v16 = (int)*(_OWORD *)(*(_QWORD *)&ppo[1] + 48LL) >> 4;
    v33 = *(_OWORD *)(*(_QWORD *)&ppo[1] + 48LL);
    if ( (signed int)p_rclBounds->iUniq > v16
      || pco->rclBounds.right < (int)((SDWORD2(v33) + 15LL) >> 4)
      || pco->rclBounds.top > SHIDWORD(v15) >> 4
      || pco->rclBounds.bottom < (int)((SHIDWORD(v33) + 15LL) >> 4) )
    {
      v14 = &pco->rclBounds;
    }
    result = EngFastFill(pso, ppo, (__m128i *)v14, pboa, v29, mix, flOptions);
    if ( result < 0 )
    {
LABEL_14:
      v35 = 0LL;
      if ( pco->iDComplexity )
      {
        DWORD1(v35) = 16 * pco->rclBounds.top;
        HIDWORD(v35) = 16 * pco->rclBounds.bottom;
        v17 = &v35;
      }
      else
      {
        v17 = 0LL;
      }
      RGNMEMOBJTMPIFNEEDED::RGNMEMOBJTMPIFNEEDED((__int64)v31, (__int64)ppo, 1, flOptions, (__int64)v17);
      if ( v31[0] )
      {
        if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v31) != 1 )
        {
          v34[0] = p_rclBounds->iUniq;
          v34[1] = pco->rclBounds.top;
          v34[2] = pco->rclBounds.right;
          v34[3] = pco->rclBounds.bottom;
          if ( !(unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)ppo) && !pco->iDComplexity )
          {
            v38 = 0LL;
            v39 = 0LL;
            v40 = 0;
            v41 = 1;
            v42 = 0LL;
            XCLIPOBJ::vSetup((__int64)&pcoa, v31[0], (__int64)v34, 0LL);
            if ( !ERECTL::bEmpty((ERECTL *)&pcoa.rclBounds) )
            {
              iDComplexity = pcoa.iDComplexity;
              v19 = v29;
              if ( !pcoa.iDComplexity )
              {
                iDComplexity = 1;
              }
              v20 = pboa;
              pcoa.iDComplexity = iDComplexity;
              p_iUniq = (__int64)&pso->iUniq;
              if ( !pso )
              {
                p_iUniq = 92LL;
              }
              ++*(_DWORD *)p_iUniq;
              v8 = EngPaint(pso, &pcoa, v20, v19, mix);
              goto LABEL_41;
            }
            goto LABEL_21;
          }
          RGNMEMOBJ::RGNMEMOBJ((__int64)&v28);
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v28);
          if ( v28 )
          {
            LOBYTE(v22) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v28, (__int64)v31, (__int64)&pco[2].rclBounds.top, v22) )
            {
              v23 = v28;
              v36 = *(_OWORD *)(v28 + 56);
              ERECTL::operator*=((int *)&v36, p_rclBounds);
              v44 = 0LL;
              v45 = 0LL;
              v46 = 0;
              v47 = 1;
              v48 = 0LL;
              XCLIPOBJ::vSetup((__int64)&v43, v23, (__int64)&v36, 0LL);
              if ( ERECTL::bEmpty((ERECTL *)&v43.rclBounds) )
              {
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v28);
                goto LABEL_21;
              }
              v24 = v43.iDComplexity;
              v25 = v29;
              if ( !v43.iDComplexity )
              {
                v24 = 1;
              }
              v26 = pboa;
              v43.iDComplexity = v24;
              v27 = (__int64)&pso->iUniq;
              if ( !pso )
              {
                v27 = 92LL;
              }
              ++*(_DWORD *)v27;
              v8 = EngPaint(pso, &v43, v26, v25, mix);
            }
          }
          else
          {
            EngSetLastError(8u);
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v28);
          goto LABEL_41;
        }
      }
      else if ( ppo->cCurves >= 2 )
      {
        EngSetLastError(8u);
LABEL_41:
        RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)v31);
        return v8;
      }
LABEL_21:
      v8 = 1;
      goto LABEL_41;
    }
  }
  return result;
}
