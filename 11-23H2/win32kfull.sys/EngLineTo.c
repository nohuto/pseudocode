/*
 * XREFs of EngLineTo
 * Callers:
 *     ?BmpDevLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?MulLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?RedirLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     NtGdiEngLineTo
 *     OffLineTo
 *     W32kCddLineTo
 * Callees:
 *     ??1PRECOMPUTE@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bStrokeCosmetic@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@K@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAVPDEVOBJ@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngCreatePath
 *     EngDeletePath
 */

BOOL __stdcall EngLineTo(
        SURFOBJ *pso,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        LONG x1,
        LONG y1,
        LONG x2,
        LONG y2,
        RECTL *prclBounds,
        MIX mix)
{
  unsigned __int64 v11; // r14
  int v12; // ebx
  PATHOBJ *Path; // rax
  PATHOBJ *v14; // rsi
  int v16; // eax
  PATHOBJ *v17; // rax
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  POINTFIX ptfx; // [rsp+58h] [rbp-A8h] BYREF
  POINTFIX pptfx; // [rsp+60h] [rbp-A0h] BYREF
  SURFOBJ *v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  struct _LINEATTRS v23; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v24[6]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[56]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v26; // [rsp+108h] [rbp+8h]
  __int64 v27; // [rsp+120h] [rbp+20h]
  int v28; // [rsp+128h] [rbp+28h]
  int v29; // [rsp+150h] [rbp+50h]
  __int64 v30; // [rsp+160h] [rbp+60h]

  v21 = pso;
  ptfx.y = 16 * y1;
  v11 = (unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL);
  v12 = 0;
  pptfx.x = 16 * x2;
  ptfx.x = 16 * x1;
  pptfx.y = 16 * y2;
  if ( *(_WORD *)(v11 + 0x64) )
  {
    memset(&v23, 0, sizeof(v23));
    v23.elWidth.l = 1;
    Path = EngCreatePath();
    v14 = Path;
    if ( Path )
    {
      if ( !PATHOBJ_bMoveTo(Path, ptfx) || !PATHOBJ_bPolyLineTo(v14, &pptfx, 1u) )
      {
        goto LABEL_26;
      }
      v22 = *(_QWORD *)(v11 + 48);
      v27 = 0LL;
      v28 = 0;
      v29 = 1;
      v30 = 0LL;
      v26 = 0LL;
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v18);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v18);
      if ( !pco )
      {
        if ( !v18 )
        {
LABEL_17:
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
LABEL_26:
          EngDeletePath(v14);
          return v12;
        }
        if ( (unsigned int)bUMPDSecurityGateEx() && !prclBounds )
        {
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
          return 0;
        }
        RGNOBJ::vSet((__int64)&v18, (__int64)prclBounds);
        XCLIPOBJ::vSetup((__int64)v25, v18, (__int64)prclBounds, 0LL);
        pco = (CLIPOBJ *)v25;
      }
      PRECOMPUTE::vInit(v24, (SURFACE *)v11, &v22, (struct EPATHOBJ *)v14, (__int64)pco, 0LL, &v23, mix, 0, 0);
      if ( v24[4] )
      {
        if ( (*(_DWORD *)(v11 + 112) & 0x20) != 0 )
        {
          v16 = (*(__int64 (__fastcall **)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, _QWORD, BRUSHOBJ *, _QWORD, struct _LINEATTRS *, MIX))(v22 + 2776))(
                  v21,
                  v14,
                  pco,
                  0LL,
                  pbo,
                  0LL,
                  &v23,
                  mix);
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, _QWORD, BRUSHOBJ *, _QWORD, struct _LINEATTRS *, MIX))EngStrokePath)(
                  v21,
                  v14,
                  pco,
                  0LL,
                  pbo,
                  0LL,
                  &v23,
                  mix);
        }
        v12 = v16;
      }
      PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v24);
      goto LABEL_17;
    }
  }
  else
  {
    v21 = *(SURFOBJ **)(((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)) + 0x30);
    PDEVOBJ::vSync((__int64)&v21, (__int64)pso, 0LL, 0LL);
    if ( pco && pco->iDComplexity == 3 || mix != 3341 )
    {
      memset(&v23, 0, sizeof(v23));
      v17 = EngCreatePath();
      v14 = v17;
      if ( v17 )
      {
        if ( PATHOBJ_bMoveTo(v17, ptfx) && PATHOBJ_bPolyLineTo(v14, &pptfx, 1u) )
        {
          v12 = bStrokeCosmetic((struct SURFACE *)v11, v14, pco, pbo, &v23, mix);
        }
        goto LABEL_26;
      }
    }
    else
    {
      vSolidLine((struct SURFACE *)v11, 0LL, &ptfx, pco, pbo->iSolidColor);
      return 1;
    }
  }
  return v12;
}
