/*
 * XREFs of ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 * Callers:
 *     ?GreUpdateSpriteCallout@@YAXPEAX@Z
 *     ?GreUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     GreUpdateSprite
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?bSpDwmUpdateDragRectShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagPOINT@@PEAUtagSIZE@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 *     ?GdiUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@@Z
 *     ?pConvertDfbSurfaceToDibPostNKAPC@@YAHPEAUHSURF__@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     DwmAsyncDirtySprite
 *     DwmAsyncUpdateSprite
 *     GreAddLogicalSurfaceToDirtyQueue
 *     vSpDwmGetMiniWinInfoForNonWindowSprite
 */

__int64 __fastcall GreUpdateSpriteInternal(
        HDEV a1,
        HWND a2,
        void *a3,
        HDC a4,
        struct tagPOINT *a5,
        struct tagSIZE *a6,
        HDC a7,
        struct tagPOINT *a8,
        unsigned int a9,
        struct _BLENDFUNCTION *a10,
        unsigned int a11,
        struct tagRECT *a12,
        struct tagMINIWINDOWINFO *a13,
        int a14,
        int a15,
        unsigned int a16)
{
  HDEV v16; // rbx
  unsigned int v17; // edi
  unsigned int v18; // r13d
  unsigned int v19; // r15d
  Gre::Base *v20; // rcx
  __int64 *ThreadWin32Thread; // rax
  Gre::Base *v22; // rcx
  __int64 v23; // rax
  int v24; // edi
  int v25; // r14d
  __int64 v26; // rsi
  struct Gre::Base::SESSION_GLOBALS *v27; // rbx
  Gre::Base *v28; // rcx
  Gre::Base *v29; // rcx
  int v30; // ebx
  void *v31; // r15
  __int64 v32; // r13
  struct Gre::Base::SESSION_GLOBALS *v33; // r13
  unsigned __int64 *v34; // rbx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // r15
  unsigned __int64 *v40; // r13
  SFMLOGICALSURFACE *v41; // rsi
  void *v42; // rax
  __int64 FirstLSurf; // rbx
  __int64 v44; // rdx
  unsigned __int64 *v45; // r12
  struct tagRECT v46; // xmm0
  unsigned int v47; // r8d
  unsigned int v48; // r15d
  struct _BLENDFUNCTION *v49; // r14
  Gre::Base *v50; // rcx
  int v51; // r10d
  int v52; // eax
  struct _BLENDFUNCTION v53; // ecx
  __int64 v54; // rsi
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  int v59; // r9d
  struct tagPOINT *v60; // r11
  LONG x; // eax
  int v62; // edx
  int updated; // eax
  __int64 v64; // r8
  struct tagRECT *v65; // r10
  __int64 v66; // r8
  LONG y; // edx
  struct _RECTL *v68; // rax
  LONG v69; // ecx
  int v70; // eax
  __int64 v71; // rax
  int v72; // edx
  __int64 v73; // r8
  _OWORD *v74; // rax
  Gre::Base *v75; // rcx
  struct Gre::Base::SESSION_GLOBALS *v76; // rax
  _DWORD *v77; // rcx
  int v78; // eax
  __int64 v79; // rcx
  int v80; // ebx
  void *v81; // rax
  SFMLOGICALSURFACE *v82; // rbx
  int v83; // eax
  struct Gre::Base::SESSION_GLOBALS *v84; // rax
  __int64 v85; // r12
  struct SFMLOGICALSURFACE *v86; // r12
  unsigned int v87; // ebx
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rdx
  int v91; // eax
  __int64 v92; // rax
  void *v93; // rax
  __int64 v94; // r8
  unsigned int v95; // ebx
  struct Gre::Base::SESSION_GLOBALS *v96; // rbx
  Gre::Base *v97; // rcx
  struct Gre::Base::SESSION_GLOBALS *v98; // rbx
  unsigned int v100; // eax
  struct tagPOINT *v101; // [rsp+20h] [rbp-E0h]
  int v102; // [rsp+60h] [rbp-A0h]
  int v103; // [rsp+60h] [rbp-A0h]
  unsigned int v104; // [rsp+60h] [rbp-A0h]
  int v105; // [rsp+64h] [rbp-9Ch]
  int v106; // [rsp+64h] [rbp-9Ch]
  unsigned int v107; // [rsp+68h] [rbp-98h]
  int v108; // [rsp+68h] [rbp-98h]
  char v109; // [rsp+6Ch] [rbp-94h]
  unsigned int v110; // [rsp+70h] [rbp-90h]
  int v111; // [rsp+70h] [rbp-90h]
  int v112; // [rsp+74h] [rbp-8Ch]
  unsigned int v113; // [rsp+78h] [rbp-88h]
  unsigned int v114; // [rsp+78h] [rbp-88h]
  __int64 v115; // [rsp+80h] [rbp-80h]
  int v116; // [rsp+80h] [rbp-80h]
  int v117; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v118; // [rsp+8Ch] [rbp-74h] BYREF
  struct _BLENDFUNCTION *v119; // [rsp+90h] [rbp-70h]
  int v120; // [rsp+98h] [rbp-68h]
  struct SFMLOGICALSURFACE *v121; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT *v122; // [rsp+A8h] [rbp-58h]
  void *v123; // [rsp+B0h] [rbp-50h]
  __int64 v124; // [rsp+B8h] [rbp-48h]
  HDEV v125; // [rsp+C0h] [rbp-40h]
  unsigned int v126; // [rsp+C8h] [rbp-38h]
  struct tagSIZE *v127; // [rsp+D0h] [rbp-30h]
  __int64 v128; // [rsp+D8h] [rbp-28h]
  __int64 v129; // [rsp+E0h] [rbp-20h]
  struct Gre::Base::SESSION_GLOBALS *v130; // [rsp+E8h] [rbp-18h]
  struct tagPOINT *v131; // [rsp+F0h] [rbp-10h]
  HDC v132; // [rsp+F8h] [rbp-8h]
  struct tagPOINT *v133; // [rsp+100h] [rbp+0h]
  HWND v134; // [rsp+108h] [rbp+8h]
  HDEV v135; // [rsp+110h] [rbp+10h] BYREF
  struct _BLENDFUNCTION *v136; // [rsp+118h] [rbp+18h]
  __int64 v137; // [rsp+120h] [rbp+20h]
  HDC v138; // [rsp+130h] [rbp+30h]
  _OWORD v139[2]; // [rsp+138h] [rbp+38h] BYREF
  SFMLOGICALSURFACE *v140; // [rsp+158h] [rbp+58h]
  int v141; // [rsp+160h] [rbp+60h]
  _QWORD Buffer[3]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v143[4]; // [rsp+180h] [rbp+80h] BYREF
  char v144[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _RECTL v145; // [rsp+1C0h] [rbp+C0h] BYREF
  struct tagRECT v146; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v147[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v148; // [rsp+260h] [rbp+160h]
  unsigned int v149; // [rsp+320h] [rbp+220h]

  v133 = a5;
  v16 = a1;
  v127 = a6;
  v17 = a11 & 0x200000;
  v18 = 0;
  v132 = a7;
  v131 = a8;
  v119 = a10;
  v136 = a10;
  v122 = a12;
  v125 = a1;
  v148 = 0LL;
  v109 = 0;
  v138 = a4;
  v123 = a3;
  v134 = a2;
  v124 = (__int64)a13;
  v128 = 0LL;
  v105 = 0;
  v112 = 1;
  v126 = a11 & 0x200000;
  memset(v147, 0, sizeof(v147));
  v117 = 0;
  v118 = 0;
  v120 = 0;
  v19 = a11 & 0xFFDFFFFF;
  v130 = Gre::Base::Globals(a13);
  v149 = v19;
  v113 = v19;
  if ( !a14 || !*((_QWORD *)Gre::Base::Globals(v20) + 38) )
  {
    goto LABEL_161;
  }
  if ( !v17 )
  {
    GreAcquireSemaphore(*((_QWORD *)v130 + 15));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v130 + 15), 2LL);
    v135 = v16;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread
      && (v23 = *ThreadWin32Thread) != 0
      && ((v24 = 1, v25 = 0, v102 = 1, *(_DWORD *)(v23 + 104)) || (v102 = 1, *(_DWORD *)(v23 + 108))) )
    {
      v26 = *((_QWORD *)v130 + 9);
      if ( v126 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v27 = Gre::Base::Globals(v22);
      GreAcquireSemaphore(*((_QWORD *)v27 + 14));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v27 + 14), 5LL);
      v26 = *((_QWORD *)v130 + 9);
      v25 = 1;
      v24 = 1;
      v102 = 1;
    }
    GreAcquireSemaphore(v26);
    goto LABEL_14;
  }
  v26 = *((_QWORD *)v130 + 9);
  v25 = 0;
  v135 = v16;
  v24 = 0;
  v102 = 0;
