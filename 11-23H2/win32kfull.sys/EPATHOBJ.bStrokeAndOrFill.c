/*
 * XREFs of ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 * Callers:
 *     ?GreLineTo@@YAHPEAUHDC__@@HH@Z
 *     ?GrePolyBezierInternal@@YAHPEAUHDC__@@PEAUtagPOINT@@K@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     GreAngleArc
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     GrePolyPolygonInternal
 *     GrePolyPolylineInternal
 *     GreRectangle
 *     NtGdiArcInternal
 *     NtGdiEllipse
 *     NtGdiFillPath
 *     NtGdiRoundRect
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bComputeWidenedBounds@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bSimpleFill@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bSimpleStroke@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEBU_LINEATTRS@@K@Z
 *     ?bSimpleStrokeAndFill@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEBU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vUpdateCosmeticStyleState@EPATHOBJ@@QEAAXPEAVSURFACE@@PEBU_LINEATTRS@@@Z
 *     __security_check_cookie
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 */

__int64 __fastcall EPATHOBJ::bStrokeAndOrFill(
        PATHOBJ *ppo,
        POINTL **this,
        LINEATTRS *a3,
        struct _XFORMOBJ *a4,
        unsigned int a5)
{
  MIX v7; // r12d
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // r15d
  int *v14; // rcx
  int v15; // ebx
  int v16; // edi
  int v17; // eax
  unsigned int v18; // ebx
  const struct _POINTL *v19; // rax
  const struct _POINTL *v20; // rax
  struct EPOINTL *v21; // rax
  struct REGION *v22; // rax
  POINTL *v23; // r9
  __int64 v24; // r11
  POINTL v25; // rdx
  __int64 v26; // rdi
  __int64 v27; // rbx
  LONG x; // ecx
  int v29; // r10d
  POINTL *v30; // rcx
  POINTL v31; // r8
  POINTL v32; // rcx
  int v33; // eax
  POINTL v34; // r8
  Gre::Base *v35; // rcx
  __int64 v36; // r8
  MIX v37; // eax
  POINTL v38; // rdx
  POINTL *v39; // r10
  EBRUSHOBJ *v40; // rbx
  MIX v41; // eax
  POINTL *v42; // r10
  struct ECLIPOBJ *v43; // rdx
  int v44; // r10d
  BRUSHOBJ *pbo; // r9
  struct SURFACE *v46; // rbx
  unsigned int v47; // r15d
  unsigned int v48; // r15d
  bool v49; // zf
  XFORMOBJ *v50; // r15
  BOOL v51; // eax
  unsigned int v52; // edi
  CLIPOBJ *pco; // [rsp+20h] [rbp-E0h]
  BRUSHOBJ *v54; // [rsp+30h] [rbp-D0h]
  struct SURFACE *v55; // [rsp+68h] [rbp-98h]
  BRUSHOBJ *v56; // [rsp+70h] [rbp-90h]
  BRUSHOBJ *v57; // [rsp+78h] [rbp-88h]
  int v58; // [rsp+80h] [rbp-80h]
  FLOAT_LONG v59; // [rsp+84h] [rbp-7Ch]
  POINTL v61; // [rsp+90h] [rbp-70h] BYREF
  BRUSHOBJ *v62; // [rsp+98h] [rbp-68h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-60h]
  unsigned int v64; // [rsp+A8h] [rbp-58h]
  __m128i rclBounds; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v66[32]; // [rsp+C0h] [rbp-40h] BYREF
  char v67[96]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v68; // [rsp+140h] [rbp+40h] BYREF
  CLIPOBJ v69; // [rsp+150h] [rbp+50h] BYREF
  __int64 v70; // [rsp+188h] [rbp+88h]
  __int64 v71; // [rsp+1A0h] [rbp+A0h]
  int v72; // [rsp+1A8h] [rbp+A8h]
  int v73; // [rsp+1D0h] [rbp+D0h]
  __int64 v74; // [rsp+1E0h] [rbp+E0h]

  v64 = 0;
  v58 = 0;
  v7 = 0;
  v59.l = 0;
  v10 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)this);
  rclBounds.m128i_i64[0] = (__int64)v10;
  if ( !ppo->cCurves )
  {
    return 1LL;
  }
  v11 = a5 & 0xFFFFFFFE;
  if ( *(_QWORD *)&(*this)[18] != *((_QWORD *)v10 + 32) )
  {
    v11 = a5;
  }
  v12 = v11 & 0xFFFFFFFD;
  if ( *(_QWORD *)&(*this)[17] != *((_QWORD *)v10 + 30) )
  {
    v12 = v11;
  }
  if ( (v12 & 1) != 0 && (a3->fl & 1) != 0 )
  {
    if ( !(unsigned int)EPATHOBJ::bComputeWidenedBounds((EPATHOBJ *)ppo, (struct EPATHOBJ *)ppo, a4, a3) )
    {
      EngSetLastError(0x216u);
      return 0LL;
    }
    if ( a3->pstyle )
    {
      a3->elStyleState.l = 0;
    }
  }
  v14 = (int *)ppo[1];
  v15 = v14[12] >> 4;
  v16 = v14[13] >> 4;
  v17 = ((v14[15] + 15) >> 4) + 1;
  v62 = (BRUSHOBJ *)__PAIR64__(v16, v15);
  HIDWORD(v63) = v17;
  LODWORD(v63) = ((v14[14] + 15) >> 4) + 1;
  if ( ((*this)[4].y & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)this, (struct ERECTL *)&v62);
  }
  if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)this) )
  {
    return 1LL;
  }
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v67);
  DEVLOCKOBJ::bLock((__int64)v66, (__int64)this, 0LL);
  if ( (v66[24] & 1) == 0 )
  {
    v18 = XDCOBJ::bFullScreen((XDCOBJ *)this);
LABEL_19:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v66);
    return v18;
  }
  if ( !(unsigned int)DestSurfaceAccessCheck(*(struct SURFACE **)&(*this)[62]) )
  {
    EngSetLastError(5u);
    v18 = 0;
    goto LABEL_19;
  }
  *((_QWORD *)&v68 + 1) = v63;
  *(_QWORD *)&v68 = __PAIR64__(v16, v15);
  if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
  {
    v19 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)this);
    if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v68, v19, 1) )
    {
      v68 = 0LL;
    }
  }
  else
  {
    v20 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)this);
    ERECTL::bOffsetAdd((ERECTL *)&v68, v20, 0);
  }
  v21 = XDCOBJ::eptlOrigin((XDCOBJ *)this);
  EPATHOBJ::vOffset((__int64)ppo, (__int64)v21);
  v22 = XDCOBJ::prgnEffRao((DC **)this);
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0;
  v73 = 1;
  v74 = 0LL;
  XCLIPOBJ::vSetup((__int64)&v69, (__int64)v22, (__int64)&v68, 0LL);
  v23 = *this;
  if ( (*this)[4].x == 2 || ERECTL::bEmpty((ERECTL *)&v69.rclBounds) )
  {
    if ( (v12 & 1) != 0 && (a3->pstyle && (a3->fl & 1) == 0 || (a3->fl & 2) != 0) )
    {
      EPATHOBJ::vUpdateCosmeticStyleState((EPATHOBJ *)ppo, *(struct SURFACE **)&v23[62], a3);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v66);
    return 1LL;
  }
  v24 = (__int64)v23[62];
  v25 = v23[6];
  v61 = v25;
  v26 = (__int64)v23[11];
  v27 = *(_QWORD *)(v24 + 128);
  v55 = (struct SURFACE *)v24;
  v62 = (BRUSHOBJ *)&v23[167];
  v56 = (BRUSHOBJ *)&v23[150];
  v57 = (BRUSHOBJ *)&v23[167];
  if ( (v12 & 1) == 0 )
  {
    goto LABEL_51;
  }
  x = v23[167].x;
  if ( (a3->fl & 1) != 0 )
  {
    v29 = 1;
    if ( x == -1 || (v23[182].x & 0x10000) == 0 && (*(_DWORD *)(*(_QWORD *)&v25 + 1792LL) & 0x800000) == 0 )
    {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  v29 = 0;
  if ( x == -1 )
  {
LABEL_33:
    *(_DWORD *)(*(_QWORD *)&v23[122] + 152LL) |= 2u;
  }
LABEL_34:
  v30 = *this;
  v31 = (*this)[122];
  if ( ((LOBYTE((*this)[39].y) | *(_BYTE *)(*(_QWORD *)&v31 + 152LL)) & 2) != 0 )
  {
    LODWORD(v54) = v29;
    *(_DWORD *)(*(_QWORD *)&v31 + 152LL) &= ~2u;
    (*this)[39].y &= ~2u;
    EBRUSHOBJ::vInitBrush((__int64)v62, (__int64)*this, *(_QWORD *)&(*this)[18], v26, v27, v24, (__int64)v54);
    v30 = *this;
  }
  if ( a3->pstyle
    && (v62[5].iSolidColor & 0x800) != 0
    && *(_BYTE *)(*(_QWORD *)&v30[122] + 213LL) == 2
    && (a3->fl & 1) == 0 )
  {
    v58 = 1;
    a3->fl ^= 4u;
    LODWORD(v59.e) = a3->elStyleState;
    v32 = (*this)[122];
    v57 = (BRUSHOBJ *)&(*this)[201];
    v33 = *(_DWORD *)(*(_QWORD *)&v32 + 152LL);
    if ( (v33 & 8) == 0 && (*this)[201].x == -1 )
    {
      *(_DWORD *)(*(_QWORD *)&v32 + 152LL) = v33 | 8;
    }
    v34 = (*this)[122];
    if ( ((LOBYTE((*this)[39].y) | *(_BYTE *)(*(_QWORD *)&v34 + 152LL)) & 8) != 0 )
    {
      if ( ((*this)[9].x & 0x8000) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)&v34 + 152LL) &= ~8u;
        (*this)[39].y &= ~8u;
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        v36 = *(_QWORD *)(rclBounds.m128i_i64[0] + 248);
      }
      else
      {
        v36 = *((_QWORD *)Gre::Base::Globals(v35) + 31);
      }
      LODWORD(v54) = 0;
      EBRUSHOBJ::vInitBrush((__int64)v57, (__int64)*this, v36, v26, v27, (__int64)v55, (__int64)v54);
    }
  }
  v37 = EBRUSHOBJ::mixBest(
          (EBRUSHOBJ *)v62,
          *(_BYTE *)(*(_QWORD *)&(*this)[122] + 212LL),
          *(_BYTE *)(*(_QWORD *)&(*this)[122] + 213LL));
  v24 = (__int64)v55;
  v7 = v37;
