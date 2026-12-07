/*
 * XREFs of NtGdiEngStrokePath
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
 *     EngStrokePath
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngStrokePath(
        struct _SURFOBJ *a1,
        __int64 a2,
        struct _CLIPOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _BRUSHOBJ *a5,
        POINTL *a6,
        LINEATTRS *a7,
        MIX mix)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  UMPDOBJ *v11; // r15
  SURFOBJ *v13; // r14
  PATHOBJ *v14; // r13
  struct _BRUSHOBJ *pbo; // rsi
  unsigned int v16; // ebx
  LINEATTRS *plineattrs; // rdi
  struct _CLIPOBJ *v18; // rdx
  unsigned __int64 v19; // rax
  struct _CLIPOBJ *v20; // r9
  XFORMOBJ *v21; // r15
  PFLOAT_LONG pstyle; // rcx
  LINEATTRS *v24; // [rsp+48h] [rbp-200h] BYREF
  POINTL *pptlBrushOrg; // [rsp+50h] [rbp-1F8h] BYREF
  struct _CLIPOBJ *DDIOBJ; // [rsp+58h] [rbp-1F0h]
  struct _BRUSHOBJ *v27; // [rsp+60h] [rbp-1E8h]
  struct _CLIPOBJ *v28; // [rsp+68h] [rbp-1E0h]
  struct _POINTL v29; // [rsp+70h] [rbp-1D8h] BYREF
  UMPDOBJ *v30; // [rsp+78h] [rbp-1D0h]
  SURFOBJ *v31; // [rsp+80h] [rbp-1C8h]
  PATHOBJ *v32; // [rsp+88h] [rbp-1C0h]
  struct _CLIPOBJ *v33; // [rsp+90h] [rbp-1B8h]
  struct _BRUSHOBJ v34; // [rsp+98h] [rbp-1B0h] BYREF
  struct _LINEATTRS v35; // [rsp+B0h] [rbp-198h] BYREF
  _BYTE v36[32]; // [rsp+D8h] [rbp-170h] BYREF
  UMPDOBJ *v37; // [rsp+F8h] [rbp-150h]
  SURFOBJ *pso[8]; // [rsp+110h] [rbp-138h] BYREF
  _BYTE v39[160]; // [rsp+150h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+1F0h] [rbp-58h]

  v28 = a4;
  v33 = a3;
  DDIOBJ = a4;
  pptlBrushOrg = a6;
  v24 = a7;
  v29 = 0LL;
  memset(&v35, 0, sizeof(v35));
  memset(&v34, 0, sizeof(v34));
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v36, ThreadWin32Thread);
  v11 = v37;
  v30 = v37;
  if ( v37 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v37);
    v13 = pso[0];
    v31 = pso[0];
    v14 = (PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>((__int64)v11, a2);
    v32 = v14;
    pbo = (struct _BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v11, (__int64)a5);
    if ( !pbo )
    {
      pbo = CaptureAndFakeBRUSHOBJ(a5, &v34);
    }
    v27 = pbo;
    if ( v13 && pbo && v14 && v24 && pptlBrushOrg )
    {
      CapturePOINTL(&pptlBrushOrg, &v29);
      v16 = bCaptureLINEATTRS(&v24, &v35);
      plineattrs = v24;
      if ( v16 )
      {
        v18 = a3;
        if ( (*((_DWORD *)v11 + 107) & 0x100) != 0 && (v24->fl & 1) != 0 )
        {
          v16 &= -(a3 != 0LL);
        }
      }
      else
      {
        v18 = a3;
      }
      if ( v16 )
      {
        DDIOBJ = UMPDOBJ::GetDDIOBJ(v11, v18, &v13->sizlBitmap);
        v19 = UMPDOBJ::GetDDIOBJ<_XFORMOBJ>((__int64)v11, (__int64)v28);
        v21 = (XFORMOBJ *)v19;
        if ( (plineattrs->fl & 1) != 0 )
        {
          v16 &= -(v19 != 0);
        }
        v16 = v16
           && (unsigned int)bCheckSurfacePath(v13, v14, v20)
           && ((((unsigned __int8)mix ^ BYTE1(mix)) & 0xF) == 0 || pbo->iSolidColor == -1);
        if ( v16 )
        {
          ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v39, v13, DDIOBJ, 0LL);
          v16 = ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v39)
             && EngStrokePath(v13, v14, pco, v21, pbo, pptlBrushOrg, plineattrs, mix);
          ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v39);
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
      v16 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v36);
    return v16;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v36);
    return 0LL;
  }
}
