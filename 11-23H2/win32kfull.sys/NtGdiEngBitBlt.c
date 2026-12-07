/*
 * XREFs of NtGdiEngBitBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckMask@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckRectIntersectSurface@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bCheckSurfaceRectSize@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@PEAK3H@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     __security_check_cookie
 *     EngBitBlt
 *     Feature_1774086456__private_IsEnabledDeviceUsage
 *     W32GetThreadWin32Thread
 */

_BOOL8 __fastcall NtGdiEngBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *a5,
        RECTL *a6,
        POINTL *a7,
        POINTL *a8,
        CLIPOBJ *a9,
        POINTL *a10,
        ROP4 rop4)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct _SURFOBJ **v15; // rsi
  SURFOBJ *v16; // r13
  SURFOBJ *v17; // r14
  SURFOBJ *v18; // r15
  struct _RECTL *pbo; // rsi
  struct _BRUSHOBJ *v20; // r9
  char v21; // al
  UMPDOBJ *v22; // r10
  BOOL v23; // edi
  int v24; // r9d
  int v25; // r8d
  struct _RECTL *v26; // rdi
  int v27; // eax
  RECTL *prclTrg; // rdx
  BOOL v29; // eax
  struct _RECTL *v31; // [rsp+60h] [rbp-218h] BYREF
  struct _RECTL *v32; // [rsp+68h] [rbp-210h]
  unsigned int v33[2]; // [rsp+70h] [rbp-208h] BYREF
  POINTL *pptlSrc; // [rsp+78h] [rbp-200h] BYREF
  XLATEOBJ *pxlo; // [rsp+80h] [rbp-1F8h]
  POINTL *pptlBrush; // [rsp+88h] [rbp-1F0h] BYREF
  POINTL *pptlMask; // [rsp+90h] [rbp-1E8h] BYREF
  RECTL *v38; // [rsp+98h] [rbp-1E0h] BYREF
  CLIPOBJ *pco; // [rsp+A0h] [rbp-1D8h]
  RECTL *v40; // [rsp+A8h] [rbp-1D0h]
  struct _POINTL v41; // [rsp+B0h] [rbp-1C8h] BYREF
  struct _POINTL v42; // [rsp+B8h] [rbp-1C0h] BYREF
  struct _POINTL v43; // [rsp+C0h] [rbp-1B8h] BYREF
  struct _CLIPOBJ *v44; // [rsp+C8h] [rbp-1B0h]
  struct UMPDOBJ *v45; // [rsp+D0h] [rbp-1A8h]
  struct _CLIPOBJ *v46; // [rsp+D8h] [rbp-1A0h]
  SURFOBJ *v47; // [rsp+E0h] [rbp-198h]
  struct _BRUSHOBJ v48; // [rsp+E8h] [rbp-190h] BYREF
  _BYTE v49[32]; // [rsp+100h] [rbp-178h] BYREF
  struct UMPDOBJ *v50; // [rsp+120h] [rbp-158h]
  SURFOBJ *psoMask[8]; // [rsp+140h] [rbp-138h] BYREF
  SURFOBJ *psoSrc[8]; // [rsp+180h] [rbp-F8h] BYREF
  SURFOBJ *psoTrg[8]; // [rsp+1C0h] [rbp-B8h] BYREF
  struct _RECTL v54; // [rsp+200h] [rbp-78h] BYREF
  struct _RECTL v55; // [rsp+210h] [rbp-68h] BYREF
  struct _RECTL v56; // [rsp+220h] [rbp-58h] BYREF

  v44 = a4;
  v40 = a6;
  v46 = a4;
  pxlo = a5;
  v38 = a6;
  pptlSrc = a7;
  pptlMask = a8;
  pco = a9;
  pptlBrush = a10;
  LODWORD(v31) = rop4;
  v56 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  memset(&v48, 0, sizeof(v48));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v49, ThreadWin32Thread);
  v15 = (struct _SURFOBJ **)v50;
  *(_QWORD *)v33 = v50;
  v45 = v50;
  if ( v50 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoTrg, a1, (struct _SURFOBJ **)v50);
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, v15);
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoMask, a3, v15);
    v16 = psoTrg[0];
    *(SURFOBJ **)&v55.left = psoTrg[0];
    v17 = psoSrc[0];
    *(SURFOBJ **)&v54.left = psoSrc[0];
    v18 = psoMask[0];
    v47 = psoMask[0];
    pbo = (struct _RECTL *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v15, (__int64)pco);
    if ( !pbo )
    {
      pbo = (struct _RECTL *)CaptureAndFakeBRUSHOBJ(v20, &v48);
    }
    v32 = pbo;
    pxlo = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>(*(__int64 *)v33, (__int64)pxlo);
    if ( (rop4 & 0xFFFF0000) == 0 )
    {
      if ( v40 )
      {
        v21 = gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)];
        if ( ((v21 & 0xE8) == 0 || pbo && (pbo->left != -1 || pptlBrush))
          && ((v21 & 0xD4) == 0 || pptlSrc && v17)
          && ((unsigned __int8)rop4 == BYTE1(rop4) || v18 || pbo && pbo->left == -1) )
        {
          if ( v16 )
          {
            CaptureRECTL(&v38, &v56);
            CapturePOINTL(&pptlSrc, &v41);
            CapturePOINTL(&pptlMask, &v42);
            CapturePOINTL(&pptlBrush, &v43);
            v33[0] = 0;
            LODWORD(v31) = 0;
            pco = UMPDOBJ::GetDDIOBJ(v22, v44, &v16->sizlBitmap);
            v23 = (unsigned int)bCheckSurfaceRectSize(v16, v38, pco, v33, (unsigned int *)&v31)
               && (unsigned int)bCheckXlate(v17, pxlo);
            if ( !v23 )
            {
              goto LABEL_42;
            }
            v55 = 0LL;
            v54 = 0LL;
            v24 = (int)v31;
            v25 = v33[0];
            if ( v17 )
            {
              v32 = pRect(pptlSrc, &v55, v33[0], (int)v31);
            }
            else
            {
              v32 = 0LL;
            }
            if ( v18 )
            {
              v26 = pRect(pptlMask, &v54, v25, v24);
            }
            else
            {
              v26 = 0LL;
            }
            v31 = v26;
            if ( (unsigned int)Feature_1774086456__private_IsEnabledDeviceUsage() )
            {
              v23 = (unsigned int)bCheckSurfaceRect(v17, v32, 0LL) && (unsigned int)bCheckMask(v18, v26);
              if ( !v23 )
              {
                goto LABEL_42;
              }
              LOBYTE(v27) = bCheckRectIntersectSurface(v16, v38);
              if ( !v27 )
              {
                goto LABEL_42;
              }
              v29 = EngBitBlt(v16, v17, v18, pco, pxlo, prclTrg, pptlSrc, pptlMask, (BRUSHOBJ *)pbo, pptlBrush, rop4);
            }
            else
            {
              v23 = 0;
              if ( !(unsigned int)bCheckSurfaceRect(v17, v32, 0LL) || !(unsigned int)bCheckMask(v18, v31) )
              {
                goto LABEL_42;
              }
              v29 = EngBitBlt(v16, v17, v18, pco, pxlo, v38, pptlSrc, pptlMask, (BRUSHOBJ *)pbo, pptlBrush, rop4);
            }
            v23 = v29;
          }
          else
          {
            v23 = 0;
          }
LABEL_42:
          UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
          UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
          UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoTrg);
          UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v49);
          return v23;
        }
      }
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoTrg);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v49);
  return 0LL;
}
