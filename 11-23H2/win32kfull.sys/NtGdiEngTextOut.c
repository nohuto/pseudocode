/*
 * XREFs of NtGdiEngTextOut
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_STROBJ@@@UMPDOBJ@@QEAAPEAU_STROBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     EngTextOut
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngTextOut(
        struct _SURFOBJ *a1,
        __int64 a2,
        __int64 a3,
        struct _CLIPOBJ *a4,
        struct _RECTL *a5,
        RECTL *a6,
        struct _BRUSHOBJ *a7,
        struct _BRUSHOBJ *a8,
        POINTL *a9,
        MIX mix)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct UMPDOBJ *v12; // r14
  SURFOBJ *v14; // r13
  RECTL *v15; // r12
  struct _BRUSHOBJ *pboFore; // rsi
  BRUSHOBJ *pboOpaque; // r15
  RECTL *v18; // rax
  struct _CLIPOBJ *DDIOBJ; // rdx
  unsigned int v20; // edi
  STROBJ *pstroa; // [rsp+60h] [rbp-228h]
  POINTL *pptlOrg; // [rsp+68h] [rbp-220h] BYREF
  RECTL *prclOpaque; // [rsp+70h] [rbp-218h] BYREF
  _BYTE v26[8]; // [rsp+78h] [rbp-210h] BYREF
  RECTL *prclExtra; // [rsp+80h] [rbp-208h]
  struct _CLIPOBJ *v28; // [rsp+88h] [rbp-200h]
  struct _RECTL *v29; // [rsp+90h] [rbp-1F8h] BYREF
  struct _BRUSHOBJ *v30; // [rsp+98h] [rbp-1F0h]
  struct _POINTL v31; // [rsp+A0h] [rbp-1E8h] BYREF
  struct _CLIPOBJ *v32; // [rsp+A8h] [rbp-1E0h]
  struct UMPDOBJ *v33; // [rsp+B0h] [rbp-1D8h]
  SURFOBJ *v34; // [rsp+B8h] [rbp-1D0h]
  struct _BRUSHOBJ v35; // [rsp+C0h] [rbp-1C8h] BYREF
  struct _BRUSHOBJ v36; // [rsp+D8h] [rbp-1B0h] BYREF
  _BYTE v37[32]; // [rsp+F0h] [rbp-198h] BYREF
  struct UMPDOBJ *v38; // [rsp+110h] [rbp-178h]
  SURFOBJ *pso[8]; // [rsp+130h] [rbp-158h] BYREF
  struct _RECTL v40; // [rsp+170h] [rbp-118h] BYREF
  struct _RECTL v41; // [rsp+180h] [rbp-108h] BYREF
  _BYTE v42[160]; // [rsp+190h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+230h] [rbp-58h]

  v32 = a4;
  v28 = a4;
  v29 = a5;
  prclOpaque = a6;
  v30 = a8;
  pptlOrg = a9;
  v40 = 0LL;
  v41 = 0LL;
  v31 = 0LL;
  memset(&v35, 0, sizeof(v35));
  memset(&v36, 0, sizeof(v36));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v37, ThreadWin32Thread);
  v12 = v38;
  v33 = v38;
  if ( v38 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v38);
    v14 = pso[0];
    v34 = pso[0];
    pstroa = (STROBJ *)UMPDOBJ::GetDDIOBJ<_STROBJ>((__int64)v12, a2);
    v15 = (RECTL *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v12, a3);
    prclExtra = v15;
    pboFore = (struct _BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v12, (__int64)a7);
    if ( !pboFore )
    {
      pboFore = CaptureAndFakeBRUSHOBJ(a7, &v35);
    }
    pboOpaque = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v12, (__int64)a8);
    if ( !pboOpaque )
    {
      pboOpaque = CaptureAndFakeBRUSHOBJ(v30, &v36);
    }
    if ( v14 && pstroa && v15 && pboFore && pptlOrg )
    {
      CaptureRECTL(&v29, &v40);
      CaptureRECTL(&prclOpaque, &v41);
      CapturePOINTL(&pptlOrg, &v31);
      v18 = v29;
      if ( (*((_DWORD *)v12 + 107) & 0x100) != 0 )
      {
        v18 = 0LL;
      }
      prclExtra = v18;
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v12, v32, &v14->sizlBitmap);
      v28 = DDIOBJ;
      if ( (((unsigned __int8)mix ^ BYTE1(mix)) & 0xF) != 0 && pboFore->iSolidColor != -1
        || (v20 = 1, !(unsigned int)bCheckSurfaceRect(v14, prclOpaque, DDIOBJ)) )
      {
        v20 = 0;
      }
      if ( v20 )
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v26, (struct PFT *)v15);
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v26, v12, 0, 0, 0LL);
        ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v42, v14, v28, 0LL);
        if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v42)
          || (v20 = 1,
              !EngTextOut(v14, pstroa, (FONTOBJ *)v15, pco, prclExtra, prclOpaque, pboFore, pboOpaque, pptlOrg, mix)) )
        {
          v20 = 0;
        }
        UMPDReleaseRFONTSem((struct RFONTOBJ *)v26, v12, 0LL, 0LL, 0LL);
        ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v42);
        RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)v26);
      }
    }
    else
    {
      v20 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v37);
    return v20;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v37);
    return 0LL;
  }
}