LABEL_13:
  GreAcquireSemaphoreSharedInternal(v26);
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", v26);
LABEL_14:
  if ( *((_QWORD *)Gre::Base::Globals(v28) + 38) )
  {
    v30 = v24;
    v31 = v123;
    v32 = v26;
    v107 = v24;
    v115 = v26;
    v110 = v25;
    if ( v134 )
    {
      Buffer[1] = 0LL;
      v31 = 0LL;
      v33 = Gre::Base::Globals(v29);
      Buffer[0] = v134;
      v34 = (unsigned __int64 *)(*((_QWORD *)v33 + 38) + 72LL);
      if ( *((_QWORD *)v33 + 38) != -72LL )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v34, 0);
      }
      v35 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v33 + 38), Buffer);
      if ( v35 )
      {
        v31 = (void *)v35[1];
      }
      if ( v34 )
      {
        ExReleasePushLockExclusiveEx(v34, 0);
        KeLeaveCriticalRegion();
      }
      v30 = v24;
      v32 = v26;
    }
    if ( v31 )
    {
      Gre::Base::Globals(v29);
      LOBYTE(v36) = 15;
      v37 = HmgShareLockCheck((__int64)v31, v36);
      v38 = v37;
      if ( v37 )
      {
        v103 = v30;
        v39 = v37;
        v137 = v37 + 140;
        v26 = v32;
        if ( (*(_DWORD *)(v37 + 140) & 0x10) != 0 )
        {
          v95 = a9;
          v24 = v103;
LABEL_150:
          v18 = v105;
          DEC_SHARE_REF_CNT(v39);
          a9 = v95;
LABEL_153:
          v19 = v149;
          goto LABEL_154;
        }
        v40 = (unsigned __int64 *)(v37 + 88);
        v112 = 0;
        v105 = 1;
        if ( v37 != -88 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v39 + 88), 0);
        }
        v42 = *(void **)v38;
        FirstLSurf = *(_QWORD *)(v38 + 144);
        v121 = (struct SFMLOGICALSURFACE *)FirstLSurf;
        v41 = (SFMLOGICALSURFACE *)FirstLSurf;
        v123 = v42;
        UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v139);
        v140 = 0LL;
        v141 = 1;
        if ( FirstLSurf && *(_QWORD *)v121 )
        {
          LOBYTE(v44) = 18;
          v140 = (SFMLOGICALSURFACE *)HmgLock(*(_QWORD *)v121, v44);
        }
        v45 = (unsigned __int64 *)((char *)v121 + 256);
        if ( v121 != (struct SFMLOGICALSURFACE *)-256LL )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)v121 + 32, 0);
        }
        if ( v122 )
        {
          v46 = *v122;
          v122 = &v146;
          v146 = v46;
        }
        if ( v149 == 0x2000000 )
        {
          v119 = (struct _BLENDFUNCTION *)&v117;
          v117 = 33488896;
          if ( v127 || v133 )
          {
            vSpDwmUpdateSpriteVisibility((struct DWMSPRITE *)v38, 1u);
            v47 = 33554434;
            v48 = a9;
            v49 = v119;
          }
          else
          {
            vSpDwmUpdateSpriteVisibility((struct DWMSPRITE *)v38, 0);
            v47 = 33554434;
            v48 = a9;
            v49 = v119;
          }
        }
        else
        {
          v47 = v113;
          v119 = v136;
          if ( (v113 & 0x20000000) != 0 )
          {
            v48 = a9;
            v47 = v113 & 0xDFFFFFFF;
            v49 = v136;
          }
          else
          {
            if ( (v113 & 0x40000000) == 0 )
            {
              v119 = v136;
              v49 = v136;
              v149 = v113;
              if ( v113 )
              {
                v48 = a9;
LABEL_47:
                v114 = v48;
                v50 = (Gre::Base *)(v47 & 2);
                if ( (v47 & 2) != 0 && (!v49 || (v49->AlphaFormat & 1) != 0 && (*(_DWORD *)(FirstLSurf + 252) & 1) != 0) )
                {
                  v51 = 0;
                  v25 = v110;
                  v39 = v38;
                  v26 = v115;
                  v105 = 0;
                  v104 = v107;
                }
                else
                {
                  *(_DWORD *)(v38 + 72) = v47;
                  if ( (v47 & 2) != 0 )
                  {
                    if ( *(_BYTE *)(v38 + 79) != v49->AlphaFormat )
                    {
                      v52 = bSpDwmCreateLogicalSurface(
                              v125,
                              (struct DWMSPRITE *)v38,
                              (struct SFMLOGICALSURFACE *)FirstLSurf,
                              0LL,
                              &v121);
                      v47 = v149;
                      FirstLSurf = (__int64)v121;
                      v105 = v52;
                    }
                    *(struct _BLENDFUNCTION *)(v38 + 76) = *v49;
                    v53 = *v49;
                    *(_DWORD *)(FirstLSurf + 244) |= 0x40u;
                    *(struct _BLENDFUNCTION *)(FirstLSurf + 240) = v53;
                  }
                  if ( (v47 & 1) != 0 )
                  {
                    *(_DWORD *)(v38 + 80) = v48;
                    if ( *((_QWORD *)v41 + 23) )
                    {
                      if ( (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(v41) )
                      {
                        if ( !(unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v135) )
                        {
                          v54 = *((_QWORD *)v41 + 23);
                          if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v135) )
                          {
                            v55 = *(_DWORD *)(v54 + 92);
                            if ( (v55 & 0x20) == 0 )
                            {
                              v56 = *(_QWORD *)(v54 + 8);
                              *(_DWORD *)(v54 + 92) = v55 | 0x20;
                              pConvertDfbSurfaceToDibPostNKAPC(v56);
                              v109 = 1;
                            }
                          }
                          else
                          {
                            v57 = pProcessDfbSurfaces(v54 - 24, 1LL, 0LL);
                            if ( v57 )
                            {
                              FirstLSurf = SURFACE::GetFirstLSurf(v57);
                              v121 = (struct SFMLOGICALSURFACE *)FirstLSurf;
                            }
                          }
                        }
                        v47 = v149;
                      }
                    }
                  }
                  v58 = v115;
                  v39 = v38;
                  v51 = v105;
                  v26 = v115;
                  v59 = v110;
                  v25 = v110;
                  v50 = (Gre::Base *)v107;
                  v104 = v107;
                  if ( !v105 )
                  {
                    goto LABEL_102;
                  }
                  v60 = v133;
                  if ( v133 )
                  {
                    x = v133->x;
                    v62 = v133->y - *(_DWORD *)(v38 + 60);
                    *(_DWORD *)(v38 + 64) += v133->x - *(_DWORD *)(v38 + 56);
                    *(_DWORD *)(v38 + 68) += v62;
                    *(_DWORD *)(v38 + 60) += v62;
                    v58 = v115;
                    v50 = (Gre::Base *)v107;
                    *(_DWORD *)(v38 + 56) = x;
                  }
                  if ( (*(_DWORD *)(FirstLSurf + 252) & 1) != 0 )
                  {
                    v26 = v58;
                    v104 = (unsigned int)v50;
                    if ( v122 )
                    {
                      v104 = (unsigned int)v50;
                      if ( *(_QWORD *)(FirstLSurf + 184) )
                      {
                        vSpUpdateDirtyRgn(
                          (struct DWMSPRITE *)v38,
                          (struct SFMLOGICALSURFACE *)FirstLSurf,
                          (__int64)v132,
                          v122,
                          &v118,
                          a15);
                        v26 = v115;
                        v51 = v105;
                        v104 = v107;
                      }
                    }
                  }
                  else
                  {
                    if ( (v47 & 0x2000000) != 0 )
                    {
                      if ( v60 && v127 )
                      {
                        updated = bSpDwmUpdateDragRectShape(
                                    v125,
                                    (struct DWMSPRITE *)v38,
                                    (struct SFMLOGICALSURFACE *)FirstLSurf,
                                    (struct tagPOINT *)v110,
                                    v127,
                                    &v118,
                                    &v121);
                        FirstLSurf = (__int64)v121;
                        v51 = updated;
                        v59 = v110;
                      }
                      v25 = v59;
                      v104 = v107;
                    }
                    else
                    {
                      v26 = v58;
                      v104 = (unsigned int)v50;
                      if ( v131 )
                      {
                        v104 = (unsigned int)v50;
                        if ( v127 )
                        {
                          DCOBJ::DCOBJ((DCOBJ *)v143, (__int64)v132, v130);
                          v26 = v115;
                          v106 = 0;
                          v104 = v107;
                          if ( v143[0] )
                          {
                            if ( !(unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v143) )
                            {
                              v66 = *(_QWORD *)(v64 + 496);
                              y = v131->y;
                              v68 = (struct _RECTL *)&v146;
                              v145.left = v131->x;
                              v145.right = v127->cx + v145.left;
                              v69 = y + v127->cy;
                              v145.top = y;
                              if ( v122 == v65 )
                              {
                                v68 = (struct _RECTL *)v65;
                              }
                              v145.bottom = v69;
                              v70 = bSpDwmUpdateSpriteShape(
                                      (Gre::Base *)v125,
                                      (struct DWMSPRITE *)v38,
                                      (struct SFMLOGICALSURFACE *)FirstLSurf,
                                      (struct _SURFOBJ *)(v66 + 24),
                                      &v145,
                                      *(struct PALETTE **)(v66 + 128),
                                      &v118,
                                      v68,
                                      &v121);
                              v64 = v143[0];
                              v39 = v38;
                              FirstLSurf = (__int64)v121;
                              v106 = v70;
                              v104 = v107;
                            }
                            if ( v64 )
                            {
                              XDCOBJ::vUnlockFast((XDCOBJ *)v143);
                            }
                          }
                          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v144);
                          v51 = v106;
                        }
                      }
                    }
                    v105 = v51;
                    if ( !v51 )
                    {
                      goto LABEL_102;
                    }
                  }
                  if ( a16 )
                  {
                    v71 = *(_QWORD *)(FirstLSurf + 184);
                    v50 = (Gre::Base *)(v71 - 24);
                    if ( !v71 )
                    {
                      v50 = 0LL;
                    }
                    if ( v50 && *((_DWORD *)v50 + 164) != a16 )
                    {
                      *((_DWORD *)v50 + 164) = a16;
                    }
                  }
                  if ( (*(_DWORD *)(FirstLSurf + 252) & 0x41) == 1 )
                  {
                    *(_DWORD *)(FirstLSurf + 252) |= 0x40u;
                  }
                  if ( *(_QWORD *)(FirstLSurf + 184)
                    && !(unsigned int)SFMLOGICALSURFACE::bDeviceBitmap((SFMLOGICALSURFACE *)FirstLSurf)
                    && !*(_QWORD *)(v73 + 224) )
                  {
                    *(_DWORD *)(FirstLSurf + 252) = v72 | 8;
                  }
                }
LABEL_102:
                if ( *(_QWORD *)(v39 + 40) )
                {
                  v74 = (_OWORD *)v124;
                }
                else
                {
                  vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v147, (__int128 *)(v39 + 56));
                  v74 = v147;
                  v124 = (__int64)v147;
                }
                if ( v51 && !v109 && (v74 || (*(_DWORD *)(FirstLSurf + 252) & 8) != 0) )
                {
                  if ( (*(_DWORD *)(FirstLSurf + 252) & 8) != 0 )
                  {
                    if ( IsGlobalsOptimizationFeatureEnabled() )
                    {
                      v76 = v130;
                    }
                    else
                    {
                      v76 = Gre::Base::Globals(v75);
                    }
                    SFMLOGICALSURFACE::StartSfmStateTracking(
                      (SFMLOGICALSURFACE *)FirstLSurf,
                      v125,
                      *((struct SfmState **)v76 + 809));
                  }
                  v77 = *(_DWORD **)(FirstLSurf + 184);
                  if ( v77 )
                  {
                    v108 = v77[8];
                    v111 = v77[9];
                    if ( (v77[23] & 1) != 0 )
                    {
                      v120 = 2;
                    }
                    else if ( (v77[22] & 0x800) != 0 )
                    {
                      v120 = 1;
                    }
                  }
                  else
                  {
                    v120 = 0;
                    v108 = 0;
                    v111 = 0;
                  }
                  v78 = *(_DWORD *)(FirstLSurf + 252);
                  v79 = v137;
                  v137 = *(_QWORD *)(v39 + 104);
                  v116 = *(_DWORD *)(v39 + 116);
                  LODWORD(v79) = *(_DWORD *)v79;
                  *(_QWORD *)(v39 + 104) = 0LL;
                  v80 = v79 & 1 | v78 & 0xC | (2 * (v78 & 1 | v79 & 0x40 | (4 * (v79 & 0xE))));
                  v136 = *(struct _BLENDFUNCTION **)v121;
                  v129 = *(_QWORD *)v39;
                  v81 = (void *)UserReferenceDwmApiPort();
                  DwmAsyncUpdateSprite(
                    v81,
                    v129,
                    (__int64)v136,
                    v80,
                    v39 + 72,
                    (__int128 *)v124,
                    v120,
                    v108,
                    v111,
                    v116 >= 1,
                    v137);
                }
                if ( v45 )
                {
                  ExReleasePushLockExclusiveEx(v45, 0);
                  KeLeaveCriticalRegion();
                }
                if ( v140 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v140 + 3);
                  if ( v141 == 1 )
                  {
                    v82 = v140;
                    v83 = *((_DWORD *)v140 + 61);
                    if ( (v83 & 0x80u) != 0 && (v83 & 8) != 0 && (v83 & 0x10) != 0 )
                    {
                      *((_DWORD *)v140 + 61) = v83 & 0xFFFFFFEF;
                      v84 = Gre::Base::Globals(v50);
                      SFMLOGICALSURFACE::StopSfmStateTracking(v140, 0LL, *((struct SfmState **)v84 + 809));
                      v82 = v140;
                    }
                    v85 = *(_QWORD *)v82;
                    if ( *(_QWORD *)v82 )
                    {
                      LOBYTE(v101) = 18;
                      v82 = (SFMLOGICALSURFACE *)HmgRemoveObject(v85, 0LL, 0LL, 1LL, (__int64)v101, 0LL);
                    }
                    if ( v82 )
                    {
                      SFMLOGICALSURFACE::DeInitialize(v82, v85);
                      FreeObject((__int64)v82, 18LL);
                      EtwLogicalSurfDestroyEvent(v85, 0LL);
                    }
                  }
                }
                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v139);
                v86 = v121;
                v87 = v118;
                v88 = *((_QWORD *)v121 + 23);
                if ( v88 )
                {
                  v89 = *(_QWORD *)(v88 + 8);
                  v90 = *(_QWORD *)v38;
                  v91 = *(_DWORD *)(v88 + 92);
                  v24 = v104;
                  v128 = v89;
                  v124 = v90;
                  if ( (v91 & 1) != 0 )
                  {
                    v87 = v118 & 0xFFFFFFFE;
                    v128 = v89;
                    v124 = v90;
                  }
                }
                else
                {
                  v92 = *(_QWORD *)v38;
                  v24 = v104;
                  v124 = v92;
                }
                if ( (v87 & 1) != 0 && bShouldUseSfmTokenArray(*((_DWORD *)v121 + 63)) )
                {
                  GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)v86, 1u, v128);
                  v87 &= ~1u;
                }
                if ( v87 )
                {
                  v93 = (void *)UserReferenceDwmApiPort();
                  DwmAsyncDirtySprite(v93, v124, v94, v87, v128);
                }
                if ( v86 == (struct SFMLOGICALSURFACE *)-256LL )
                {
                  MEMORY[0xFFFFFFFFFFFFFFFC] &= ~8u;
                }
                else
                {
                  KeEnterCriticalRegion();
                  ExAcquirePushLockExclusiveEx((PULONG_PTR)v86 + 32, 0);
                  *((_DWORD *)v86 + 63) &= ~8u;
                  ExReleasePushLockExclusiveEx((PULONG_PTR)v86 + 32, 0);
                  KeLeaveCriticalRegion();
                }
                if ( v40 )
                {
                  ExReleasePushLockExclusiveEx(v40, 0);
                  KeLeaveCriticalRegion();
                }
                v95 = v114;
                goto LABEL_150;
              }
            }
            v47 = *(_DWORD *)(v38 + 72);
            v49 = (struct _BLENDFUNCTION *)(v38 + 76);
            v48 = *(_DWORD *)(v38 + 80);
            v119 = (struct _BLENDFUNCTION *)(v38 + 76);
          }
        }
        v149 = v47;
        goto LABEL_47;
      }
      v24 = v102;
    }
    v18 = 0;
    goto LABEL_153;
  }
LABEL_154:
  if ( v24 )
  {
    v96 = v130;
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v130 + 15));
    GreReleaseSemaphoreInternal(*((_QWORD *)v96 + 15));
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v26);
  GreReleaseSemaphoreInternal(v26);
  if ( v25 )
  {
    v98 = Gre::Base::Globals(v97);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v98 + 14));
    GreReleaseSemaphoreInternal(*((_QWORD *)v98 + 14));
  }
  if ( !v112 )
  {
    return v18;
  }
  v16 = v125;
  v17 = v126;
LABEL_161:
  v100 = v19 | 0x200000;
  if ( !v17 )
  {
    v100 = v19;
  }
  return GdiUpdateSprite(
           (Gre::Base *)v16,
           v134,
           v123,
           v138,
           (struct _POINTL *)v133,
           v127,
           v132,
           (struct _POINTL *)v131,
           a9,
           v119,
           v100,
           v122);
}
