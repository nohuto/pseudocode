/*
 * XREFs of ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 * Callers:
 *     ??0DEVLOCKBLTOBJ@@QEAA@AEAVXDCOBJ@@0@Z
 *     GreMaskBlt
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 *     NtGdiTransparentBlt
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bCopySurface@@YAHPEAVSURFMEM@@PEAU_SURFOBJ@@@Z
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall DEVLOCKBLTOBJ::bLock(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2, struct XDCOBJ *a3)
{
  int v3; // r12d
  int v5; // ebp
  struct XDCOBJ *v6; // rbx
  XDCOBJ *v7; // rcx
  DC **v8; // r15
  DC **v9; // r14
  DC *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rdi
  __int64 v12; // r10
  __int64 v13; // r9
  int v14; // edx
  int v15; // r8d
  bool v16; // zf
  __int64 v17; // r8
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // r8
  struct XDCOBJ *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 *ThreadWin32Thread; // rax
  __int64 v26; // rax
  bool v27; // zf
  _QWORD *v28; // rdx
  _QWORD *v29; // r9
  int v30; // eax
  __int64 v31; // r8
  XDCOBJ *v32; // rbp
  __int64 v33; // rdx
  int v34; // edx
  __int64 *v35; // rax
  __int64 v36; // rax
  int v37; // ebx
  struct XDCOBJ *v38; // rbp
  bool v39; // zf
  __int64 *v41; // rax
  __int64 v42; // rbx
  XDCOBJ *v43; // rdx
  Gre::Base *v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  __int64 *v47; // rax
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 **v50; // r12
  unsigned __int64 v51; // rdx
  XDCOBJ *v52; // r9
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  int v55; // ebp
  __int64 v56; // rbx
  bool v57; // al
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rax
  __int64 *v62; // rax
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rdx
  DC *v66; // rax
  DC *v67; // rdx
  int v68; // ebx
  DC *v69; // rax
  int v70; // ecx
  __int64 v71; // rcx
  int v72; // eax
  __int64 *v73; // rdx
  int v74; // ecx
  __int64 v75; // rbx
  __int64 v76; // rdi
  bool v77; // al
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rax
  __int64 *v82; // rax
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rdx
  DC *v86; // rax
  DC *v87; // rdx
  int v88; // edi
  DC *v89; // rax
  __int64 v90; // rdx
  int v91; // ecx
  DC *v92; // r8
  __int64 v93; // rbx
  unsigned int v94; // eax
  unsigned int v95; // edi
  __int64 v96; // rbx
  __int64 v97; // rdi
  bool v98; // al
  __int64 v99; // rdx
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 v102; // rax
  __int64 *v103; // rax
  __int64 v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rdx
  DC *v107; // rax
  DC *v108; // rdx
  int v109; // edi
  DC *v110; // rax
  __int64 v111; // rdx
  int v112; // ecx
  DC *v113; // r8
  __int64 v114; // rbx
  unsigned int v115; // eax
  unsigned int v116; // edi
  int v117; // ecx
  __int64 v118; // rbx
  bool v119; // al
  __int64 v120; // rdx
  __int64 v121; // r8
  __int64 v122; // r9
  __int64 v123; // rax
  __int64 *v124; // rax
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // rdx
  DC *v128; // rax
  DC *v129; // rdx
  int v130; // ebx
  DC *v131; // rax
  int v132; // ecx
  __int64 v133; // rcx
  int v134; // eax
  int v135; // eax
  __int64 v136; // rdx
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rdx
  int v142; // eax
  __int64 v143; // rbx
  DC *v144; // rax
  bool v145; // al
  __int64 v146; // rdx
  __int64 v147; // r8
  __int64 v148; // r9
  __int64 v149; // rax
  __int64 *v150; // rax
  __int64 v151; // rax
  __int64 v152; // rdx
  __int64 v153; // rdx
  DC *v154; // rax
  DC *v155; // rdx
  int v156; // ebx
  DC *v157; // rax
  __int64 v158; // rbx
  DC *v159; // rax
  bool v160; // al
  __int64 v161; // rdx
  __int64 v162; // r8
  __int64 v163; // r9
  __int64 v164; // rax
  __int64 *v165; // rax
  __int64 v166; // rax
  __int64 v167; // rdx
  __int64 v168; // rdx
  DC *v169; // rax
  DC *v170; // rdx
  int v171; // ebx
  DC *v172; // rax
  signed __int32 v173[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v174; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v175[32]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v176; // [rsp+48h] [rbp-40h]
  __int64 v177; // [rsp+90h] [rbp+8h] BYREF
  XDCOBJ *v178; // [rsp+98h] [rbp+10h]
  struct XDCOBJ *v179; // [rsp+A0h] [rbp+18h]

  v179 = a3;
  v178 = a2;
  v3 = 0;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v5 = 1;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 1;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = **(_QWORD **)a2;
  *((_QWORD *)this + 39) = **(_QWORD **)a3;
  if ( !TrapAppContainerRenderingWorker(a2, (HSURF *)this + 35, (HSURF *)this + 34, (unsigned int *)this + 29) )
  {
    return 0LL;
  }
  v6 = v179;
  if ( !TrapAppContainerRenderingWorker(v179, (HSURF *)this + 38, (HSURF *)this + 37, 0LL) )
  {
    return 0LL;
  }
  v7 = v178;
  v8 = (DC **)((char *)this + 120);
  v9 = (DC **)((char *)this + 192);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  v11 = XDCOBJ::GreBaseGlobalsCached(v7);
  if ( *(_QWORD *)v6 && (*(_DWORD *)(*(_QWORD *)v6 + 36LL) & 0x200) != 0
    || *(_QWORD *)v178 && (*(_DWORD *)(*(_QWORD *)v178 + 36LL) & 0x200) != 0 )
  {
    *((_QWORD *)this + 2) = *((_QWORD *)v11 + 10);
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v11 + 10));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v11 + 10));
    *((_DWORD *)this + 28) |= 8u;
    if ( !(unsigned int)((__int64 (*)(void))GreGetLockCount)()
      && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v11 + 15)) )
    {
      GreAcquireSemaphoreSharedInternal(*((_QWORD *)v11 + 15));
      EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v11 + 15));
      v3 = 1;
    }
    v12 = *(_QWORD *)v6;
    if ( !*(_QWORD *)v6 )
    {
      goto LABEL_25;
    }
    v13 = *(_QWORD *)v178;
    if ( !*(_QWORD *)v178 )
    {
LABEL_24:
      v177 = *(_QWORD *)(v12 + 48);
      v5 &= PDEVOBJ::bAllowShareAccess((__int64)&v177);
      v6 = v179;
LABEL_25:
      if ( *(_QWORD *)v178 )
      {
        v174 = *(_QWORD *)(*(_QWORD *)v178 + 48LL);
        v5 &= PDEVOBJ::bAllowShareAccess((__int64)&v174);
      }
      goto LABEL_27;
    }
    v14 = *(_DWORD *)(v13 + 36);
    v15 = *(_DWORD *)(v12 + 36);
    if ( ((v15 ^ v14) & 0x200) != 0 )
    {
      if ( (**(_DWORD **)(v12 + 976) & 1) != 0 && (v14 & 0x8000) != 0 )
      {
        goto LABEL_22;
      }
      if ( (**(_DWORD **)(v13 + 976) & 1) == 0 )
      {
LABEL_23:
        v5 = 0;
        goto LABEL_24;
      }
      v16 = (*(_DWORD *)(v12 + 36) & 0x8000) == 0;
    }
    else
    {
      if ( (v15 & 0x200) == 0 || (v14 & 0x200) == 0 || (v15 & 0x8000) == 0 )
      {
        goto LABEL_23;
      }
      v16 = (v14 & 0x8000) == 0;
    }
    if ( !v16 )
    {
LABEL_22:
      v5 = 1;
      goto LABEL_24;
    }
    goto LABEL_23;
  }
LABEL_27:
  v17 = *(_QWORD *)v6;
  v18 = 2;
  v19 = *(_DWORD *)(v17 + 36);
  if ( (v19 & 0x200) != 0 )
  {
    if ( (v19 & 0x8000) == 0 || !v5 )
    {
      v20 = *(_QWORD *)(v17 + 64);
      v21 = v179;
      *((_QWORD *)this + 1) = v20;
      *((_QWORD *)this + 4) = *(_QWORD *)(*(_QWORD *)v21 + 48LL);
      if ( v3 )
      {
        v22 = *((_QWORD *)v11 + 15);
        if ( v20 == v22 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v22);
          GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 15));
          v3 = 0;
        }
      }
      GreAcquireSemaphore(*((_QWORD *)this + 1));
      v23 = *((_QWORD *)this + 1);
      v24 = 2LL;
      if ( v23 != *((_QWORD *)v11 + 15) )
      {
        v24 = 11LL;
      }
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemSrc", v23, v24);
    }
    if ( (!*(_QWORD *)v178 || (*(_DWORD *)(*(_QWORD *)v178 + 36LL) & 0x200) == 0)
      && !(unsigned int)((__int64 (*)(void))GreGetLockCount)() )
    {
      *((_DWORD *)this + 28) |= 0x1000u;
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( ThreadWin32Thread )
      {
        v26 = *ThreadWin32Thread;
        if ( v26 )
        {
          *(_QWORD *)(v26 + 320) = 0LL;
          *(_QWORD *)(v26 + 312) = 0LL;
        }
      }
      GreIncLockCount();
      GreAcquireSemaphoreSharedInternal(*((_QWORD *)v11 + 11));
      EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v11 + 11));
    }
    if ( (*(_DWORD *)(*(_QWORD *)v179 + 36LL) & 0x5000) == 0x1000 )
    {
      v27 = (*((_DWORD *)this + 28) & 0x1000) == 0;
LABEL_79:
      if ( !v27 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v11 + 11));
        GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 11));
      }
      *((_DWORD *)this + 28) &= ~1u;
      v39 = v3 == 0;
LABEL_82:
      if ( !v39 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v11 + 15));
        GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 15));
      }
      return 0LL;
    }
  }
  v28 = *(_QWORD **)v178;
  if ( *(_QWORD *)v178 )
  {
    v30 = *((_DWORD *)v28 + 9);
    if ( (v30 & 0x200) != 0 )
    {
      if ( (v30 & 0x8000) != 0 && v5 )
      {
        v32 = v178;
      }
      else
      {
        v31 = v28[8];
        v32 = v178;
        *(_QWORD *)this = v31;
        *((_QWORD *)this + 3) = *(_QWORD *)(*(_QWORD *)v32 + 48LL);
        if ( v3 )
        {
          v33 = *((_QWORD *)v11 + 15);
          if ( v31 == v33 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v33);
            GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 15));
            v3 = 0;
          }
        }
        GreAcquireSemaphore(*(_QWORD *)this);
        if ( *(_QWORD *)this != *((_QWORD *)v11 + 15) )
        {
          v18 = 11;
        }
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", *(_QWORD *)this, v18);
        v34 = *((_DWORD *)this + 28);
        if ( (v34 & 0x200) == 0 && (*(_DWORD *)(*(_QWORD *)v32 + 36LL) & 0x4000) != 0 )
        {
          *((_DWORD *)this + 28) = v34 | 0x200;
        }
      }
      if ( !(unsigned int)((__int64 (*)(void))GreGetLockCount)() )
      {
        *((_DWORD *)this + 28) |= 0x1000u;
        v35 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( v35 )
        {
          v36 = *v35;
          if ( v36 )
          {
            *(_QWORD *)(v36 + 320) = 0LL;
            *(_QWORD *)(v36 + 312) = 0LL;
          }
        }
        GreIncLockCount();
        GreAcquireSemaphoreSharedInternal(*((_QWORD *)v11 + 11));
        EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v11 + 11));
      }
      v28 = *(_QWORD **)v32;
      if ( (*(_DWORD *)(*(_QWORD *)v32 + 36LL) & 0x5000) == 0x1000 )
      {
        v27 = (*((_DWORD *)this + 28) & 0x1000) == 0;
        goto LABEL_79;
      }
    }
    v37 = v3;
    v29 = v28;
    if ( v28 && (*((_DWORD *)this + 28) & 0x1000) != 0 && (*((_DWORD *)v28 + 9) & 0x80000) != 0 )
    {
      goto LABEL_88;
    }
  }
  else
  {
    v29 = 0LL;
  }
  v37 = v3;
  v38 = v179;
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && (*(_DWORD *)(*(_QWORD *)v179 + 36LL) & 0x80000) != 0 )
  {
LABEL_78:
    v27 = *((_QWORD *)this + 2) == 0LL;
    goto LABEL_79;
  }
  if ( v28 )
  {
    if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
    {
      v10 = (DC *)((char *)v29 + 36);
    }
    else
    {
      v10 = (DC *)((char *)v28 + 36);
      if ( (*((_DWORD *)v28 + 9) & 0x200) != 0 )
      {
        goto LABEL_74;
      }
    }
    if ( (*(_DWORD *)v10 & 0x10) == 0 || DC::bCompute((DC *)v28) )
    {
      goto LABEL_74;
    }
LABEL_88:
    if ( *((_QWORD *)this + 2) )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v11 + 11));
      GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 11));
    }
    *((_DWORD *)this + 28) &= ~1u;
    v39 = v37 == 0;
    goto LABEL_82;
  }
LABEL_74:
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 || (*(_DWORD *)(*(_QWORD *)v38 + 36LL) & 0x200) == 0 )
  {
    v10 = *(DC **)v38;
    if ( (*(_DWORD *)(*(_QWORD *)v38 + 36LL) & 0x10) != 0 && !DC::bCompute(v10) )
    {
      goto LABEL_78;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)v178 + 36LL) & 0x200) != 0 || (*(_DWORD *)(*(_QWORD *)v38 + 36LL) & 0x200) != 0 )
  {
    if ( (*((_DWORD *)this + 28) & 0x1000) == 0 )
    {
      goto LABEL_118;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v178 + 36LL) & 0x200) != 0 )
    {
      if ( *((_QWORD *)this + 34) )
      {
        UserIsCurrentProcessImmersiveAppContainer(v10);
      }
      else
      {
        DC::vSetRendering(*(_QWORD *)v178);
      }
      v41 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v41 )
      {
        v42 = *v41;
        if ( *v41 )
        {
          v43 = v178;
          *(_QWORD *)(v42 + 312) = v8;
          if ( (*(_DWORD *)(*(_QWORD *)v43 + 36LL) & 0x4000) == 0 )
          {
            *(_DWORD *)(v42 + 328) |= 1u;
            *(_QWORD *)(*(_QWORD *)v43 + 1976LL) = 0LL;
            GreAcquireSemaphoreSharedInternal(*((_QWORD *)v11 + 12));
            EtwTraceGreLockAcquireSemaphoreShared(
              (__int64)L"GreBaseGlobals.hsemVisRgnUniqueness",
              *((_QWORD *)v11 + 12));
            if ( IsGlobalsOptimizationFeatureEnabled() )
            {
              v45 = *((_DWORD *)v11 + 1629);
            }
            else
            {
              v45 = *((_DWORD *)Gre::Base::Globals(v44) + 1629);
            }
            *(_DWORD *)(v42 + 336) = v45;
            EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *((_QWORD *)v11 + 12));
            GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 12));
          }
        }
      }
    }
    v46 = *(_QWORD *)v38;
    if ( **(_QWORD **)v38 != **(_QWORD **)v178 && (*(_DWORD *)(v46 + 36) & 0x200) != 0 )
    {
      if ( *((_QWORD *)this + 37) )
      {
        UserIsCurrentProcessImmersiveAppContainer(v46);
      }
      else
      {
        DC::vSetRendering(v46);
      }
      v47 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v47 )
      {
        v48 = *v47;
        if ( v48 )
        {
          *(_QWORD *)(v48 + 320) = v38;
        }
      }
    }
  }
  else if ( !(unsigned int)GreGetLockCount(v10) )
  {
    *((_DWORD *)this + 28) |= 0x800000u;
    GreIncLockCount();
  }
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && *((_QWORD *)this + 2) )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v11 + 11));
    GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 11));
  }
LABEL_118:
  if ( v3 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v11 + 15));
    GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 15));
  }
  v49 = *((unsigned int *)this + 28);
  v50 = (__int64 **)v179;
  if ( (v49 & 0x1000) == 0 )
  {
    v52 = v178;
    goto LABEL_377;
  }
  if ( *(_QWORD *)v179 )
  {
    v51 = *(_QWORD *)(*(_QWORD *)v179 + 496LL);
  }
  else
  {
    v51 = 0LL;
  }
  v52 = v178;
  v53 = *(_QWORD *)v178;
  if ( *(_QWORD *)v178 )
  {
    v54 = *(_QWORD *)(v53 + 496);
  }
  else
  {
    v54 = 0LL;
  }
  v55 = 0;
  if ( !v51 || !v54 || v51 == v54 )
  {
    if ( v53 )
    {
      v135 = DEVLOCKBLTOBJ::bPrepareTrgDco(this, v178, 1);
      v52 = v178;
      if ( !v135 )
      {
        v55 = 1;
      }
    }
    if ( *(_QWORD *)v52 && **(_QWORD **)v52 == **v50 )
    {
      goto LABEL_351;
    }
    if ( !(unsigned int)DEVLOCKBLTOBJ::bPrepareSrcDco(this, (struct XDCOBJ *)v50, v49, 0) )
    {
      goto LABEL_225;
    }
LABEL_350:
    v52 = v178;
    goto LABEL_351;
  }
  if ( v51 >= v54 )
  {
    if ( (*(_DWORD *)(v53 + 36) & 0x200) == 0 )
    {
      goto LABEL_294;
    }
    v96 = *(_QWORD *)(v53 + 48);
    v97 = *(_QWORD *)v53;
    v98 = IsGlobalsOptimizationFeatureEnabled();
    v100 = *((unsigned int *)this + 36);
    if ( v98 )
    {
      v101 = (unsigned int)v100;
      LOBYTE(v100) = 1;
      v102 = HmgLockExFastOpt(*((_QWORD *)this + 17), v97, v100, v101);
    }
    else
    {
      LOBYTE(v99) = 1;
      v102 = HmgLockEx(v97, v99, v100);
    }
    *v8 = (DC *)v102;
    if ( v102 )
    {
      v103 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v103 && (v104 = *v103) != 0 && (v105 = *(_QWORD *)(v104 + 40), v105 != v104 + 40) )
      {
        v106 = v105 - 40;
      }
      else
      {
        v106 = 0LL;
      }
      v107 = *v8;
      if ( *((_WORD *)*v8 + 6) == 1 )
      {
        *((_QWORD *)v107 + 271) = v106;
        *((_DWORD *)*v8 + 544) = 0xFFFF;
      }
      else if ( *((_QWORD *)v107 + 271) != v106 )
      {
        XDCOBJ::LogUmpdCallbackStatus((__int64)this + 120, v106);
        _InterlockedDecrement((volatile signed __int32 *)*v8 + 3);
        *v8 = 0LL;
        goto LABEL_262;
      }
      v108 = *v8;
      if ( *((_DWORD *)this + 36) )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v108 + 6) + 40LL) & 0x8000) != 0 )
        {
          v109 = *((_DWORD *)v108 + 528);
          if ( v109 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
          {
            goto LABEL_262;
          }
          v108 = *v8;
        }
        _InterlockedDecrement((volatile signed __int32 *)v108 + 3);
        *v8 = 0LL;
      }
      else if ( *((_DWORD *)v108 + 528) )
      {
        *((_DWORD *)v108 + 528) = 0;
      }
    }
    else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
    {
      PsGetWin32KFilterSet();
    }
LABEL_262:
    if ( !*v8 )
    {
      goto LABEL_269;
    }
    if ( (*((_DWORD *)*v8 + 11) & 2) == 0 )
    {
      v16 = (unsigned int)XDCOBJ::SaveAttributesHelper((DEVLOCKBLTOBJ *)((char *)this + 120)) == 0;
      v110 = *v8;
      if ( v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v110 + 3);
        *v8 = 0LL;
LABEL_269:
        v111 = *(_QWORD *)(v96 + 1400);
        if ( *v8 && *((_BYTE *)this + 185) )
        {
          v112 = *(_DWORD *)(*(_QWORD *)v178 + 36LL);
          if ( (v112 & 1) != 0 && (v112 & 0x4000) == 0 && v111 && !*((_QWORD *)this + 34) )
          {
            *((_DWORD *)*v8 + 9) |= 0x4000u;
            DC::pSurface(*v8, (struct SURFACE *)(v111 - 24));
            *((_DWORD *)this + 28) |= 0x10u;
          }
          v113 = *v8;
          if ( *v8 )
          {
            if ( *((_BYTE *)this + 185) )
            {
              if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
              {
                v114 = *((_QWORD *)v113 + 62);
                if ( v114 )
                {
                  v115 = SURFACE::Map(*((_QWORD *)v113 + 62), (__int64)this, (__int64)v113);
                  v116 = v115;
                  if ( v115 <= 1 )
                  {
                    if ( (*(_DWORD *)(v114 + 112) & 0x800) != 0
                      && *(_QWORD *)(v114 + 248)
                      && (unsigned int)bHookRedir((DEVLOCKBLTOBJ *)((char *)this + 120)) )
                    {
                      *((_DWORD *)this + 28) |= 0x400u;
                    }
                    if ( (*(_DWORD *)(v114 + 112) & 0x10) != 0
                      && (unsigned int)bHookBmpDrv((DEVLOCKBLTOBJ *)((char *)this + 120)) )
                    {
                      *((_DWORD *)this + 28) |= 0x2000u;
                    }
                    if ( v116 == 1 )
                    {
                      *((_DWORD *)this + 28) |= 0x40u;
                    }
                  }
                  else if ( v115 == 2 )
                  {
                    v55 = v115 - 1;
                    *((_DWORD *)*v8 + 11) |= 1u;
                    goto LABEL_295;
                  }
                }
              }
            }
          }
          v55 = 0;
LABEL_295:
          _InterlockedOr(v173, 0);
          v117 = 1;
          if ( (*((_DWORD *)*v50 + 9) & 0x200) == 0 )
          {
LABEL_342:
            *v9 = 0LL;
            if ( !v117 )
            {
              *((_DWORD *)this + 28) &= ~1u;
              return 0LL;
            }
            goto LABEL_350;
          }
          v118 = **v50;
          v119 = IsGlobalsOptimizationFeatureEnabled();
          v121 = *((unsigned int *)this + 54);
          if ( v119 )
          {
            v122 = (unsigned int)v121;
            LOBYTE(v121) = 1;
            v123 = HmgLockExFastOpt(*((_QWORD *)this + 26), v118, v121, v122);
          }
          else
          {
            LOBYTE(v120) = 1;
            v123 = HmgLockEx(v118, v120, v121);
          }
          *v9 = (DC *)v123;
          if ( v123 )
          {
            v124 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
            if ( v124 && (v125 = *v124) != 0 && (v126 = *(_QWORD *)(v125 + 40), v126 != v125 + 40) )
            {
              v127 = v126 - 40;
            }
            else
            {
              v127 = 0LL;
            }
            v128 = *v9;
            if ( *((_WORD *)*v9 + 6) == 1 )
            {
              *((_QWORD *)v128 + 271) = v127;
              *((_DWORD *)*v9 + 544) = 0xFFFF;
            }
            else if ( *((_QWORD *)v128 + 271) != v127 )
            {
              XDCOBJ::LogUmpdCallbackStatus((__int64)this + 192, v127);
              _InterlockedDecrement((volatile signed __int32 *)*v9 + 3);
              *v9 = 0LL;
              goto LABEL_319;
            }
            v129 = *v9;
            if ( *((_DWORD *)this + 54) )
            {
              if ( (*(_DWORD *)(*((_QWORD *)v129 + 6) + 40LL) & 0x8000) != 0 )
              {
                v130 = *((_DWORD *)v129 + 528);
                if ( v130 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
                {
                  goto LABEL_319;
                }
                v129 = *v9;
              }
              _InterlockedDecrement((volatile signed __int32 *)v129 + 3);
              *v9 = 0LL;
            }
            else if ( *((_DWORD *)v129 + 528) )
            {
              *((_DWORD *)v129 + 528) = 0;
            }
          }
          else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
          {
            PsGetWin32KFilterSet();
          }
LABEL_319:
          if ( !*v9 )
          {
            goto LABEL_326;
          }
          if ( (*((_DWORD *)*v9 + 11) & 2) == 0 )
          {
            v16 = (unsigned int)XDCOBJ::SaveAttributesHelper((DEVLOCKBLTOBJ *)((char *)this + 192)) == 0;
            v131 = *v9;
            if ( v16 )
            {
              _InterlockedDecrement((volatile signed __int32 *)v131 + 3);
              *v9 = 0LL;
LABEL_326:
              if ( *v9 && *((_BYTE *)this + 257) )
              {
                v132 = *((_DWORD *)*v50 + 9);
                if ( (v132 & 1) != 0 && (v132 & 0x4000) == 0 && *((_QWORD *)this + 33) && !*((_QWORD *)this + 37) )
                {
                  *((_DWORD *)*v9 + 9) |= 0x4000u;
                  DC::pSurface(*v9, *((struct SURFACE **)this + 33));
                  *((_DWORD *)this + 28) |= 0x20u;
                }
                if ( *v9 )
                {
                  if ( *((_BYTE *)this + 257) )
                  {
                    if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
                    {
                      v133 = *((_QWORD *)*v9 + 62);
                      if ( v133 )
                      {
                        v134 = SURFACE::Map(v133, (__int64)this, 0LL);
                        if ( v134 == 2 )
                        {
                          *((_DWORD *)*v9 + 11) |= 1u;
                          *((_DWORD *)this + 28) &= ~1u;
                          return 0LL;
                        }
                        if ( v134 == 1 )
                        {
                          *((_DWORD *)this + 28) |= 0x80u;
                        }
                      }
                    }
                  }
                }
                goto LABEL_350;
              }
              v117 = 0;
              goto LABEL_342;
            }
            *((_DWORD *)v131 + 11) |= 2u;
            *((_DWORD *)this + 50) = 1;
          }
          if ( (*((_DWORD *)*v9 + 130) & 4) != 0 )
          {
            DC::vMarkTransformDirty(*v9);
          }
          goto LABEL_326;
        }
        v55 = 1;
LABEL_294:
        *v8 = 0LL;
        goto LABEL_295;
      }
      *((_DWORD *)v110 + 11) |= 2u;
      *((_DWORD *)this + 32) = 1;
    }
    if ( (*((_DWORD *)*v8 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(*v8);
    }
    goto LABEL_269;
  }
  *((_DWORD *)this + 28) = v49 | 0x8000;
  if ( (*((_DWORD *)*v50 + 9) & 0x200) == 0 )
  {
LABEL_179:
    *v9 = 0LL;
    goto LABEL_180;
  }
  v56 = **v50;
  v57 = IsGlobalsOptimizationFeatureEnabled();
  v59 = *((unsigned int *)this + 54);
  if ( v57 )
  {
    v60 = (unsigned int)v59;
    LOBYTE(v59) = 1;
    v61 = HmgLockExFastOpt(*((_QWORD *)this + 26), v56, v59, v60);
  }
  else
  {
    LOBYTE(v58) = 1;
    v61 = HmgLockEx(v56, v58, v59);
  }
  *v9 = (DC *)v61;
  if ( v61 )
  {
    v62 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v62 && (v63 = *v62) != 0 && (v64 = *(_QWORD *)(v63 + 40), v64 != v63 + 40) )
    {
      v65 = v64 - 40;
    }
    else
    {
      v65 = 0LL;
    }
    v66 = *v9;
    if ( *((_WORD *)*v9 + 6) == 1 )
    {
      *((_QWORD *)v66 + 271) = v65;
      *((_DWORD *)*v9 + 544) = 0xFFFF;
    }
    else if ( *((_QWORD *)v66 + 271) != v65 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)this + 192, v65);
      _InterlockedDecrement((volatile signed __int32 *)*v9 + 3);
      *v9 = 0LL;
      goto LABEL_155;
    }
    v67 = *v9;
    if ( *((_DWORD *)this + 54) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v67 + 6) + 40LL) & 0x8000) != 0 )
      {
        v68 = *((_DWORD *)v67 + 528);
        if ( v68 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          goto LABEL_155;
        }
        v67 = *v9;
      }
      _InterlockedDecrement((volatile signed __int32 *)v67 + 3);
      *v9 = 0LL;
    }
    else if ( *((_DWORD *)v67 + 528) )
    {
      *((_DWORD *)v67 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
LABEL_155:
  if ( *v9 )
  {
    if ( (*((_DWORD *)*v9 + 11) & 2) == 0 )
    {
      v16 = (unsigned int)XDCOBJ::SaveAttributesHelper((DEVLOCKBLTOBJ *)((char *)this + 192)) == 0;
      v69 = *v9;
      if ( v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v69 + 3);
        *v9 = 0LL;
        goto LABEL_162;
      }
      *((_DWORD *)v69 + 11) |= 2u;
      *((_DWORD *)this + 50) = 1;
    }
    if ( (*((_DWORD *)*v9 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(*v9);
    }
  }
LABEL_162:
  if ( !*v9 || !*((_BYTE *)this + 257) )
  {
    v52 = v178;
    v55 = 1;
    goto LABEL_179;
  }
  v70 = *((_DWORD *)*v50 + 9);
  if ( (v70 & 1) != 0 && (v70 & 0x4000) == 0 && *((_QWORD *)this + 33) && !*((_QWORD *)this + 37) )
  {
    *((_DWORD *)*v9 + 9) |= 0x4000u;
    DC::pSurface(*v9, *((struct SURFACE **)this + 33));
    *((_DWORD *)this + 28) |= 0x20u;
  }
  if ( *v9 )
  {
    if ( *((_BYTE *)this + 257) )
    {
      if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
      {
        v71 = *((_QWORD *)*v9 + 62);
        if ( v71 )
        {
          v72 = SURFACE::Map(v71, (__int64)this, 0LL);
          if ( v72 == 2 )
          {
            v55 = 1;
            *((_DWORD *)*v9 + 11) |= 1u;
          }
          else if ( v72 == 1 )
          {
            *((_DWORD *)this + 28) |= 0x80u;
            v52 = v178;
            goto LABEL_180;
          }
        }
      }
    }
  }
  v52 = v178;
LABEL_180:
  _InterlockedOr(v173, 0);
  v73 = *(__int64 **)v52;
  v74 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)v52 + 36LL) & 0x200) != 0 )
  {
    v75 = v73[6];
    v76 = *v73;
    v77 = IsGlobalsOptimizationFeatureEnabled();
    v79 = *((unsigned int *)this + 36);
    if ( v77 )
    {
      v80 = (unsigned int)v79;
      LOBYTE(v79) = 1;
      v81 = HmgLockExFastOpt(*((_QWORD *)this + 17), v76, v79, v80);
    }
    else
    {
      LOBYTE(v78) = 1;
      v81 = HmgLockEx(v76, v78, v79);
    }
    *v8 = (DC *)v81;
    if ( v81 )
    {
      v82 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v82 && (v83 = *v82) != 0 && (v84 = *(_QWORD *)(v83 + 40), v84 != v83 + 40) )
      {
        v85 = v84 - 40;
      }
      else
      {
        v85 = 0LL;
      }
      v86 = *v8;
      if ( *((_WORD *)*v8 + 6) == 1 )
      {
        *((_QWORD *)v86 + 271) = v85;
        *((_DWORD *)*v8 + 544) = 0xFFFF;
      }
      else if ( *((_QWORD *)v86 + 271) != v85 )
      {
        XDCOBJ::LogUmpdCallbackStatus((__int64)this + 120, v85);
        _InterlockedDecrement((volatile signed __int32 *)*v8 + 3);
        *v8 = 0LL;
        goto LABEL_204;
      }
      v87 = *v8;
      if ( *((_DWORD *)this + 36) )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v87 + 6) + 40LL) & 0x8000) != 0 )
        {
          v88 = *((_DWORD *)v87 + 528);
          if ( v88 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
          {
            goto LABEL_204;
          }
          v87 = *v8;
        }
        _InterlockedDecrement((volatile signed __int32 *)v87 + 3);
        *v8 = 0LL;
      }
      else if ( *((_DWORD *)v87 + 528) )
      {
        *((_DWORD *)v87 + 528) = 0;
      }
    }
    else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
    {
      PsGetWin32KFilterSet();
    }
LABEL_204:
    if ( !*v8 )
    {
      goto LABEL_211;
    }
    if ( (*((_DWORD *)*v8 + 11) & 2) == 0 )
    {
      v16 = (unsigned int)XDCOBJ::SaveAttributesHelper((DEVLOCKBLTOBJ *)((char *)this + 120)) == 0;
      v89 = *v8;
      if ( v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v89 + 3);
        *v8 = 0LL;
LABEL_211:
        v90 = *(_QWORD *)(v75 + 1400);
        if ( *v8 && *((_BYTE *)this + 185) )
        {
          v91 = *(_DWORD *)(*(_QWORD *)v178 + 36LL);
          if ( (v91 & 1) != 0 && (v91 & 0x4000) == 0 && v90 && !*((_QWORD *)this + 34) )
          {
            *((_DWORD *)*v8 + 9) |= 0x4000u;
            DC::pSurface(*v8, (struct SURFACE *)(v90 - 24));
            *((_DWORD *)this + 28) |= 0x10u;
          }
          v92 = *v8;
          if ( *v8 )
          {
            if ( *((_BYTE *)this + 185) )
            {
              if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
              {
                v93 = *((_QWORD *)v92 + 62);
                if ( v93 )
                {
                  v94 = SURFACE::Map(*((_QWORD *)v92 + 62), (__int64)this, (__int64)v92);
                  v95 = v94;
                  if ( v94 <= 1 )
                  {
                    if ( (*(_DWORD *)(v93 + 112) & 0x800) != 0
                      && *(_QWORD *)(v93 + 248)
                      && (unsigned int)bHookRedir((DEVLOCKBLTOBJ *)((char *)this + 120)) )
                    {
                      *((_DWORD *)this + 28) |= 0x400u;
                    }
                    if ( (*(_DWORD *)(v93 + 112) & 0x10) != 0
                      && (unsigned int)bHookBmpDrv((DEVLOCKBLTOBJ *)((char *)this + 120)) )
                    {
                      *((_DWORD *)this + 28) |= 0x2000u;
                    }
                    if ( v95 == 1 )
                    {
                      *((_DWORD *)this + 28) |= 0x40u;
                    }
                  }
                  else if ( v94 == 2 )
                  {
                    *((_DWORD *)*v8 + 11) |= 1u;
LABEL_225:
                    *((_DWORD *)this + 28) &= ~1u;
                    return 0LL;
                  }
                }
              }
            }
          }
          goto LABEL_350;
        }
        v52 = v178;
        v74 = 0;
        goto LABEL_236;
      }
      *((_DWORD *)v89 + 11) |= 2u;
      *((_DWORD *)this + 32) = 1;
    }
    if ( (*((_DWORD *)*v8 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(*v8);
    }
    goto LABEL_211;
  }
LABEL_236:
  *v8 = 0LL;
  if ( !v74 )
  {
    *((_DWORD *)this + 28) &= ~1u;
    return 0LL;
  }
LABEL_351:
  if ( v55 || (*(_DWORD *)((*v50)[6] + 40) & 0x8000) != 0 && *(_QWORD *)(*(_QWORD *)v52 + 496LL) && *(_QWORD *)this )
  {
    goto LABEL_225;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 40LL) & 0x8000) != 0 )
  {
    v136 = (*v50)[62];
    if ( v136 )
    {
      if ( *((_QWORD *)this + 1) )
      {
        if ( !(unsigned int)bCopySurface((DEVLOCKBLTOBJ *)((char *)this + 40), (struct _SURFOBJ *)(v136 + 24)) )
        {
          goto LABEL_225;
        }
        SURFREF::SURFREF((SURFREF *)v175, *(_QWORD *)((*v50)[62] + 32));
        if ( hbmSelectBitmap(**v50, *(_QWORD *)(*((_QWORD *)this + 5) + 32LL), 1LL, 0LL) )
        {
          v140 = v176;
          *((_QWORD *)this + 13) = v50;
          *((_QWORD *)this + 12) = *(_QWORD *)(v140 + 32);
          INC_SHARE_REF_CNT(v140);
        }
        else
        {
          v137 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( !v137 || *(_QWORD *)(v137 + 384) )
          {
            *((_DWORD *)this + 28) &= ~1u;
            if ( v176 )
            {
              DEC_SHARE_REF_CNT();
            }
            UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v175);
            return 0LL;
          }
          v138 = *((_QWORD *)this + 5);
          v139 = v138 + 24;
          if ( !v138 )
          {
            v139 = 0LL;
          }
          *(_QWORD *)(v137 + 384) = v139;
        }
        if ( !*((_DWORD *)this + 22) )
        {
          PushThreadGuardedObject((__int64)this + 56, (__int64)this, (__int64)DEVLOCKBLTOBJ::TmpSrcThreadCleanup);
          *((_DWORD *)this + 22) = 1;
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"hsemSrc", *((_QWORD *)this + 1));
        GreReleaseSemaphoreInternal(*((_QWORD *)this + 1));
        v141 = *((_QWORD *)this + 2);
        *((_QWORD *)this + 1) = 0LL;
        *((_QWORD *)this + 4) = 0LL;
        if ( v141 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v141);
          GreReleaseSemaphoreInternal(*((_QWORD *)this + 2));
          *((_QWORD *)this + 2) = 0LL;
        }
        if ( v176 )
        {
          DEC_SHARE_REF_CNT();
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v175);
        v52 = v178;
      }
    }
  }
LABEL_377:
  v142 = *((_DWORD *)this + 28);
  if ( (v142 & 0x1000) == 0 && (v142 & 0x800000) == 0 )
  {
    return 1LL;
  }
  v143 = **(_QWORD **)v52;
  v144 = *v8;
  if ( *v8 )
  {
    goto LABEL_412;
  }
  v145 = IsGlobalsOptimizationFeatureEnabled();
  v147 = *((unsigned int *)this + 36);
  if ( v145 )
  {
    v148 = (unsigned int)v147;
    LOBYTE(v147) = 1;
    v149 = HmgLockExFastOpt(*((_QWORD *)this + 17), v143, v147, v148);
  }
  else
  {
    LOBYTE(v146) = 1;
    v149 = HmgLockEx(v143, v146, v147);
  }
  *v8 = (DC *)v149;
  if ( v149 )
  {
    v150 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v150 && (v151 = *v150) != 0 && (v152 = *(_QWORD *)(v151 + 40), v152 != v151 + 40) )
    {
      v153 = v152 - 40;
    }
    else
    {
      v153 = 0LL;
    }
    v154 = *v8;
    if ( *((_WORD *)*v8 + 6) == 1 )
    {
      *((_QWORD *)v154 + 271) = v153;
      *((_DWORD *)*v8 + 544) = 0xFFFF;
    }
    else if ( *((_QWORD *)v154 + 271) != v153 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)this + 120, v153);
      _InterlockedDecrement((volatile signed __int32 *)*v8 + 3);
      *v8 = 0LL;
      goto LABEL_403;
    }
    v155 = *v8;
    if ( *((_DWORD *)this + 36) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v155 + 6) + 40LL) & 0x8000) != 0 )
      {
        v156 = *((_DWORD *)v155 + 528);
        if ( v156 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          goto LABEL_403;
        }
        v155 = *v8;
      }
      _InterlockedDecrement((volatile signed __int32 *)v155 + 3);
      *v8 = 0LL;
    }
    else if ( *((_DWORD *)v155 + 528) )
    {
      *((_DWORD *)v155 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
LABEL_403:
  if ( *v8 )
  {
    if ( (*((_DWORD *)*v8 + 11) & 2) == 0 )
    {
      v16 = (unsigned int)XDCOBJ::SaveAttributesHelper((DEVLOCKBLTOBJ *)((char *)this + 120)) == 0;
      v157 = *v8;
      if ( v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v157 + 3);
        *v8 = 0LL;
        goto LABEL_410;
      }
      *((_DWORD *)v157 + 11) |= 2u;
      *((_DWORD *)this + 32) = 1;
    }
    if ( (*((_DWORD *)*v8 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(*v8);
    }
  }
LABEL_410:
  v144 = *v8;
  if ( !*v8 )
  {
    goto LABEL_413;
  }
  *((_BYTE *)this + 185) = 0;
LABEL_412:
  *((_DWORD *)v144 + 10) |= 2u;
  *((_BYTE *)this + 184) = 1;
LABEL_413:
  v158 = **v50;
  if ( v158 == **(_QWORD **)v178 )
  {
    return 1LL;
  }
  v159 = *v9;
  if ( *v9 )
  {
LABEL_447:
    *((_DWORD *)v159 + 10) |= 2u;
    *((_BYTE *)this + 256) = 1;
    return 1LL;
  }
  v160 = IsGlobalsOptimizationFeatureEnabled();
  v162 = *((unsigned int *)this + 54);
  if ( v160 )
  {
    v163 = (unsigned int)v162;
    LOBYTE(v162) = 1;
    v164 = HmgLockExFastOpt(*((_QWORD *)this + 26), v158, v162, v163);
  }
  else
  {
    LOBYTE(v161) = 1;
    v164 = HmgLockEx(v158, v161, v162);
  }
  *v9 = (DC *)v164;
  if ( v164 )
  {
    v165 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v165 && (v166 = *v165) != 0 && (v167 = *(_QWORD *)(v166 + 40), v167 != v166 + 40) )
    {
      v168 = v167 - 40;
    }
    else
    {
      v168 = 0LL;
    }
    v169 = *v9;
    if ( *((_WORD *)*v9 + 6) == 1 )
    {
      *((_QWORD *)v169 + 271) = v168;
      *((_DWORD *)*v9 + 544) = 0xFFFF;
    }
    else if ( *((_QWORD *)v169 + 271) != v168 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)this + 192, v168);
      _InterlockedDecrement((volatile signed __int32 *)*v9 + 3);
      *v9 = 0LL;
      goto LABEL_438;
    }
    v170 = *v9;
    if ( *((_DWORD *)this + 54) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v170 + 6) + 40LL) & 0x8000) != 0 )
      {
        v171 = *((_DWORD *)v170 + 528);
        if ( v171 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          goto LABEL_438;
        }
        v170 = *v9;
      }
      _InterlockedDecrement((volatile signed __int32 *)v170 + 3);
      *v9 = 0LL;
    }
    else if ( *((_DWORD *)v170 + 528) )
    {
      *((_DWORD *)v170 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
LABEL_438:
  if ( !*v9 )
  {
    goto LABEL_445;
  }
  if ( (*((_DWORD *)*v9 + 11) & 2) == 0 )
  {
    v16 = (unsigned int)XDCOBJ::SaveAttributesHelper((DEVLOCKBLTOBJ *)((char *)this + 192)) == 0;
    v172 = *v9;
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v172 + 3);
      *v9 = 0LL;
      goto LABEL_445;
    }
    *((_DWORD *)v172 + 11) |= 2u;
    *((_DWORD *)this + 50) = 1;
  }
  if ( (*((_DWORD *)*v9 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(*v9);
  }
LABEL_445:
  v159 = *v9;
  if ( *v9 )
  {
    *((_BYTE *)this + 257) = 0;
    goto LABEL_447;
  }
  return 1LL;
}
