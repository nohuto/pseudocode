/*
 * XREFs of NtGdiEngStretchBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckDestSurfaceOverlap@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckMask@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckSurfaceRectSize@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@PEAK3H@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?bOrder@@YAHPEAU_RECTL@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureCOLORADJUSTMENT@@YAXPEAPEAUtagCOLORADJUSTMENT@@PEAU1@@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     __security_check_cookie
 *     EngStretchBlt
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngStretchBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        __int64 a5,
        COLORADJUSTMENT *a6,
        POINTL *a7,
        RECTL *a8,
        RECTL *a9,
        POINTL *a10,
        ULONG iMode)
{
  unsigned int v14; // ebx
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct _SURFOBJ **v16; // r12
  SURFOBJ *v18; // rsi
  SURFOBJ *v19; // r14
  SURFOBJ *v20; // r13
  RECTL *prclSrc; // r12
  struct _XLATEOBJ *v22; // rdx
  struct _CLIPOBJ *v23; // r10
  unsigned int v24; // edi
  struct _RECTL *v25; // rax
  RECTL *v26; // r9
  RECTL *prclDest; // rdi
  BOOL v28; // eax
  RECTL *v29; // [rsp+60h] [rbp-2B8h] BYREF
  struct _CLIPOBJ *v30; // [rsp+68h] [rbp-2B0h] BYREF
  struct _CLIPOBJ *DDIOBJ; // [rsp+70h] [rbp-2A8h]
  RECTL *v32; // [rsp+78h] [rbp-2A0h] BYREF
  POINTL *pptlMask; // [rsp+80h] [rbp-298h] BYREF
  XLATEOBJ *pxlo; // [rsp+88h] [rbp-290h]
  __int64 v35; // [rsp+90h] [rbp-288h]
  POINTL *pptlHTOrg; // [rsp+98h] [rbp-280h] BYREF
  COLORADJUSTMENT *pca; // [rsp+A0h] [rbp-278h] BYREF
  RECTL *v38; // [rsp+A8h] [rbp-270h]
  struct _POINTL v39; // [rsp+B0h] [rbp-268h] BYREF
  struct _POINTL v40; // [rsp+B8h] [rbp-260h] BYREF
  UMPDOBJ *v41; // [rsp+C0h] [rbp-258h]
  SURFOBJ *v42; // [rsp+C8h] [rbp-250h]
  SURFOBJ *v43; // [rsp+D0h] [rbp-248h]
  _BYTE v44[32]; // [rsp+D8h] [rbp-240h] BYREF
  UMPDOBJ *v45; // [rsp+F8h] [rbp-220h]
  SURFOBJ *psoMask[8]; // [rsp+110h] [rbp-208h] BYREF
  SURFOBJ *psoSrc[8]; // [rsp+150h] [rbp-1C8h] BYREF
  SURFOBJ *psoDest[8]; // [rsp+190h] [rbp-188h] BYREF
  struct _RECTL v49; // [rsp+1D0h] [rbp-148h] BYREF
  struct _RECTL v50; // [rsp+1E0h] [rbp-138h] BYREF
  struct _RECTL v51; // [rsp+1F0h] [rbp-128h] BYREF
  struct tagCOLORADJUSTMENT v52; // [rsp+200h] [rbp-118h] BYREF
  _BYTE v53[160]; // [rsp+220h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+2C0h] [rbp-58h]

  v30 = a4;
  v38 = a8;
  DDIOBJ = (struct _CLIPOBJ *)a7;
  pxlo = (XLATEOBJ *)a4;
  v35 = a5;
  pca = a6;
  pptlHTOrg = a7;
  v32 = a8;
  v29 = a9;
  pptlMask = a10;
  v50 = 0LL;
  v51 = 0LL;
  v14 = 0;
  v39 = 0LL;
  v40 = 0LL;
  memset(&v52, 0, sizeof(v52));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44, ThreadWin32Thread);
  v16 = (struct _SURFOBJ **)v45;
  v41 = v45;
  if ( !v45 )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44);
    return 0LL;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v45);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, v16);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoMask, a3, v16);
  v18 = psoDest[0];
  v42 = psoDest[0];
  v19 = psoSrc[0];
  v43 = psoSrc[0];
  v20 = psoMask[0];
  *(SURFOBJ **)&v49.left = psoMask[0];
  if ( !DDIOBJ && iMode == 4 )
  {
    goto LABEL_11;
  }
  if ( psoDest[0] && psoSrc[0] && v38 && v29 )
  {
    CaptureRECTL(&v32, &v50);
    CapturePOINTL(&pptlMask, &v39);
    CaptureRECTL(&v29, &v51);
    CaptureCOLORADJUSTMENT(&pca, &v52);
    CapturePOINTL(&pptlHTOrg, &v40);
    if ( !bCheckDestSurfaceOverlap(v18, v32) )
    {
      v14 = 1;
LABEL_11:
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44);
      return v14;
    }
    DDIOBJ = UMPDOBJ::GetDDIOBJ((UMPDOBJ *)v16, v30, &v18->sizlBitmap);
    pxlo = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v16, v35);
    prclSrc = v29;
    if ( !bOrder(v29) || (v24 = 1, !(unsigned int)bCheckXlate(v19, v22)) )
    {
      v24 = 0;
    }
    if ( v24 )
    {
      if ( v20 )
      {
        v49 = 0LL;
        LODWORD(v29) = 0;
        LODWORD(v30) = 0;
        v24 = bCheckSurfaceRectSize(v19, prclSrc, 0LL, (unsigned int *)&v29, (unsigned int *)&v30);
        if ( v24 )
        {
          v25 = pRect(pptlMask, &v49, (int)v29, (int)v30);
          v24 = bCheckMask(v20, v25);
        }
        v23 = DDIOBJ;
      }
      if ( v24 )
      {
        v26 = 0LL;
        prclDest = v32;
        if ( iMode == 4 )
        {
          v26 = v32;
        }
        ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v53, v18, v23, v26);
        if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v53)
          || (v28 = EngStretchBlt(v18, v19, v20, pco, pxlo, pca, pptlHTOrg, prclDest, prclSrc, pptlMask, iMode),
              v24 = 1,
              !v28) )
        {
          v24 = 0;
        }
        ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v53);
      }
    }
  }
  else
  {
    v24 = 0;
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44);
  return v24;
}
