/*
 * XREFs of GreHintSpriteShape
 * Callers:
 *     ?vClearRendering@DC@@QEAAXXZ
 *     GreHintSpriteShapeDelayDelete
 *     HintSpriteShape
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??0SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?GetRedirectionInfo@SFMLOGICALSURFACE@@QEAAXPEAW4_HLSURF_REDIRECTIONSTYLE@@PEAK1PEAPEAXPEAU_LUID@@@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     __security_check_cookie
 *     DwmAsyncUpdateSprite
 *     IsDwmActive
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GreHintSpriteShape(_QWORD *a1, HWND a2, HBITMAP a3, __int64 a4, int a5, int a6, int a7)
{
  char v7; // r15
  unsigned int v8; // r12d
  __int64 v9; // r14
  HWND v11; // rbx
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // rdi
  __int64 *v16; // rsi
  __int64 ThreadWin32Thread; // rax
  Gre::Base *v18; // rcx
  struct Gre::Base::SESSION_GLOBALS *v19; // rbx
  Gre::Base *v20; // rcx
  __int64 v21; // rbx
  Gre::Base *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r12
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rdi
  HDEV v28; // r14
  __int64 v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int64 v43; // rax
  int v44; // eax
  _QWORD *v45; // r15
  struct SFMLOGICALSURFACE *v46; // rdi
  int v47; // r9d
  __int64 HLSURFClone; // rax
  HDEV v49; // rdx
  HDEV v50; // rdx
  unsigned int *v51; // rbx
  unsigned int *v52; // rsi
  int v53; // xmm1_4
  int v54; // ecx
  int v55; // edx
  int v56; // r8d
  int v57; // edx
  Gre::Base *v58; // rcx
  struct Gre::Base::SESSION_GLOBALS *v59; // rax
  unsigned int v60; // edx
  int v61; // eax
  __int64 v62; // r15
  int v63; // r14d
  __int64 v64; // rsi
  __int64 v65; // rdi
  int v66; // ebx
  void *v67; // rax
  SFMLOGICALSURFACE *v68; // rcx
  int v69; // eax
  struct Gre::Base::SESSION_GLOBALS *v70; // rax
  struct Gre::Base::SESSION_GLOBALS *v71; // rbx
  struct SFMLOGICALSURFACE *v72; // rcx
  int v73; // eax
  struct Gre::Base::SESSION_GLOBALS *v74; // rax
  BOOL v76; // [rsp+60h] [rbp-A0h]
  unsigned int *v78; // [rsp+70h] [rbp-90h]
  unsigned int v79; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v80; // [rsp+7Ch] [rbp-84h] BYREF
  int v81; // [rsp+80h] [rbp-80h] BYREF
  int v82; // [rsp+84h] [rbp-7Ch] BYREF
  int v83; // [rsp+88h] [rbp-78h]
  HBITMAP v84; // [rsp+90h] [rbp-70h]
  HWND v85; // [rsp+98h] [rbp-68h]
  __int64 *v86; // [rsp+A0h] [rbp-60h]
  _OWORD v87[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v88; // [rsp+C8h] [rbp-38h]
  struct Gre::Base::SESSION_GLOBALS *v89; // [rsp+D0h] [rbp-30h]
  _OWORD v90[2]; // [rsp+D8h] [rbp-28h] BYREF
  SFMLOGICALSURFACE *v91; // [rsp+F8h] [rbp-8h]
  int v92; // [rsp+100h] [rbp+0h]
  _BYTE v93[32]; // [rsp+108h] [rbp+8h] BYREF
  struct SFMLOGICALSURFACE *v94; // [rsp+128h] [rbp+28h]
  int v95; // [rsp+130h] [rbp+30h]
  __int128 v96; // [rsp+138h] [rbp+38h]
  __int128 v97; // [rsp+148h] [rbp+48h]
  __int128 v98; // [rsp+158h] [rbp+58h]
  __int128 v99; // [rsp+168h] [rbp+68h]
  __int128 v100; // [rsp+178h] [rbp+78h]
  __int128 v101; // [rsp+188h] [rbp+88h]
  __int128 v102; // [rsp+198h] [rbp+98h]
  __int128 v103; // [rsp+1A8h] [rbp+A8h]
  __int64 v104; // [rsp+1B8h] [rbp+B8h]
  _BYTE v105[96]; // [rsp+1C0h] [rbp+C0h] BYREF

  v7 = a5;
  v8 = 0;
  v76 = 0;
  v9 = 0LL;
  v80 = 0;
  v79 = 0;
  v81 = 0;
  v11 = a2;
  v84 = a3;
  v85 = a2;
  v83 = 1;
  SFMLOGICALSURFACEREF::SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v93);
  v13 = Gre::Base::Globals(v12);
  v15 = v13;
  v89 = v13;
  v16 = (__int64 *)((char *)v13 + 120);
  v86 = (__int64 *)((char *)v13 + 120);
  if ( a7 )
  {
    GreAcquireSemaphore(*v16);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", *v16, 2LL);
  }
  else
  {
    v86 = (__int64 *)((char *)v13 + 120);
  }
  if ( !a6 || !IsDwmActive(v14) )
  {
    v28 = (HDEV)a1;
    goto LABEL_63;
  }
  v82 = 0;
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !ThreadWin32Thread || !*(_DWORD *)(ThreadWin32Thread + 104) && !*(_DWORD *)(ThreadWin32Thread + 108) )
  {
    v19 = Gre::Base::Globals(v18);
    GreAcquireSemaphore(*((_QWORD *)v19 + 14));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v19 + 14), 5LL);
    v11 = v85;
    v82 = 1;
  }
  GreAcquireSemaphore(*((_QWORD *)v15 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v15 + 9), 7LL);
  if ( !IsDwmActive(v20) )
  {
    goto LABEL_60;
  }
  v83 = 0;
  UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v87);
  v88 = 0LL;
  v21 = DWMSPRITEREF::hspLookupWindow((Gre::Base *)v11);
  Gre::Base::Globals(v22);
  if ( v21 )
  {
    LOBYTE(v23) = 15;
    v24 = HmgLock(v21, v23);
    v88 = v24;
  }
  else
  {
    v24 = v88;
  }
  if ( v24 )
  {
    v25 = *(_QWORD *)(v24 + 144);
    UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v90);
    v91 = 0LL;
    v92 = 1;
    if ( v25 )
    {
      SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v90, *(_QWORD *)v25);
    }
    v27 = *(_QWORD *)(v25 + 184);
    v76 = 1;
    if ( v27 && (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v27 - 24)) )
    {
      W32PIDLOCK::vLockSingleThread(v27 + 248);
      if ( *(_DWORD *)(v27 + 300) )
      {
        v28 = (HDEV)a1;
        *(_QWORD *)(v27 + 312) = v85;
        *(_QWORD *)(v27 + 320) = v84;
        *(_QWORD *)(v27 + 304) = a1;
        v29 = *(_QWORD *)(a4 + 128);
        v30 = *(_OWORD *)(a4 + 16);
        v96 = *(_OWORD *)a4;
        v31 = *(_OWORD *)(a4 + 32);
        v97 = v30;
        v32 = *(_OWORD *)(a4 + 48);
        v98 = v31;
        v33 = *(_OWORD *)(a4 + 64);
        v99 = v32;
        v34 = *(_OWORD *)(a4 + 80);
        v100 = v33;
        v35 = *(_OWORD *)(a4 + 96);
        v101 = v34;
        v102 = v35;
        v103 = *(_OWORD *)(a4 + 112);
        v104 = v29;
        v36 = v97;
        *(_OWORD *)(v27 + 328) = v96;
        v37 = v98;
        *(_OWORD *)(v27 + 344) = v36;
        v38 = v99;
        *(_OWORD *)(v27 + 360) = v37;
        v39 = v100;
        *(_OWORD *)(v27 + 376) = v38;
        v40 = v101;
        *(_OWORD *)(v27 + 392) = v39;
        v41 = v102;
        *(_OWORD *)(v27 + 408) = v40;
        v42 = v103;
        v43 = v104;
        *(_OWORD *)(v27 + 424) = v41;
        *(_OWORD *)(v27 + 440) = v42;
        *(_QWORD *)(v27 + 456) = v43;
        *(_DWORD *)(v27 + 464) = a5;
        *(_DWORD *)(v27 + 468) = a6;
        v44 = *(_DWORD *)(v27 + 88);
        if ( (v44 & 0x2000000) == 0 )
        {
          *(_DWORD *)(v27 + 88) = v44 | 0x2000000;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState() + 32) + 23656LL));
        }
        W32PIDLOCK::vUnlockSingleThread(v27 + 248);
        SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v90);
        if ( v88 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v88 + 12));
        }
        v88 = 0LL;
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v87);
        v8 = 1;
        goto LABEL_61;
      }
      W32PIDLOCK::vUnlockSingleThread(v27 + 248);
      v7 = a5;
    }
    if ( *(_QWORD *)(v25 + 184) || (*(_DWORD *)(v25 + 244) & 1) != 0 )
    {
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v105);
      v47 = v7 & 2;
      v45 = a1;
      HLSURFClone = SFMLOGICALSURFACE::CreateHLSURFClone(a1, (struct SFMLOGICALSURFACE *)v25, 0, v47, 1);
      SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v93, HLSURFClone);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v105);
      v46 = v94;
      if ( !v94 )
      {
        if ( v84 )
        {
          v8 = 0;
          SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v90);
          if ( v88 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v88 + 12));
          }
          v88 = 0LL;
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v87);
          v28 = (HDEV)a1;
          goto LABEL_61;
        }
        v46 = (struct SFMLOGICALSURFACE *)v25;
        SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v25, a1, 0LL);
        v51 = (unsigned int *)(v25 + 252);
        v52 = v51;
        v78 = v51;
        goto LABEL_40;
      }
      DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v24, v49, 0LL);
      DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v24, v50, v46);
    }
    else
    {
      v45 = a1;
      v46 = (struct SFMLOGICALSURFACE *)v25;
    }
    v51 = (unsigned int *)((char *)v46 + 252);
    v78 = (unsigned int *)((char *)v46 + 252);
    v52 = (unsigned int *)((char *)v46 + 252);
    if ( v84 )
    {
      LOBYTE(v26) = 5;
      v9 = HmgReferenceCheckLock((__int64)v84, v26, 0LL) + 24;
      SFMLOGICALSURFACE::SetShape(v46, v45, (struct _SURFOBJ *)v9);
      *v51 |= 8u;
      if ( (*(_DWORD *)(v9 + 92) & 0x800) != 0 )
      {
        v53 = *(_DWORD *)(v9 + 640);
        *(_DWORD *)(v24 + 132) = *(_DWORD *)(v9 + 636);
        *(_DWORD *)(v24 + 136) = v53;
        *(_DWORD *)(v24 + 140) |= 0x20u;
      }
      else
      {
        *(_DWORD *)(v24 + 132) = 0;
        *(_DWORD *)(v24 + 136) = 0;
        *(_DWORD *)(v24 + 140) &= ~0x20u;
      }
LABEL_41:
      v54 = *(_DWORD *)(a4 + 8) - *(_DWORD *)a4;
      v55 = *(_DWORD *)(a4 + 12) - *(_DWORD *)(a4 + 4);
      if ( v9 )
      {
        *v52 |= 1u;
        v56 = v55 + *(_DWORD *)(v24 + 60);
        v57 = v54 + *(_DWORD *)(v24 + 56);
      }
      else
      {
        v56 = *(_DWORD *)(v24 + 60);
        v57 = *(_DWORD *)(v24 + 56);
      }
      *(_DWORD *)(v24 + 64) = v57;
      *(_DWORD *)(v24 + 68) = v56;
      v58 = (Gre::Base *)*v52;
      if ( ((unsigned __int8)v58 & 1) != 0 && (*(_DWORD *)(v24 + 140) & 0x10) == 0 && ((unsigned __int8)v58 & 8) != 0 )
      {
        v59 = Gre::Base::Globals(v58);
        SFMLOGICALSURFACE::StartSfmStateTracking(v46, v45, *((struct SfmState **)v59 + 809));
        SFMLOGICALSURFACE::GetRedirectionInfo(v46, (enum _HLSURF_REDIRECTIONSTYLE *)&v81, &v80, &v79, 0LL, 0LL);
        v60 = *v52;
        v61 = *(_DWORD *)(v24 + 140);
        v62 = *(_QWORD *)(v24 + 104);
        v63 = *(_DWORD *)(v24 + 116);
        v64 = *(_QWORD *)v24;
        *(_QWORD *)(v24 + 104) = 0LL;
        v65 = *(_QWORD *)v46;
        v66 = v61 & 1 | v60 & 0xC | (2 * (v60 & 1 | v61 & 0x40 | (4 * (v61 & 0xE))));
        v67 = (void *)UserReferenceDwmApiPort();
        v76 = (int)DwmAsyncUpdateSprite(v67, v64, v65, v66, v24 + 72, (__int128 *)a4, v81, v80, v79, v63 >= 1, v62) >= 0;
        *v78 &= ~8u;
      }
      if ( *(int *)(v24 + 116) >= 1 )
      {
        CheckAndProcessWindowResizeComplete((struct DWMSPRITE *)v24, 0, 0LL);
      }
      if ( v91 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v91 + 3);
        if ( v92 == 1 )
        {
          v68 = v91;
          v69 = *((_DWORD *)v91 + 61);
          if ( (v69 & 0x80u) != 0 && (v69 & 8) != 0 && (v69 & 0x10) != 0 )
          {
            *((_DWORD *)v91 + 61) = v69 & 0xFFFFFFEF;
            v70 = Gre::Base::Globals(v68);
            SFMLOGICALSURFACE::StopSfmStateTracking(v91, 0LL, *((struct SfmState **)v70 + 809));
            v68 = v91;
          }
          bhLSurfDestroyLogicalSurfaceObject(v68, 1);
        }
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v90);
      v16 = v86;
      if ( v88 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v88 + 12));
      }
      goto LABEL_59;
    }
LABEL_40:
    *v51 &= ~1u;
    *v52 = *v51 & 0xFFFFFFF7;
    goto LABEL_41;
  }
LABEL_59:
  v88 = 0LL;
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v87);
  v8 = v76;
LABEL_60:
  v28 = (HDEV)a1;
LABEL_61:
  v71 = v89;
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v89 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v71 + 9));
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v82);
  if ( !v83 )
  {
    goto LABEL_64;
  }
  v11 = v85;
LABEL_63:
  v8 = GdiHintSpriteShape(v28, v11, (HSURF)v84, 0, 0);
LABEL_64:
  if ( a7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *v16);
    GreReleaseSemaphoreInternal(*v16);
  }
  if ( v94 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v94 + 3);
    if ( v95 == 1 )
    {
      v72 = v94;
      v73 = *((_DWORD *)v94 + 61);
      if ( (v73 & 0x80u) != 0 && (v73 & 8) != 0 && (v73 & 0x10) != 0 )
      {
        *((_DWORD *)v94 + 61) = v73 & 0xFFFFFFEF;
        v74 = Gre::Base::Globals(v72);
        SFMLOGICALSURFACE::StopSfmStateTracking(v94, 0LL, *((struct SfmState **)v74 + 809));
        v72 = v94;
      }
      bhLSurfDestroyLogicalSurfaceObject(v72, 1);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v93);
  return v8;
}
