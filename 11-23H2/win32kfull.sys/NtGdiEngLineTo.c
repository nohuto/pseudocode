/*
 * XREFs of NtGdiEngLineTo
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
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     EngLineTo
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngLineTo(
        struct _SURFOBJ *a1,
        RECTL *a2,
        struct _BRUSHOBJ *a3,
        LONG x1,
        LONG y1,
        LONG x2,
        LONG y2,
        RECTL *a8,
        MIX mix)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v14; // r14
  SURFOBJ *v16; // rsi
  BRUSHOBJ *v17; // rdi
  struct _CLIPOBJ *DDIOBJ; // rax
  unsigned int v19; // ebx
  struct _CLIPOBJ *v20; // r8
  RECTL *prclBounds[4]; // [rsp+60h] [rbp-1C8h] BYREF
  struct _BRUSHOBJ v22; // [rsp+80h] [rbp-1A8h] BYREF
  _BYTE v23[32]; // [rsp+98h] [rbp-190h] BYREF
  UMPDOBJ *v24; // [rsp+B8h] [rbp-170h]
  SURFOBJ *pso[8]; // [rsp+D0h] [rbp-158h] BYREF
  struct _RECTL v26; // [rsp+110h] [rbp-118h] BYREF
  struct _RECTL v27; // [rsp+120h] [rbp-108h] BYREF
  _BYTE v28[160]; // [rsp+130h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+1D0h] [rbp-58h]

  prclBounds[3] = a2;
  prclBounds[0] = a8;
  v27 = 0LL;
  v26.left = x1;
  v26.top = y1;
  v26.right = x2;
  v26.bottom = y2;
  memset(&v22, 0, sizeof(v22));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23, ThreadWin32Thread);
  v14 = v24;
  prclBounds[1] = (RECTL *)v24;
  if ( v24 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v24);
    v16 = pso[0];
    prclBounds[2] = (RECTL *)pso[0];
    v17 = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v14, (__int64)a3);
    if ( !v17 )
    {
      v17 = CaptureAndFakeBRUSHOBJ(a3, &v22);
    }
    if ( v16 && v17 )
    {
      CaptureRECTL(prclBounds, &v27);
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v14, (struct _CLIPOBJ *)a2, &v16->sizlBitmap);
      v19 = bCheckSurfaceRect(v16, &v26, DDIOBJ);
      if ( v19 )
      {
        ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v28, v16, v20, 0LL);
        v19 = ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v28)
           && EngLineTo(v16, pco, v17, x1, y1, x2, y2, prclBounds[0], mix);
        ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v28);
      }
    }
    else
    {
      v19 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23);
    return v19;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23);
    return 0LL;
  }
}
