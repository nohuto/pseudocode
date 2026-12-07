/*
 * XREFs of NtGdiEngFillPath
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfacePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     EngFillPath
 *     W32GetThreadWin32Thread
 */

_BOOL8 __fastcall NtGdiEngFillPath(
        struct _SURFOBJ *a1,
        __int64 a2,
        struct _CLIPOBJ *a3,
        struct _BRUSHOBJ *a4,
        POINTL *pptlBrushOrg,
        MIX mix,
        FLONG flOptions)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v12; // rdi
  SURFOBJ *v14; // r14
  PATHOBJ *v15; // r15
  struct _CLIPOBJ *DDIOBJ; // rsi
  struct _BRUSHOBJ *v17; // rdi
  BOOL v18; // [rsp+40h] [rbp-C8h]
  struct _POINTL v19; // [rsp+48h] [rbp-C0h] BYREF
  struct _BRUSHOBJ v20; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v21[32]; // [rsp+68h] [rbp-A0h] BYREF
  UMPDOBJ *v22; // [rsp+88h] [rbp-80h]
  SURFOBJ *pso[13]; // [rsp+A0h] [rbp-68h] BYREF

  v18 = 0;
  v19 = 0LL;
  memset(&v20, 0, sizeof(v20));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21, ThreadWin32Thread);
  v12 = v22;
  if ( v22 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v22);
    v14 = pso[0];
    v15 = (PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>((__int64)v12, a2);
    if ( v14 )
    {
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v12, a3, &v14->sizlBitmap);
    }
    else
    {
      DDIOBJ = 0LL;
    }
    v17 = (struct _BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v12, (__int64)a4);
    if ( !v17 )
    {
      v17 = CaptureAndFakeBRUSHOBJ(a4, &v20);
    }
    if ( v14 && v17 && v15 && DDIOBJ && !DDIOBJ->iMode && pptlBrushOrg )
    {
      CapturePOINTL(&pptlBrushOrg, &v19);
      v18 = (unsigned int)bCheckSurfacePath(v14, v15, DDIOBJ)
         && ((((unsigned __int8)mix ^ BYTE1(mix)) & 0xF) == 0 || v17->iSolidColor == -1)
         && EngFillPath(v14, v15, DDIOBJ, v17, pptlBrushOrg, mix, flOptions);
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
    return v18;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
    return 0LL;
  }
}