LABEL_51:
  rclBounds.m128i_i32[0] = v12 & 2;
  if ( (v12 & 2) != 0 )
  {
    v38 = v23[122];
    v39 = v23;
    if ( ((LOBYTE(v23[39].y) | *(_BYTE *)(*(_QWORD *)&v38 + 152LL)) & 1) != 0 )
    {
      LODWORD(v54) = 1;
      *(_DWORD *)(*(_QWORD *)&v38 + 152LL) &= ~1u;
      pco = (CLIPOBJ *)v27;
      v40 = (EBRUSHOBJ *)v56;
      (*this)[39].y &= ~1u;
      EBRUSHOBJ::vInitBrush((__int64)v56, (__int64)*this, *(_QWORD *)&(*this)[17], v26, (__int64)pco, v24, (__int64)v54);
      v39 = *this;
    }
    else
    {
      v40 = (EBRUSHOBJ *)v56;
    }
    if ( (v12 & 1) == 0 || (v23 = v39, v7 >> 8 == (unsigned __int8)v7) )
    {
      v41 = EBRUSHOBJ::mixBest(v40, *(_BYTE *)(*(_QWORD *)&v39[122] + 212LL), *(_BYTE *)(*(_QWORD *)&v39[122] + 213LL));
      v23 = v42;
      v7 = v41;
    }
  }
  if ( (v23[4].y & 0xE0) == 0 || ERECTL::bEmpty((ERECTL *)&v69.rclBounds) )
  {
    goto LABEL_65;
  }
  if ( (_DWORD)v43 && !_bittest((const signed __int32 *)&v57[5], 8u)
    || (pbo = v56, v44) && !_bittest((const signed __int32 *)&v56[5], 8u) )
  {
    rclBounds = (__m128i)v69.rclBounds;
    XDCOBJ::vAccumulateTight((XDCOBJ *)this, v43, &rclBounds);
LABEL_65:
    pbo = v56;
  }
  *(_QWORD *)(*(_QWORD *)&ppo[1] + 72LL) = 0LL;
  if ( v12
    || *(_DWORD *)(*(_QWORD *)&v61 + 2108LL) != 1 && (v12 = a5, a3 = (LINEATTRS *)&glaSimpleStroke, v7 = 2827, a5) )
  {
    v46 = v55;
    v47 = v12 - 1;
    if ( !v47 )
    {
      v50 = a4;
      v51 = EPATHOBJ::bSimpleStroke(ppo, (*this)[9].x, (struct PDEVOBJ *)&v61, v55, &v69, a4, v57, *this + 149, a3, v7);
LABEL_77:
      v52 = v51;
      goto LABEL_80;
    }
    v48 = v47 - 1;
    if ( v48 )
    {
      v49 = v48 == 1;
      v50 = a4;
      if ( !v49 )
      {
        v52 = v64;
        goto LABEL_80;
      }
      v51 = EPATHOBJ::bSimpleStrokeAndFill(
              ppo,
              (*this)[9].x,
              (struct PDEVOBJ *)&v61,
              v55,
              &v69,
              a4,
              v57,
              a3,
              pbo,
              *this + 149,
              v7,
              *(unsigned __int8 *)(*(_QWORD *)&(*this)[122] + 214LL));
      goto LABEL_77;
    }
    v52 = EPATHOBJ::bSimpleFill(
            ppo,
            (*this)[9].x,
            (struct PDEVOBJ *)&v61,
            v55,
            &v69,
            pbo,
            *this + 149,
            v7,
            *(unsigned __int8 *)(*(_QWORD *)&(*this)[122] + 214LL));
  }
  else
  {
    v46 = v55;
    v52 = 1;
  }
  v50 = a4;
LABEL_80:
  if ( v58 )
  {
    a3->fl ^= 4u;
    a3->elStyleState = v59;
    *(_QWORD *)(*(_QWORD *)&ppo[1] + 72LL) = 0LL;
    v52 &= EPATHOBJ::bSimpleStroke(ppo, (*this)[9].x, (struct PDEVOBJ *)&v61, v46, &v69, v50, v62, *this + 149, a3, v7);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v66);
  return v52;
}
