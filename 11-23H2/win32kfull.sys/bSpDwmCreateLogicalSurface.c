/*
 * XREFs of ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 * Callers:
 *     ?bSpDwmUpdateDragRectShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagPOINT@@PEAUtagSIZE@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdCreateFullscreenSprite@@YAJPEAUHDC__@@KPEAPEAXPEAPEAU1@@Z
 * Callees:
 *     ??0SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 *     ?vUpdateDpiScaling@DWMSPRITE@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     bFToL
 *     UserGetHwndProcess
 */

__int64 __fastcall bSpDwmCreateLogicalSurface(
        _QWORD *a1,
        struct DWMSPRITE *this,
        struct SFMLOGICALSURFACE *a3,
        struct tagSIZE *a4,
        struct SFMLOGICALSURFACE **a5)
{
  int v9; // r12d
  unsigned int v10; // r14d
  __int64 v11; // rax
  HDEV v12; // rdx
  struct SFMLOGICALSURFACE *v13; // rdi
  HDEV v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rcx
  struct SFMLOGICALSURFACE *v20; // rax
  float v21; // xmm2_4
  LONG cy; // ebx
  unsigned int v23; // r8d
  SURFACE *v24; // rbx
  __int64 v25; // rcx
  __int64 HwndProcess; // rax
  int v27; // edx
  int v28; // eax
  __int64 HLSURFClone; // rax
  HDEV v30; // rdx
  HDEV v31; // rdx
  _BYTE v34[32]; // [rsp+38h] [rbp-C8h] BYREF
  struct SFMLOGICALSURFACE *v35; // [rsp+58h] [rbp-A8h]
  _BYTE v36[32]; // [rsp+68h] [rbp-98h] BYREF
  SURFACE *v37; // [rsp+88h] [rbp-78h]
  _BYTE v38[96]; // [rsp+90h] [rbp-70h] BYREF

  v9 = 1;
  SFMLOGICALSURFACEREF::SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v34);
  v10 = 0;
  if ( a4 )
  {
    v19 = *((_QWORD *)a3 + 23);
    if ( v19 || (*((_DWORD *)a3 + 61) & 1) != 0 )
    {
      v27 = 0;
      v28 = 0;
      if ( v19 )
      {
        v27 = *(_DWORD *)(v19 + 36);
        v28 = *(_DWORD *)(v19 + 32);
      }
      if ( a4->cx == v28 && a4->cy == v27 )
      {
        goto LABEL_26;
      }
      *((_DWORD *)this + 16) = *((_DWORD *)this + 14);
      *((_DWORD *)this + 17) = *((_DWORD *)this + 15);
      v20 = *a5;
      if ( *a5 != a3 )
      {
        goto LABEL_10;
      }
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v38);
      HLSURFClone = SFMLOGICALSURFACE::CreateHLSURFClone(a1, a3, 0, 1, 1);
      SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v34, HLSURFClone);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v38);
      a3 = v35;
      if ( !v35 )
      {
        goto LABEL_27;
      }
      DWMSPRITE::SetLogicalSurface(this, v30, 0LL);
      DWMSPRITE::SetLogicalSurface(this, v31, a3);
      *a5 = a3;
    }
    else
    {
      v20 = *a5;
      if ( *a5 != a3 )
      {
LABEL_10:
        a3 = v20;
      }
    }
    DWMSPRITE::vUpdateDpiScaling(this, 0LL);
    if ( (*((_DWORD *)this + 35) & 0x20) != 0 )
    {
      v21 = *((float *)this + 34);
      cy = a4->cy;
      bFToL((float)a4->cx * *((float *)this + 33), (int *)a4, 6u);
      bFToL((float)cy * v21, &a4->cy, v23);
    }
    SpCreateSurface((__int64)v36, (__int64)a1, (unsigned int *)a4);
    v24 = v37;
    if ( v37 )
    {
      SFMLOGICALSURFACE::SetShape(a3, a1, (struct _SURFOBJ *)((char *)v37 + 24));
      *((_DWORD *)a3 + 63) |= 8u;
      v25 = *((_QWORD *)this + 5);
      *((_DWORD *)this + 16) = a4->cx + *((_DWORD *)this + 14);
      *((_DWORD *)this + 17) = a4->cy + *((_DWORD *)this + 15);
      HwndProcess = UserGetHwndProcess(v25);
      SURFACE::vAppContainerOwner(v24, HwndProcess);
      v24 = v37;
    }
    else
    {
      v9 = 0;
    }
    if ( v24 )
    {
      DEC_SHARE_REF_CNT(v24);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v36);
    goto LABEL_26;
  }
  if ( *a5 != a3 )
  {
LABEL_26:
    v10 = v9;
    goto LABEL_27;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v38);
  v11 = SFMLOGICALSURFACE::CreateHLSURFClone(a1, a3, 0, 1, 1);
  SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v34, v11);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v38);
  v13 = v35;
  if ( v35 )
  {
    DWMSPRITE::SetLogicalSurface(this, v12, 0LL);
    DWMSPRITE::SetLogicalSurface(this, v14, v13);
    v15 = *((_QWORD *)a3 + 23);
    v16 = v15 - 24;
    v17 = -v15;
    v18 = v16 & -(__int64)(v17 != 0);
    if ( v18 )
    {
      INC_SHARE_REF_CNT(v16 & -(__int64)(v17 != 0));
      SFMLOGICALSURFACE::SetShape(a3, a1, 0LL);
      SFMLOGICALSURFACE::SetShape(v13, a1, (struct _SURFOBJ *)(v18 + 24));
      *((_DWORD *)v13 + 63) |= 8u;
      DEC_SHARE_REF_CNT(v18);
    }
    *a5 = v13;
    goto LABEL_26;
  }
LABEL_27:
  SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v34);
  return v10;
}
