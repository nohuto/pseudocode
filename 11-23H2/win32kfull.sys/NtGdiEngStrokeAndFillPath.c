/*
 * XREFs of NtGdiEngStrokeAndFillPath
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_XFORMOBJ@@@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 *     ?bCheckSurfacePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     EngStrokeAndFillPath
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngStrokeAndFillPath(
        struct _SURFOBJ *a1,
        __int64 a2,
        struct _CLIPOBJ *a3,
        XFORMOBJ *a4,
        struct _BRUSHOBJ *a5,
        LINEATTRS *a6,
        struct _BRUSHOBJ *a7,
        POINTL *a8,
        MIX mixFill,
        FLONG flOptions)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v14; // r13
  SURFOBJ *v16; // r15
  PATHOBJ *v17; // rbx
  struct _CLIPOBJ *DDIOBJ; // r14
  BRUSHOBJ *pboStroke; // rsi
  struct _BRUSHOBJ *pboFill; // rdi
  unsigned int v21; // ebx
  LINEATTRS *plineattrs; // r12
  XFORMOBJ *v23; // rax
  PATHOBJ *v24; // r13
  PFLOAT_LONG pstyle; // rcx
  LINEATTRS *v26; // [rsp+58h] [rbp-220h] BYREF
  POINTL *pptlBrushOrg; // [rsp+60h] [rbp-218h] BYREF
  XFORMOBJ *pxo; // [rsp+68h] [rbp-210h]
  struct _CLIPOBJ *v29; // [rsp+70h] [rbp-208h]
  BRUSHOBJ *v30; // [rsp+78h] [rbp-200h]
  struct _BRUSHOBJ *v31; // [rsp+80h] [rbp-1F8h]
  XFORMOBJ *v32; // [rsp+88h] [rbp-1F0h]
  PATHOBJ *ppo; // [rsp+90h] [rbp-1E8h]
  struct _POINTL v34; // [rsp+98h] [rbp-1E0h] BYREF
  UMPDOBJ *v35; // [rsp+A0h] [rbp-1D8h]
  SURFOBJ *v36; // [rsp+A8h] [rbp-1D0h]
  struct _BRUSHOBJ v37; // [rsp+B0h] [rbp-1C8h] BYREF
  struct _BRUSHOBJ v38; // [rsp+C8h] [rbp-1B0h] BYREF
  struct _LINEATTRS v39; // [rsp+E0h] [rbp-198h] BYREF
  _BYTE v40[32]; // [rsp+108h] [rbp-170h] BYREF
  UMPDOBJ *v41; // [rsp+128h] [rbp-150h]
  SURFOBJ *pso[8]; // [rsp+140h] [rbp-138h] BYREF
  _BYTE v43[160]; // [rsp+180h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+220h] [rbp-58h]

  v32 = a4;
  pxo = a4;
  v26 = a6;
  pptlBrushOrg = a8;
  v34 = 0LL;
  memset(&v39, 0, sizeof(v39));
  memset(&v37, 0, sizeof(v37));
  memset(&v38, 0, sizeof(v38));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v40, ThreadWin32Thread);
  v14 = v41;
  v35 = v41;
  if ( v41 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v41);
    v16 = pso[0];
    v36 = pso[0];
    v17 = (PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>((__int64)v14, a2);
    ppo = v17;
    if ( v16 )
    {
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v14, a3, &v16->sizlBitmap);
    }
    else
    {
      DDIOBJ = 0LL;
    }
    v29 = DDIOBJ;
    pboStroke = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v14, (__int64)a5);
    if ( !pboStroke )
    {
      pboStroke = CaptureAndFakeBRUSHOBJ(a5, &v37);
    }
    v30 = pboStroke;
    pboFill = (struct _BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v14, (__int64)a7);
    if ( !pboFill )
    {
      pboFill = CaptureAndFakeBRUSHOBJ(a7, &v38);
    }
    v31 = pboFill;
    if ( v16 && pboStroke && pboFill && v17 && v26 && DDIOBJ && pptlBrushOrg )
    {
      CapturePOINTL(&pptlBrushOrg, &v34);
      v21 = bCaptureLINEATTRS(&v26, &v39);
      plineattrs = v26;
      if ( v21 )
      {
        v23 = (XFORMOBJ *)UMPDOBJ::GetDDIOBJ<_XFORMOBJ>((__int64)v14, (__int64)v32);
        pxo = v23;
        if ( (plineattrs->fl & 1) != 0 )
        {
          v21 &= -(v23 != 0LL);
        }
        v24 = ppo;
        v21 = v21
           && (unsigned int)bCheckSurfacePath(v16, ppo, DDIOBJ)
           && ((((unsigned __int8)mixFill ^ BYTE1(mixFill)) & 0xF) == 0 || pboFill->iSolidColor == -1);
        if ( v21 )
        {
          ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v43, v16, DDIOBJ, 0LL);
          v21 = ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v43)
             && EngStrokeAndFillPath(
                  v16,
                  v24,
                  pco,
                  pxo,
                  pboStroke,
                  plineattrs,
                  pboFill,
                  pptlBrushOrg,
                  mixFill,
                  flOptions);
          ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v43);
        }
        pstyle = plineattrs->pstyle;
        if ( pstyle )
        {
          Win32FreePool(pstyle);
        }
      }
    }
    else
    {
      v21 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v40);
    return v21;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v40);
    return 0LL;
  }
}
