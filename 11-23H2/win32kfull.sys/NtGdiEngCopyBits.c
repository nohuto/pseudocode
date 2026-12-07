/*
 * XREFs of NtGdiEngCopyBits
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bCheckSurfaceRectSize@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@PEAK3H@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?bOrder@@YAHPEAU_RECTL@@@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     __security_check_cookie
 *     EngCopyBits
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngCopyBits(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        __int64 a3,
        CLIPOBJ *a4,
        RECTL *a5,
        POINTL *a6)
{
  unsigned int v8; // edi
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct _SURFOBJ **v10; // r12
  SURFOBJ *v12; // r14
  SURFOBJ *v13; // rsi
  __int64 v14; // r13
  RECTL *prclDest; // r15
  struct _CLIPOBJ *v16; // rdx
  XLATEOBJ *v17; // r13
  struct _CLIPOBJ *v18; // r10
  POINTL *pptlSrc; // r12
  struct _RECTL *v20; // rax
  unsigned int v21; // [rsp+30h] [rbp-178h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-174h] BYREF
  CLIPOBJ *pco; // [rsp+38h] [rbp-170h]
  RECTL *v24; // [rsp+40h] [rbp-168h] BYREF
  POINTL *v25; // [rsp+48h] [rbp-160h] BYREF
  struct _POINTL v26; // [rsp+50h] [rbp-158h] BYREF
  __int64 v27; // [rsp+58h] [rbp-150h]
  CLIPOBJ *v28; // [rsp+60h] [rbp-148h]
  UMPDOBJ *v29; // [rsp+68h] [rbp-140h]
  SURFOBJ *v30; // [rsp+70h] [rbp-138h]
  SURFOBJ *v31; // [rsp+78h] [rbp-130h]
  _BYTE v32[32]; // [rsp+80h] [rbp-128h] BYREF
  UMPDOBJ *v33; // [rsp+A0h] [rbp-108h]
  SURFOBJ *psoSrc[8]; // [rsp+C0h] [rbp-E8h] BYREF
  SURFOBJ *psoDest[8]; // [rsp+100h] [rbp-A8h] BYREF
  struct _RECTL v36; // [rsp+140h] [rbp-68h] BYREF
  struct _RECTL v37; // [rsp+150h] [rbp-58h] BYREF

  v28 = a4;
  v27 = a3;
  *(_QWORD *)&v36.left = a3;
  pco = a4;
  v24 = a5;
  v25 = a6;
  v37 = 0LL;
  v26 = 0LL;
  v22 = 0;
  v21 = 0;
  v8 = 1;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v32, ThreadWin32Thread);
  v10 = (struct _SURFOBJ **)v33;
  v29 = v33;
  if ( v33 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v33);
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, v10);
    v12 = psoDest[0];
    v30 = psoDest[0];
    v13 = psoSrc[0];
    v31 = psoSrc[0];
    if ( psoDest[0] && psoSrc[0] && !psoDest[0]->iType && a5 && a6 )
    {
      CaptureRECTL(&v24, &v37);
      CapturePOINTL(&v25, &v26);
      v14 = (__int64)v28;
      prclDest = v24;
      if ( bOrder(v24) )
      {
        pco = UMPDOBJ::GetDDIOBJ((UMPDOBJ *)v10, v16, &v12->sizlBitmap);
        v17 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v10, v14);
        if ( !(unsigned int)bCheckSurfaceRectSize(v12, prclDest, v18, &v22, &v21)
          || (v8 = 1, !(unsigned int)bCheckXlate(v13, v17)) )
        {
          v8 = 0;
        }
        if ( v8 )
        {
          v36 = 0LL;
          pptlSrc = v25;
          v20 = pRect(v25, &v36, v22, v21);
          v8 = bCheckSurfaceRect(v13, v20, 0LL);
          if ( v8 )
          {
            v8 = EngCopyBits(v12, v13, pco, v17, prclDest, pptlSrc);
          }
        }
      }
    }
    else
    {
      v8 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v32);
    return v8;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v32);
    return 0LL;
  }
}
