/*
 * XREFs of NtGdiEngPlgBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckMask@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckSurfaceRectSize@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@PEAK3H@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?CaptureCOLORADJUSTMENT@@YAXPEAPEAUtagCOLORADJUSTMENT@@PEAU1@@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     __security_check_cookie
 *     EngPlgBlt
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngPlgBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        __int64 a5,
        COLORADJUSTMENT *a6,
        struct _POINTL *a7,
        unsigned __int64 a8,
        CLIPOBJ *a9,
        POINTL *a10,
        ULONG iMode)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct _SURFOBJ **v15; // r15
  SURFOBJ *v17; // r13
  SURFOBJ *v18; // r14
  SURFOBJ *v19; // r12
  __int64 v20; // rsi
  CLIPOBJ *v21; // r9
  XLATEOBJ *pxlo; // r15
  int v23; // ecx
  RECTL *prcl; // rsi
  unsigned int v25; // edi
  struct _RECTL *v26; // rax
  unsigned int v27; // [rsp+60h] [rbp-218h] BYREF
  unsigned int v28; // [rsp+64h] [rbp-214h] BYREF
  CLIPOBJ *pco; // [rsp+68h] [rbp-210h]
  POINTL *pptl; // [rsp+70h] [rbp-208h] BYREF
  RECTL *v31; // [rsp+78h] [rbp-200h] BYREF
  POINTL pptlBrushOrg; // [rsp+80h] [rbp-1F8h] BYREF
  COLORADJUSTMENT *pca; // [rsp+88h] [rbp-1F0h] BYREF
  struct _POINTL v34; // [rsp+90h] [rbp-1E8h] BYREF
  struct _POINTL *v35; // [rsp+98h] [rbp-1E0h] BYREF
  struct _CLIPOBJ *v36; // [rsp+A0h] [rbp-1D8h]
  __int64 v37; // [rsp+A8h] [rbp-1D0h]
  UMPDOBJ *v38; // [rsp+B0h] [rbp-1C8h]
  SURFOBJ *v39; // [rsp+B8h] [rbp-1C0h]
  SURFOBJ *v40; // [rsp+C0h] [rbp-1B8h]
  SURFOBJ *v41; // [rsp+C8h] [rbp-1B0h]
  struct _CLIPOBJ *v42; // [rsp+D0h] [rbp-1A8h]
  __int64 v43; // [rsp+D8h] [rbp-1A0h]
  _BYTE v44[32]; // [rsp+E0h] [rbp-198h] BYREF
  UMPDOBJ *v45; // [rsp+100h] [rbp-178h]
  SURFOBJ *psoMsk[8]; // [rsp+120h] [rbp-158h] BYREF
  SURFOBJ *psoSrc[8]; // [rsp+160h] [rbp-118h] BYREF
  SURFOBJ *psoTrg[8]; // [rsp+1A0h] [rbp-D8h] BYREF
  struct _RECTL v49; // [rsp+1E0h] [rbp-98h] BYREF
  struct _RECTL v50; // [rsp+1F0h] [rbp-88h] BYREF
  tagCOLORADJUSTMENT v51; // [rsp+200h] [rbp-78h] BYREF
  POINTFIX pptfx[2]; // [rsp+218h] [rbp-60h] BYREF
  __int64 v53; // [rsp+228h] [rbp-50h]

  v36 = a4;
  pco = a9;
  v42 = a4;
  v37 = a5;
  v43 = a5;
  pca = a6;
  v35 = a7;
  v31 = (RECTL *)a9;
  pptl = a10;
  v49 = 0LL;
  v34 = 0LL;
  pptlBrushOrg = 0LL;
  memset(&v51, 0, sizeof(v51));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44, ThreadWin32Thread);
  v15 = (struct _SURFOBJ **)v45;
  v38 = v45;
  if ( v45 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoTrg, a1, (struct _SURFOBJ **)v45);
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, v15);
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoMsk, a3, v15);
    v17 = psoTrg[0];
    v39 = psoTrg[0];
    v18 = psoSrc[0];
    v40 = psoSrc[0];
    v19 = psoMsk[0];
    v41 = psoMsk[0];
    if ( psoTrg[0] && psoSrc[0] && pco && a8 )
    {
      CaptureRECTL(&v31, &v49);
      CaptureCOLORADJUSTMENT(&pca, &v51);
      CapturePOINTL(&pptl, &v34);
      CapturePOINTL(&v35, &pptlBrushOrg);
      if ( a8 + 24 < a8 || a8 + 24 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *(_OWORD *)&pptfx[0].x = *(_OWORD *)a8;
      v53 = *(_QWORD *)(a8 + 16);
      v20 = v37;
      pco = UMPDOBJ::GetDDIOBJ((UMPDOBJ *)v15, v36, &v17->sizlBitmap);
      pxlo = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v15, v20);
      v23 = 1;
      prcl = v31;
      if ( v31 && (v31->left > v31->right || v31->top > v31->bottom) )
      {
        v23 = 0;
      }
      v25 = v23 && (unsigned int)bCheckXlate(v18, pxlo);
      if ( v25 )
      {
        if ( v19 )
        {
          v50 = 0LL;
          v28 = 0;
          v27 = 0;
          v25 = bCheckSurfaceRectSize(v18, prcl, 0LL, &v28, &v27);
          if ( v25 )
          {
            v26 = pRect(pptl, &v50, v28, v27);
            v25 = bCheckMask(v19, v26);
          }
          v21 = pco;
        }
        if ( v25 )
        {
          v25 = EngPlgBlt(v17, v18, v19, v21, pxlo, pca, &pptlBrushOrg, pptfx, prcl, pptl, iMode);
        }
      }
    }
    else
    {
      v25 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMsk);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoTrg);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44);
    return v25;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44);
    return 0LL;
  }
}
