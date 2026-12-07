/*
 * XREFs of GreCreateCompatibleBitmapInternal
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?CreateDPIBitmapStrip@@YAHI@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHI@Z
 *     ?CreateTooltipBitmap@@YAHPEAUtagTOOLTIPWND@@II@Z
 *     ?GreCreateDIBitmapComp@@YAPEAUHBITMAP__@@PEAUHDC__@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     _DrawIconEx
 *     CreateCompatiblePublicDC
 *     CreateOrGetRedirectionBitmap
 *     CreateSpb
 *     GreEscCreateScaledCompatibleBitmap
 *     MNCreateAnimationBitmap
 *     NtGdiCreateCompatibleBitmap
 *     RecolorDeskPattern
 *     xxxSnapWindow
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ?bUnMapTrgSurfaceView@DEVLOCKOBJ@@QEAAHXZ
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vClearRenderState@DEVLOCKOBJ@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     bFToL
 *     GreDereferenceObject
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GreCreateCompatibleBitmapInternal(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _WORD *a6)
{
  int v6; // esi
  __int64 v7; // r12
  HPALETTE v8; // rdi
  __int64 v9; // r13
  BOOL v12; // r15d
  int v13; // r14d
  __int64 v15; // rdx
  __int64 v16; // r8
  DC *v17; // rax
  __int64 *ThreadWin32Thread; // rax
  Gre::Base *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  DC *v22; // rdx
  int v23; // ebx
  __int64 UserAttr; // rax
  __int64 v25; // rbx
  struct SURFACE *v26; // rax
  __int64 v27; // rdx
  int v28; // r8d
  HPALETTE *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdi
  struct Gre::Base::SESSION_GLOBALS *v33; // rdi
  struct SURFACE *v34; // rdi
  Gre::Base *v35; // rcx
  int v36; // eax
  HPALETTE v37; // r15
  DC *v38; // rsi
  HPALETTE *v39; // rax
  int v40; // edi
  float v41; // xmm6_4
  float v42; // xmm8_4
  unsigned __int16 ScaledLogPixels; // ax
  int v44; // eax
  float v45; // xmm0_4
  unsigned int v46; // r8d
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rcx
  unsigned __int64 v50; // rax
  __int64 v51; // rbx
  unsigned int v52; // eax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rbx
  Gre::Base *v58; // rcx
  struct Gre::Base::SESSION_GLOBALS *v59; // rbx
  char v60; // si
  __int64 v61; // rax
  __int64 v62; // rax
  Gre::Base *v63; // rcx
  struct Gre::Base::SESSION_GLOBALS *v64; // rbx
  DC *v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rbx
  __int64 v68; // [rsp+20h] [rbp-E0h]
  DC *v69; // [rsp+80h] [rbp-80h] BYREF
  int v70; // [rsp+88h] [rbp-78h]
  __int64 v71; // [rsp+90h] [rbp-70h]
  unsigned int v72; // [rsp+98h] [rbp-68h]
  _OWORD v73[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v74; // [rsp+C0h] [rbp-40h] BYREF
  int v75; // [rsp+C4h] [rbp-3Ch] BYREF
  int v76; // [rsp+C8h] [rbp-38h]
  BOOL v77; // [rsp+CCh] [rbp-34h]
  __int128 v78; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v79; // [rsp+E0h] [rbp-20h]
  unsigned int v80; // [rsp+E8h] [rbp-18h]
  int v81; // [rsp+ECh] [rbp-14h]
  DC *v82[4]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v83[2]; // [rsp+110h] [rbp+10h] BYREF
  __int16 v84; // [rsp+130h] [rbp+30h]
  __int64 v85; // [rsp+138h] [rbp+38h]
  __int64 v86; // [rsp+140h] [rbp+40h]
  HDC v87; // [rsp+148h] [rbp+48h]
  float v88; // [rsp+150h] [rbp+50h]
  float v89; // [rsp+154h] [rbp+54h]
  unsigned __int64 v90; // [rsp+158h] [rbp+58h]
  float v91; // [rsp+164h] [rbp+64h]
  char v92[8]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v93[32]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v94; // [rsp+190h] [rbp+90h]
  _BYTE v95[32]; // [rsp+198h] [rbp+98h] BYREF
  __int64 *v96; // [rsp+1B8h] [rbp+B8h]
  DC *v97[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v98[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v99[32]; // [rsp+200h] [rbp+100h] BYREF
  struct SURFACE *v100; // [rsp+220h] [rbp+120h]
  char v101; // [rsp+2A8h] [rbp+1A8h] BYREF
  int v102; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned int v103; // [rsp+2B8h] [rbp+1B8h]

  v6 = 0;
  v7 = (int)a3;
  v8 = 0LL;
  v9 = (int)a2;
  v102 = 0;
  v90 = __PAIR64__(a3, a2);
  v103 = (a4 & 0x1000000) == 0;
  if ( (a4 & 0x2000000) != 0 )
  {
    if ( (a4 & 0x1000000) != 0 )
    {
      v6 = 1;
      v102 = 1;
    }
    else
    {
      DbgPrint("GreCreateCompatibleBitmap: got CCB_KMSECTIONVIEW without CCB_NOVIDEOMEMORY...ignoring CCB_KMSECTIONVIEW\n");
    }
  }
  v76 = a4 & 0x4000000;
  v12 = (a4 & 0x4000000) != 0;
  v13 = (a4 >> 27) & 1;
  v77 = v12;
  if ( (int)v9 <= 0 || (int)v7 <= 0 || (unsigned __int64)(v7 * v9) > 0x3FFFFFFF )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( !a1 )
  {
    return GreCreateBitmap((unsigned int)v9, (unsigned int)v7, 1LL, 1LL, 0LL);
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)&v69);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v73);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v16) = 1;
    v17 = (DC *)HmgLockExFastOpt(v71, a1, v16, v72);
  }
  else
  {
    LOBYTE(v15) = 1;
    v17 = (DC *)HmgLockEx(a1, v15, v72);
  }
  v69 = v17;
  if ( v17 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread
      && (v20 = *ThreadWin32Thread) != 0
      && (v19 = *(Gre::Base **)(v20 + 40), v19 != (Gre::Base *)(v20 + 40)) )
    {
      v21 = (__int64)v19 - 40;
    }
    else
    {
      v21 = 0LL;
    }
    v22 = v69;
    if ( *((_WORD *)v69 + 6) == 1 )
    {
      *((_QWORD *)v69 + 271) = v21;
      *((_DWORD *)v69 + 544) = 0xFFFF;
      v22 = v69;
    }
    else if ( *((_QWORD *)v69 + 271) != v21 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v69, v21);
      goto LABEL_29;
    }
    if ( v72 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v22 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_25:
        _InterlockedDecrement((volatile signed __int32 *)v22 + 3);
        v69 = 0LL;
LABEL_26:
        DCOBJ::~DCOBJ((DCOBJ *)&v69);
        return 0LL;
      }
      v23 = *((_DWORD *)v22 + 528);
      if ( v23 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v22 = v69;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !*((_DWORD *)v22 + 528) )
      {
        goto LABEL_36;
      }
      *((_DWORD *)v22 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  v22 = v69;
LABEL_36:
  if ( !v22 )
  {
    goto LABEL_26;
  }
  if ( (*((_DWORD *)v22 + 11) & 2) == 0 )
  {
    if ( v72 )
    {
LABEL_42:
      *((_DWORD *)v22 + 11) |= 2u;
      v22 = v69;
      v70 = 1;
      goto LABEL_43;
    }
    UserAttr = XDCOBJ::GetUserAttr((__int64)&v69);
    if ( !UserAttr || (unsigned int)DC::SaveAttributes((__int64)v69, UserAttr) )
    {
      v22 = v69;
      goto LABEL_42;
    }
LABEL_29:
    _InterlockedDecrement((volatile signed __int32 *)v69 + 3);
    v69 = 0LL;
    DCOBJ::~DCOBJ((DCOBJ *)&v69);
    return 0LL;
  }
LABEL_43:
  if ( (*((_DWORD *)v22 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v22);
    v22 = v69;
  }
  if ( !v22 )
  {
    goto LABEL_26;
  }
  v25 = *((_QWORD *)v22 + 6);
  if ( (*(_DWORD *)(v25 + 40) & 0x8000) == 0 )
  {
    v33 = Gre::Base::Globals(v19);
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v33 + 10));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v33 + 10));
    v34 = (struct SURFACE *)*((_QWORD *)v69 + 62);
    if ( !v34 )
    {
      v34 = SURFACE::pdibDefault;
    }
    NEEDGRELOCK::vLock((__int64)v92, (__int64)&v69);
    XDCOBJ::XDCOBJ((XDCOBJ *)v82);
    UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v83);
    v36 = *(_DWORD *)(v25 + 40);
    v84 = 256;
    v78 = 0LL;
    v86 = 0LL;
    v85 = 0LL;
    v82[0] = 0LL;
    v80 = 1;
    if ( (v36 & 1) != 0 )
    {
      Gre::Base::Globals(v35);
      *(_QWORD *)&v78 = *(_QWORD *)(v25 + 48);
      v79 = v25;
      GreAcquireSemaphore(v78);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v78, 11LL);
    }
    v37 = 0LL;
    v38 = v69;
    if ( *((_DWORD *)v69 + 8) == 1 )
    {
      v39 = (HPALETTE *)*((_QWORD *)v34 + 16);
      v40 = *((_DWORD *)v34 + 24);
      if ( !v39 )
      {
        goto LABEL_69;
      }
    }
    else
    {
      v40 = *(_DWORD *)(v25 + 2076);
      if ( (*(_DWORD *)(v25 + 2140) & 0x100) != 0 )
      {
        goto LABEL_69;
      }
      v39 = *(HPALETTE **)(v25 + 1776);
    }
    v37 = *v39;
LABEL_69:
    v41 = 0.0;
    v42 = 0.0;
    if ( a6 )
    {
      if ( *a6 == 96 )
      {
        goto LABEL_76;
      }
      ScaledLogPixels = GreGetScaledLogPixels();
      v38 = v69;
      v41 = (float)ScaledLogPixels / 96.0;
      v42 = v41;
    }
    else
    {
      v44 = *((_DWORD *)v69 + 130);
      if ( (v44 & 1) == 0 || (v44 & 2) != 0 )
      {
        goto LABEL_76;
      }
      v41 = *((float *)v69 + 131);
      v45 = *((float *)v69 + 132);
      v88 = v41;
      v89 = v45;
      v91 = v45;
      v42 = v45;
    }
    if ( v41 != 0.0 )
    {
LABEL_77:
      v74 = v9;
      v75 = v7;
      bFToL((float)(int)v9 * v41, &v74, 6u);
      bFToL((float)(int)v7 * v42, &v75, v46);
      LODWORD(v9) = v74;
      LODWORD(v7) = v75;
LABEL_78:
      if ( v76 )
      {
        if ( (*(_DWORD *)(v25 + 40) & 0x4000000) != 0 )
        {
          if ( a5 )
          {
            v47 = *(_QWORD *)(v25 + 1768);
            if ( v47 )
            {
              *(_QWORD *)(v47 + 104) = *a5;
              v38 = v69;
            }
          }
        }
      }
      CreateCompatibleSurface(
        (SURFREF *)v93,
        *((_QWORD *)v38 + 6),
        v40,
        v37,
        v9,
        v7,
        v103,
        v102,
        v77,
        0,
        0,
        0,
        v13,
        0,
        0,
        0LL);
      v49 = v94;
      if ( v94 )
      {
        if ( v41 != 0.0 || v42 != 0.0 )
        {
          v50 = v90;
          *(_DWORD *)(v94 + 116) |= 0x800u;
          *(_QWORD *)(v49 + 668) = v50;
          *(float *)(v49 + 660) = v41;
          *(float *)(v49 + 664) = v42;
          v49 = v94;
        }
        LOBYTE(v48) = 5;
        HmgSetOwner(*(_QWORD *)(v49 + 32), 2147483650LL, v48);
        v49 = v94;
        v32 = *(_QWORD *)(v94 + 32);
      }
      else
      {
        v32 = 0LL;
      }
      if ( v49 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v93);
      if ( v82[0] && HIBYTE(v84) )
      {
        v51 = *((_QWORD *)v82[0] + 6);
        if ( (v80 & 0x1000) != 0 )
        {
          DEVLOCKOBJ::bUnMapTrgSurfaceView((DEVLOCKOBJ *)&v78);
          if ( (v80 & 0x10) != 0 )
          {
            *((_DWORD *)v82[0] + 9) &= ~0x4000u;
            DC::pSurface(v82[0], *(struct SURFACE **)(v51 + 2528));
          }
          DEVLOCKOBJ::vClearRenderState((DEVLOCKOBJ *)&v78);
        }
        DLODCOBJ::vUnlock((DLODCOBJ *)v82);
        v82[0] = 0LL;
      }
      v52 = v80;
      if ( (v80 & 0x1000) != 0 )
      {
        GreDecLockCount();
        v80 &= ~0x1000u;
        v53 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( v53 )
        {
          *(_QWORD *)(v53 + 320) = 0LL;
          *(_QWORD *)(v53 + 312) = 0LL;
        }
        v52 = v80;
      }
      else if ( (v80 & 0x800000) != 0 )
      {
        GreDecLockCount();
        v52 = v80 & 0xFF7FFFFF;
        v80 &= ~0x800000u;
      }
      if ( (_QWORD)v78 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", v78);
        GreReleaseSemaphoreInternal(v78);
        v52 = v80;
      }
      if ( (v52 & 8) != 0 )
      {
        v80 = v52 & 0xFFFFFFF7;
      }
      if ( *((_QWORD *)&v78 + 1) )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", *((__int64 *)&v78 + 1));
        GreReleaseSemaphoreInternal(*((__int64 *)&v78 + 1));
      }
      if ( v86 )
      {
        DCOBJ::DCOBJ((DCOBJ *)v97, (__int64)v87);
        SURFREF::SURFREF((SURFREF *)v95);
        SURFREF::SURFREF((SURFREF *)v99);
        LOBYTE(v54) = 5;
        v55 = HmgShareLock(v85, v54);
        LOBYTE(v56) = 5;
        v96 = (__int64 *)v55;
        v100 = (struct SURFACE *)HmgShareLock(v86, v56);
        v57 = *v96;
        DC::pSurface(v97[0], v100);
        DEC_SHARE_REF_CNT(v96);
        v96 = 0LL;
        DEC_SHARE_REF_CNT(v100);
        v100 = 0LL;
        GreDereferenceObject(v57, 1u);
        v58 = v97[0];
        v87 = 0LL;
        v85 = 0LL;
        *((_DWORD *)v97[0] + 9) |= v81;
        v59 = Gre::Base::Globals(v58);
        if ( (*((_DWORD *)v97[0] + 9) & 0x200) != 0 )
        {
          v60 = 0;
          if ( !(unsigned int)GreGetLockCount()
            && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v59 + 15)) )
          {
            GreAcquireSemaphoreSharedInternal(*((_QWORD *)v59 + 15));
            EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v59 + 15));
            v60 = 1;
          }
          DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v101);
          LOBYTE(v68) = 5;
          v61 = HmgShareUnlockRemoveObject(v86, 0LL, 0LL, 0LL, v68);
          if ( v61 )
          {
            SURFACE::bDeleteSurface(v61, 0LL, 1LL);
          }
          *((_QWORD *)v97[0] + 63) = 0LL;
          DC::vClearRendering(v97[0]);
          v86 = 0LL;
          DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v101);
          if ( v60 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v59 + 15));
            GreReleaseSemaphoreInternal(*((_QWORD *)v59 + 15));
          }
        }
        else
        {
          LOBYTE(v68) = 5;
          v62 = HmgShareUnlockRemoveObject(v86, 0LL, 0LL, 0LL, v68);
          if ( v62 )
          {
            SURFACE::bDeleteSurface(v62, 0LL, 1LL);
          }
          *((_QWORD *)v97[0] + 63) = 0LL;
          v86 = 0LL;
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v59 + 10));
        GreReleaseSemaphoreInternal(*((_QWORD *)v59 + 10));
        if ( v100 )
        {
          DEC_SHARE_REF_CNT();
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v99);
        if ( v96 )
        {
          DEC_SHARE_REF_CNT();
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v95);
        if ( v97[0] )
        {
          XDCOBJ::vUnlockFast((XDCOBJ *)v97);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v98);
      }
      if ( v82[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v82);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v83);
      NEEDGRELOCK::vUnlock((__int64)v92);
      v64 = Gre::Base::Globals(v63);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v64 + 10));
      GreReleaseSemaphoreInternal(*((_QWORD *)v64 + 10));
      goto LABEL_132;
    }
LABEL_76:
    if ( v42 == 0.0 )
    {
      goto LABEL_78;
    }
    goto LABEL_77;
  }
  v26 = XDCOBJ::pSurfaceEff((XDCOBJ *)&v69);
  if ( *(_DWORD *)(v27 + 32) == 1 )
  {
    v28 = *((_DWORD *)v26 + 24);
    v29 = (HPALETTE *)*((_QWORD *)v26 + 16);
    if ( v29 )
    {
      goto LABEL_52;
    }
  }
  else
  {
    v28 = *(_DWORD *)(v25 + 2076);
    if ( (*(_DWORD *)(v25 + 2140) & 0x100) == 0 )
    {
      v29 = *(HPALETTE **)(v25 + 1776);
LABEL_52:
      v8 = *v29;
    }
  }
  CreateCompatibleSurface((SURFREF *)v93, v25, v28, v8, v9, v7, v103, v6, v12, 0, 0, 0, v13, 0, 0, 0LL);
  v31 = v94;
  if ( v94 )
  {
    LOBYTE(v30) = 5;
    HmgSetOwner(*(_QWORD *)(v94 + 32), 2147483650LL, v30);
    v31 = v94;
    v32 = *(_QWORD *)(v94 + 32);
  }
  else
  {
    v32 = 0LL;
  }
  if ( v31 )
  {
    DEC_SHARE_REF_CNT();
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v93);
LABEL_132:
  v65 = v69;
  if ( v69 )
  {
    if ( v70 && (*((_DWORD *)v69 + 11) & 2) != 0 )
    {
      if ( !v72 )
      {
        v66 = XDCOBJ::GetUserAttr((__int64)&v69);
        v65 = v69;
        if ( v66 )
        {
          DC::RestoreAttributes((__int64)v69, v66);
          v65 = v69;
        }
      }
      *((_DWORD *)v65 + 11) &= ~2u;
      v65 = v69;
      v70 = 0;
    }
    v102 = 0;
    v67 = *(_QWORD *)v65;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v71, (__int64)v69, v72, (__int64)&v102);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx((__int64)v69, v72, (__int64)&v102);
    }
    if ( v102 )
    {
      GrepDeleteDC(v67, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v73);
  return v32;
}
