/*
 * XREFs of NtGdiEngStretchBltROP
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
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
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CaptureCOLORADJUSTMENT@@YAXPEAPEAUtagCOLORADJUSTMENT@@PEAU1@@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     ?PROBEDISPATBRUSH@@YAHPEAU_BRUSHOBJ@@@Z
 *     __security_check_cookie
 *     EngStretchBltROP
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngStretchBltROP(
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
        ULONG iMode,
        struct _BRUSHOBJ *a12,
        DWORD a13)
{
  unsigned int v16; // ebx
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct _SURFOBJ **v18; // rsi
  SURFOBJ *v20; // r13
  SURFOBJ *v21; // r12
  SURFOBJ *v22; // r14
  struct _XLATEOBJ *v23; // r8
  DWORD v24; // esi
  int v25; // r15d
  unsigned int v26; // edi
  DWORD rop4; // r15d
  struct _RECTL *v28; // rax
  BRUSHOBJ *pbo; // rsi
  struct _BRUSHOBJ *v30; // r9
  RECTL *v31; // r9
  RECTL *prclDest; // rdi
  BOOL v33; // eax
  DWORD v34; // [rsp+70h] [rbp-2F8h] BYREF
  unsigned int v35; // [rsp+78h] [rbp-2F0h] BYREF
  RECTL *prclSrc; // [rsp+80h] [rbp-2E8h] BYREF
  POINTL *pptlMask; // [rsp+88h] [rbp-2E0h] BYREF
  DWORD v38; // [rsp+90h] [rbp-2D8h]
  struct _BRUSHOBJ *v39; // [rsp+98h] [rbp-2D0h]
  RECTL *v40; // [rsp+A0h] [rbp-2C8h] BYREF
  XLATEOBJ *pxlo; // [rsp+A8h] [rbp-2C0h]
  struct _CLIPOBJ *DDIOBJ; // [rsp+B0h] [rbp-2B8h]
  struct _CLIPOBJ *v43; // [rsp+B8h] [rbp-2B0h]
  __int64 v44; // [rsp+C0h] [rbp-2A8h]
  UMPDOBJ *v45; // [rsp+C8h] [rbp-2A0h]
  POINTL *pptlHTOrg; // [rsp+D0h] [rbp-298h] BYREF
  COLORADJUSTMENT *pca; // [rsp+D8h] [rbp-290h] BYREF
  POINTL *v48; // [rsp+E0h] [rbp-288h]
  RECTL *v49; // [rsp+E8h] [rbp-280h]
  struct _POINTL v50; // [rsp+F0h] [rbp-278h] BYREF
  struct _POINTL v51; // [rsp+F8h] [rbp-270h] BYREF
  SURFOBJ *v52; // [rsp+100h] [rbp-268h]
  struct _BRUSHOBJ v53; // [rsp+108h] [rbp-260h] BYREF
  _BYTE v54[32]; // [rsp+120h] [rbp-248h] BYREF
  UMPDOBJ *v55; // [rsp+140h] [rbp-228h]
  SURFOBJ *psoMask[8]; // [rsp+160h] [rbp-208h] BYREF
  SURFOBJ *psoSrc[8]; // [rsp+1A0h] [rbp-1C8h] BYREF
  SURFOBJ *psoDest[8]; // [rsp+1E0h] [rbp-188h] BYREF
  struct _RECTL v59; // [rsp+220h] [rbp-148h] BYREF
  struct _RECTL v60; // [rsp+230h] [rbp-138h] BYREF
  struct _RECTL v61; // [rsp+240h] [rbp-128h] BYREF
  struct tagCOLORADJUSTMENT v62; // [rsp+250h] [rbp-118h] BYREF
  _BYTE v63[160]; // [rsp+270h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+310h] [rbp-58h]

  v43 = a4;
  v49 = a8;
  v48 = a7;
  DDIOBJ = a4;
  v44 = a5;
  pca = a6;
  pptlHTOrg = a7;
  v40 = a8;
  prclSrc = a9;
  pptlMask = a10;
  v39 = a12;
  v34 = a13;
  v35 = a13;
  v38 = a13;
  v60 = 0LL;
  v61 = 0LL;
  v16 = 0;
  v50 = 0LL;
  v51 = 0LL;
  memset(&v62, 0, sizeof(v62));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v54, ThreadWin32Thread);
  v18 = (struct _SURFOBJ **)v55;
  v45 = v55;
  if ( !v55 )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v54);
    return 0LL;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v55);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, v18);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoMask, a3, v18);
  v20 = psoDest[0];
  v52 = psoDest[0];
  v21 = psoSrc[0];
  *(SURFOBJ **)&v59.left = psoSrc[0];
  v22 = psoMask[0];
  pxlo = (XLATEOBJ *)psoMask[0];
  if ( !v48 && iMode == 4 )
  {
    goto LABEL_11;
  }
  if ( psoDest[0] && psoSrc[0] && v49 && prclSrc )
  {
    CaptureRECTL(&v40, &v60);
    CaptureRECTL(&prclSrc, &v61);
    CapturePOINTL(&pptlMask, &v50);
    CapturePOINTL(&pptlHTOrg, &v51);
    CaptureCOLORADJUSTMENT(&pca, &v62);
    if ( !bCheckDestSurfaceOverlap(v20, v40) )
    {
      v16 = 1;
LABEL_11:
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v54);
      return v16;
    }
    memset(&v53, 0, sizeof(v53));
    DDIOBJ = UMPDOBJ::GetDDIOBJ((UMPDOBJ *)v18, v43, &v20->sizlBitmap);
    v23 = (struct _XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v18, v44);
    pxlo = v23;
    if ( (((gajRop3[(unsigned __int8)a13] | gajRop3[BYTE1(a13)]) & 0xD4) == 0 || bOrder(prclSrc))
      && (unsigned int)bCheckXlate(v21, v23)
      && ((v24 = a13 >> 8, v25 = (unsigned __int8)a13, (unsigned __int8)a13 == BYTE1(a13))
       || v22
       || (unsigned int)PROBEDISPATBRUSH(v39)) )
    {
      v26 = 1;
    }
    else
    {
      v26 = 0;
      v24 = v38 >> 8;
      v25 = (unsigned __int8)v38;
    }
    if ( v25 != (unsigned __int8)v24 && (!v22 || !pptlMask) )
    {
      v26 = 0;
    }
    rop4 = v34;
    if ( v26 )
    {
      if ( v34 == 43724 )
      {
        if ( v22 )
        {
          v59 = 0LL;
          v35 = 0;
          v34 = 0;
          v26 = bCheckSurfaceRectSize(v21, prclSrc, 0LL, &v35, &v34);
          if ( v26 )
          {
            v28 = pRect(pptlMask, &v59, v35, v34);
            v26 = bCheckMask(v22, v28);
          }
        }
      }
    }
    pbo = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v45, (__int64)v39);
    if ( !pbo )
    {
      pbo = CaptureAndFakeBRUSHOBJ(v30, &v53);
    }
    if ( v26 )
    {
      v31 = 0LL;
      prclDest = v40;
      if ( iMode == 4 )
      {
        v31 = v40;
      }
      ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v63, v20, DDIOBJ, v31);
      if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v63)
        || (v33 = EngStretchBltROP(
                    v20,
                    v21,
                    v22,
                    pco,
                    pxlo,
                    pca,
                    pptlHTOrg,
                    prclDest,
                    prclSrc,
                    pptlMask,
                    iMode,
                    pbo,
                    rop4),
            v26 = 1,
            !v33) )
      {
        v26 = 0;
      }
      ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v63);
    }
  }
  else
  {
    v26 = 0;
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v54);
  return v26;
}
