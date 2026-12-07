/*
 * XREFs of NtGdiEngAlphaBlend
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?bOrder@@YAHPEAU_RECTL@@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     EngAlphaBlend
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngAlphaBlend(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        __int64 a3,
        CLIPOBJ *a4,
        RECTL *a5,
        RECTL *a6,
        __int64 a7)
{
  unsigned int v9; // esi
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v11; // r14
  BLENDOBJ *pBlendObj; // rdi
  SURFOBJ *v14; // r13
  SURFOBJ *v15; // r15
  RECTL *prclSrc; // r12
  struct _CLIPOBJ *v17; // rdx
  XLATEOBJ *v18; // r14
  RECTL *prclDest; // [rsp+40h] [rbp-178h] BYREF
  BLENDOBJ *v20; // [rsp+48h] [rbp-170h]
  RECTL *v21; // [rsp+50h] [rbp-168h] BYREF
  CLIPOBJ *pco; // [rsp+58h] [rbp-160h]
  CLIPOBJ *v23; // [rsp+60h] [rbp-158h]
  __int64 v24; // [rsp+68h] [rbp-150h]
  UMPDOBJ *v25; // [rsp+70h] [rbp-148h]
  SURFOBJ *v26; // [rsp+78h] [rbp-140h]
  SURFOBJ *v27; // [rsp+80h] [rbp-138h]
  __int64 v28; // [rsp+88h] [rbp-130h]
  _BYTE v29[32]; // [rsp+90h] [rbp-128h] BYREF
  UMPDOBJ *v30; // [rsp+B0h] [rbp-108h]
  SURFOBJ *psoSrc[8]; // [rsp+D0h] [rbp-E8h] BYREF
  SURFOBJ *psoDest[8]; // [rsp+110h] [rbp-A8h] BYREF
  struct _RECTL v33; // [rsp+150h] [rbp-68h] BYREF
  struct _RECTL v34; // [rsp+160h] [rbp-58h] BYREF

  v23 = a4;
  v24 = a3;
  v28 = a3;
  pco = a4;
  prclDest = a5;
  v21 = a6;
  v9 = 1;
  v34 = 0LL;
  v33 = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v29, ThreadWin32Thread);
  v11 = v30;
  v25 = v30;
  if ( v30 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v30);
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, (struct _SURFOBJ **)v11);
    if ( a7 == *((_QWORD *)v11 + 39) )
    {
      pBlendObj = (BLENDOBJ *)*((_QWORD *)v11 + 38);
    }
    else
    {
      pBlendObj = 0LL;
    }
    v20 = pBlendObj;
    if ( (*((_DWORD *)v11 + 107) & 0x100) != 0 && pBlendObj )
    {
      if ( pBlendObj < MmSystemRangeStart )
      {
        pBlendObj = 0LL;
      }
      v20 = pBlendObj;
    }
    v14 = psoDest[0];
    v27 = psoDest[0];
    v15 = psoSrc[0];
    v26 = psoSrc[0];
    if ( psoDest[0] && psoSrc[0] && pBlendObj && prclDest && v21 )
    {
      CaptureRECTL(&v21, &v33);
      CaptureRECTL(&prclDest, &v34);
      prclSrc = v21;
      if ( bOrder(v21) && bOrder(prclDest) )
      {
        pco = UMPDOBJ::GetDDIOBJ(v11, v17, &v14->sizlBitmap);
        v18 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v11, (__int64)v23);
        if ( !(unsigned int)bCheckSurfaceRect(v15, prclSrc, 0LL) || (v9 = 1, !(unsigned int)bCheckXlate(v15, v18)) )
        {
          v9 = 0;
        }
        if ( v9 )
        {
          v9 = EngAlphaBlend(v14, v15, pco, v18, prclDest, prclSrc, pBlendObj);
        }
      }
    }
    else
    {
      v9 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v29);
    return v9;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v29);
    return 0LL;
  }
}
