/*
 * XREFs of NtGdiEngPaint
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     EngPaint
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngPaint(struct _SURFOBJ *a1, struct _CLIPOBJ *a2, struct _BRUSHOBJ *a3, POINTL *a4, MIX mix)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v9; // r15
  SURFOBJ *v11; // r14
  struct _CLIPOBJ *DDIOBJ; // rdi
  BRUSHOBJ *v13; // r15
  struct _RECTL *p_rclBounds; // r9
  unsigned int v15; // esi
  POINTL *pptlBrushOrg; // [rsp+40h] [rbp-1A8h] BYREF
  struct _POINTL v17; // [rsp+48h] [rbp-1A0h] BYREF
  SURFOBJ *v18; // [rsp+50h] [rbp-198h]
  struct _CLIPOBJ *v19; // [rsp+58h] [rbp-190h]
  struct _BRUSHOBJ v20; // [rsp+60h] [rbp-188h] BYREF
  _BYTE v21[32]; // [rsp+78h] [rbp-170h] BYREF
  UMPDOBJ *v22; // [rsp+98h] [rbp-150h]
  SURFOBJ *pso[8]; // [rsp+B0h] [rbp-138h] BYREF
  _BYTE v24[160]; // [rsp+F0h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+190h] [rbp-58h]

  pptlBrushOrg = a4;
  v17 = 0LL;
  memset(&v20, 0, sizeof(v20));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21, ThreadWin32Thread);
  v9 = v22;
  if ( v22 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v22);
    v11 = pso[0];
    v18 = pso[0];
    if ( pso[0] )
    {
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v9, a2, &pso[0]->sizlBitmap);
    }
    else
    {
      DDIOBJ = 0LL;
    }
    v19 = DDIOBJ;
    v13 = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v9, (__int64)a3);
    if ( !v13 )
    {
      v13 = CaptureAndFakeBRUSHOBJ(a3, &v20);
    }
    if ( v11 && DDIOBJ && !DDIOBJ->iMode && (mix & 0xFF00) != 0 )
    {
      CapturePOINTL(&pptlBrushOrg, &v17);
      p_rclBounds = &DDIOBJ->rclBounds;
      if ( DDIOBJ->iDComplexity )
      {
        p_rclBounds = 0LL;
      }
      ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v24, v11, DDIOBJ, p_rclBounds);
      if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v24)
        || (v15 = 1, !EngPaint(v11, pco, v13, pptlBrushOrg, mix)) )
      {
        v15 = 0;
      }
      ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v24);
    }
    else
    {
      v15 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
    return v15;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
    return 0LL;
  }
}
