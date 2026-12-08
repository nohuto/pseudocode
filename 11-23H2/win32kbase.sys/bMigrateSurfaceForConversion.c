/*
 * XREFs of bMigrateSurfaceForConversion
 * Callers:
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSFMLOGICALSURFACEREF@@@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?bMap@SURFREFVIEW@@QEAAHPEAU_SURFOBJ@@@Z
 *     ?bUnMap@SURFREFVIEW@@QEAAHXZ
 *     ?bUnMapImmediate@SURFREFVIEW@@QEAAHXZ
 *     ?GetFirstLSurf@SURFACE@@QEAAPEAVSFMLOGICALSURFACE@@XZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?SwapShareCount@OBJECT@@SAXPEAV1@0@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DEC_SHARE_REF_CNT
 *     HmgIncrementShareReferenceCount
 *     HmgQueryAltLock
 *     HmgShareLock
 *     HmgSwapLockedHandleContents
 *     IsvSpDwmMigrateLSurfShapeReferenceSupported
 *     PushThreadGuardedObject
 *     vSpDwmMigrateLSurfShapeReferenceWrap
 */

__int64 __fastcall bMigrateSurfaceForConversion(SURFACE *this, SURFACE *a2, int a3, _DWORD *a4)
{
  unsigned int v7; // r14d
  struct _SURFOBJ *v8; // r12
  __int64 v9; // rcx
  void *v10; // rdx
  struct DC *v11; // r8
  int v12; // eax
  SURFACE *v13; // r15
  __int64 v14; // rbx
  bool v15; // al
  __int64 v16; // rcx
  BOOL (__stdcall *v17)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r15
  struct Gre::Base::SESSION_GLOBALS *v18; // r9
  void *v19; // rdx
  struct DC *v20; // r8
  _WORD *v21; // r15
  int v22; // ecx
  int v23; // ecx
  int v24; // r12d
  unsigned __int16 AltLock; // bx
  unsigned __int16 v26; // ax
  int v27; // r13d
  struct SFMLOGICALSURFACE *FirstLSurf; // rax
  struct SFMLOGICALSURFACE *v29; // rbx
  struct HOBJ__ *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int16 v36; // r8
  __int16 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int64 v61; // rax
  __int128 v62; // xmm0
  __int128 v63; // xmm2
  __int128 v64; // xmm3
  __int64 v65; // rdx
  __int64 v66; // rbx
  __int64 v67; // rax
  int v68; // xmm0_4
  int v69; // xmm1_4
  int v70; // ecx
  struct HOBJ__ **v71; // rbx
  struct HOBJ__ *v72; // rdx
  void *v73; // rdx
  struct DC *v74; // r8
  unsigned __int16 v75; // bx
  unsigned __int16 v76; // ax
  int v77; // eax
  void *v78; // rdx
  struct DC *v79; // r8
  void *v80; // rdx
  struct DC *v81; // r8
  int v84; // [rsp+40h] [rbp-C0h]
  SURFACE *v85; // [rsp+50h] [rbp-B0h]
  SURFACE *v86[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v87; // [rsp+68h] [rbp-98h]
  SURFACE *v88[2]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v89; // [rsp+80h] [rbp-80h]
  struct Gre::Base::SESSION_GLOBALS *v90; // [rsp+88h] [rbp-78h]
  struct HOBJ__ **v91; // [rsp+90h] [rbp-70h]
  _BYTE v92[32]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v93; // [rsp+B8h] [rbp-48h]
  int v94; // [rsp+C0h] [rbp-40h]
  __int64 v95; // [rsp+C8h] [rbp-38h] BYREF
  int v96; // [rsp+D0h] [rbp-30h]
  int v97; // [rsp+D4h] [rbp-2Ch]
  _BYTE v98[48]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v99; // [rsp+110h] [rbp+10h]
  __int128 v100; // [rsp+120h] [rbp+20h]
  __int128 v101; // [rsp+130h] [rbp+30h]
  __int128 v102; // [rsp+140h] [rbp+40h]
  __int128 v103; // [rsp+150h] [rbp+50h]
  __int128 v104; // [rsp+160h] [rbp+60h]
  __int128 v105; // [rsp+170h] [rbp+70h]
  __int64 v106; // [rsp+180h] [rbp+80h]

  v96 = *((_DWORD *)this + 14);
  v97 = *((_DWORD *)this + 15);
  v89 = a4;
  v95 = 0LL;
  v7 = 1;
  v86[0] = 0LL;
  v8 = (struct _SURFOBJ *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  SURFREFVIEW::bMap((SURFREFVIEW *)v86, v8);
  v88[0] = 0LL;
  SURFREFVIEW::bMap((SURFREFVIEW *)v88, (struct _SURFOBJ *)(((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL)));
  *a4 = 0;
  v90 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v9) + 24);
  v12 = *((_DWORD *)this + 28);
  if ( (v12 & 0x80100000) != 0 )
  {
    SURFREFVIEW::bUnMapImmediate(v88, v10, v11);
    v88[0] = 0LL;
    SURFREFVIEW::bUnMapImmediate(v86, v80, v81);
    v86[0] = 0LL;
    goto LABEL_87;
  }
  if ( *((_WORD *)this + 50) == 3 )
  {
LABEL_3:
    v13 = this;
    goto LABEL_8;
  }
  if ( *((_WORD *)a2 + 50) != 3 )
  {
    if ( (v12 & 0x400000) != 0 )
    {
      goto LABEL_3;
    }
    if ( !_bittest((const signed __int32 *)a2 + 28, 0x16u) )
    {
LABEL_87:
      v7 = 0;
      goto LABEL_88;
    }
  }
  v13 = a2;
LABEL_8:
  v14 = *((_QWORD *)v13 + 6);
  v85 = v13;
  if ( (*(_DWORD *)(v14 + 40) & 0x20000) != 0 )
  {
    *((_DWORD *)this + 29) |= 0x10u;
  }
  if ( !a3 )
  {
    v15 = IsGlobalsOptimizationFeatureEnabled();
    v16 = *((_DWORD *)v13 + 28) & 0x400;
    if ( v15 )
    {
      v17 = (_DWORD)v16
          ? *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v14 + 2816)
          : EngCopyBits;
      v18 = v90;
    }
    else
    {
      v17 = (_DWORD)v16
          ? *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v14 + 2816)
          : EngCopyBits;
      v18 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v16) + 24);
    }
    if ( !((unsigned int (__fastcall *)(unsigned __int64, struct _SURFOBJ *, _QWORD, char *, __int64 *, __int64 *))v17)(
            ((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL),
            v8,
            0LL,
            (char *)v18 + 6896,
            &v95,
            &v95) )
    {
      v7 = 0;
      goto LABEL_85;
    }
  }
  if ( (*(_DWORD *)(v14 + 40) & 0x20000) != 0 )
  {
    *((_DWORD *)this + 29) &= ~0x10u;
  }
  v21 = (_WORD *)((char *)this + 102);
  v22 = *(_DWORD *)this;
  v87 = *((_DWORD *)this + 29) & 0x80;
  v23 = v22 & 0x800000;
  if ( v23 && (*v21 & 0x200) != 0 )
  {
    v24 = 1;
  }
  else
  {
    v24 = 0;
    if ( !v23 )
    {
LABEL_30:
      v84 = 0;
      goto LABEL_31;
    }
  }
  if ( (*v21 & 0x400) == 0 )
  {
    goto LABEL_30;
  }
  v84 = 1;
LABEL_31:
  AltLock = HmgQueryAltLock(*((_QWORD *)this + 4));
  v26 = HmgQueryAltLock(*((_QWORD *)a2 + 4));
  if ( !(unsigned int)HmgSwapLockedHandleContents(
                        *((struct HOBJ__ **)this + 4),
                        AltLock,
                        *((struct HOBJ__ **)a2 + 4),
                        v26,
                        5) )
  {
    v7 = 0;
    goto LABEL_79;
  }
  v27 = 0;
  UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>((__int64)v92);
  v93 = 0LL;
  v94 = 0;
  FirstLSurf = SURFACE::GetFirstLSurf(this);
  v91 = (struct HOBJ__ **)FirstLSurf;
  v29 = FirstLSurf;
  if ( FirstLSurf )
  {
    v27 = -__CFSHR__(*((_DWORD *)FirstLSurf + 61), 3);
    if ( __CFSHR__(*((_DWORD *)FirstLSurf + 61), 3) )
    {
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v98);
      if ( qword_1C028C700 && (int)qword_1C028C700() >= 0 )
      {
        v30 = (struct HOBJ__ *)qword_1C028C708;
        if ( qword_1C028C708 )
        {
          v30 = (struct HOBJ__ *)((__int64 (__fastcall *)(_QWORD, struct SFMLOGICALSURFACE *, _QWORD, __int64, int))qword_1C028C708)(
                                   *((_QWORD *)this + 6),
                                   v29,
                                   0LL,
                                   1LL,
                                   1);
        }
      }
      else
      {
        v30 = 0LL;
      }
      SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v92, v30);
      v7 = v93 != 0;
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v98);
      if ( !v7 )
      {
        goto LABEL_75;
      }
    }
  }
  OBJECT::SwapShareCount(this, a2);
  v31 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 70) = a2;
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  v32 = *((_QWORD *)a2 + 18);
  *((_QWORD *)a2 + 4) = v31;
  v33 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v32;
  v34 = *((_QWORD *)a2 + 20);
  *((_QWORD *)a2 + 18) = v33;
  v35 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = v34;
  v36 = *((_WORD *)a2 + 7);
  *((_QWORD *)a2 + 20) = v35;
  LOWORD(v34) = v36 & 0x6000;
  v37 = *((_WORD *)this + 7) & 0x6000 | v36 & 0x8000;
  *((_WORD *)this + 7) = v34 | *((_WORD *)this + 7) & 0x8000;
  LODWORD(v34) = *((_DWORD *)a2 + 42);
  *((_WORD *)a2 + 7) = v37;
  LODWORD(v35) = *((_DWORD *)this + 42);
  *((_DWORD *)this + 42) = v34;
  v38 = *((_QWORD *)a2 + 22);
  *((_DWORD *)a2 + 42) = v35;
  v39 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = v38;
  *((_QWORD *)a2 + 22) = v39;
  v40 = *((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = *((_QWORD *)a2 + 19);
  *((_QWORD *)a2 + 19) = v40;
  v41 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 16);
  LODWORD(v40) = *((_DWORD *)a2 + 80);
  *((_QWORD *)a2 + 16) = v41;
  LODWORD(v41) = *((_DWORD *)this + 80);
  *((_DWORD *)this + 80) = v40;
  LODWORD(v40) = *((_DWORD *)a2 + 81);
  *((_DWORD *)a2 + 80) = v41;
  LODWORD(v41) = *((_DWORD *)this + 81);
  *((_DWORD *)this + 81) = v40;
  *((_DWORD *)a2 + 81) = v41;
  v42 = *((_QWORD *)this + 61);
  v43 = *(_OWORD *)((char *)this + 344);
  *(_OWORD *)v98 = *(_OWORD *)((char *)this + 328);
  v44 = *(_OWORD *)((char *)this + 360);
  *(_OWORD *)&v98[16] = v43;
  v45 = *(_OWORD *)((char *)this + 376);
  *(_OWORD *)&v98[32] = v44;
  v46 = *(_OWORD *)((char *)this + 392);
  v99 = v45;
  v47 = *(_OWORD *)((char *)this + 408);
  v100 = v46;
  v48 = *(_OWORD *)((char *)this + 424);
  v101 = v47;
  v49 = *(_OWORD *)((char *)this + 440);
  v102 = v48;
  v50 = *(_OWORD *)((char *)this + 456);
  v103 = v49;
  v51 = *(_OWORD *)((char *)this + 472);
  v104 = v50;
  v105 = v51;
  v106 = v42;
  *(_OWORD *)((char *)this + 328) = *(_OWORD *)((char *)a2 + 328);
  *(_OWORD *)((char *)this + 344) = *(_OWORD *)((char *)a2 + 344);
  *(_OWORD *)((char *)this + 360) = *(_OWORD *)((char *)a2 + 360);
  *(_OWORD *)((char *)this + 376) = *(_OWORD *)((char *)a2 + 376);
  *(_OWORD *)((char *)this + 392) = *(_OWORD *)((char *)a2 + 392);
  *(_OWORD *)((char *)this + 408) = *(_OWORD *)((char *)a2 + 408);
  *(_OWORD *)((char *)this + 424) = *(_OWORD *)((char *)a2 + 424);
  *(_OWORD *)((char *)this + 440) = *(_OWORD *)((char *)a2 + 440);
  *(_OWORD *)((char *)this + 456) = *(_OWORD *)((char *)a2 + 456);
  *(_OWORD *)((char *)this + 472) = *(_OWORD *)((char *)a2 + 472);
  *((_QWORD *)this + 61) = *((_QWORD *)a2 + 61);
  v52 = *(_OWORD *)&v98[16];
  *(_OWORD *)((char *)a2 + 328) = *(_OWORD *)v98;
  v53 = *(_OWORD *)&v98[32];
  *(_OWORD *)((char *)a2 + 344) = v52;
  v54 = v99;
  *(_OWORD *)((char *)a2 + 360) = v53;
  v55 = v100;
  *(_OWORD *)((char *)a2 + 376) = v54;
  v56 = v101;
  *(_OWORD *)((char *)a2 + 392) = v55;
  v57 = v102;
  *(_OWORD *)((char *)a2 + 408) = v56;
  v58 = v103;
  *(_OWORD *)((char *)a2 + 424) = v57;
  v59 = v104;
  *(_OWORD *)((char *)a2 + 440) = v58;
  v60 = v105;
  v61 = v106;
  *(_OWORD *)((char *)a2 + 456) = v59;
  v62 = *((_OWORD *)a2 + 31);
  *(_OWORD *)((char *)a2 + 472) = v60;
  *((_QWORD *)a2 + 61) = v61;
  v63 = *((_OWORD *)this + 31);
  v64 = *((_OWORD *)this + 32);
  *((_OWORD *)this + 31) = v62;
  *((_OWORD *)this + 32) = *((_OWORD *)a2 + 32);
  *((_OWORD *)a2 + 31) = v63;
  *((_OWORD *)a2 + 32) = v64;
  LODWORD(v41) = *((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 28) ^ (*((_DWORD *)a2 + 28) ^ v41) & 0x3B5EF;
  *((_DWORD *)a2 + 28) = v41 ^ (*((_DWORD *)a2 + 28) ^ v41) & 0x3B5EF;
  LODWORD(v41) = *((_DWORD *)this + 29);
  *((_DWORD *)this + 29) = v41 ^ (*((_DWORD *)a2 + 29) ^ v41) & 0x3FFF;
  *((_DWORD *)a2 + 29) ^= (*((_DWORD *)a2 + 29) ^ v41) & 0x3FFF;
  LODWORD(v41) = *((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = v41 ^ (*((_DWORD *)a2 + 28) ^ v41) & 0xC00000;
  *((_DWORD *)a2 + 28) ^= (*((_DWORD *)a2 + 28) ^ v41) & 0xC00000;
  LODWORD(v41) = *((_DWORD *)this + 29);
  *((_DWORD *)this + 29) = v41 ^ (*((_DWORD *)a2 + 29) ^ v41) & 0x390D;
  v65 = *((_QWORD *)a2 + 80);
  *((_DWORD *)a2 + 29) ^= (*((_DWORD *)a2 + 29) ^ v41) & 0x390D;
  v66 = *((_QWORD *)this + 80);
  SURFACE::vAppContainerOwner(this, v65);
  SURFACE::vAppContainerOwner(a2, v66);
  if ( (*((_DWORD *)this + 29) & 0x800) != 0 )
  {
    v67 = *(_QWORD *)((char *)this + 668);
    v68 = *((_DWORD *)this + 165);
    v69 = *((_DWORD *)this + 166);
    *((_DWORD *)a2 + 29) |= 0x800u;
    *((_DWORD *)a2 + 165) = v68;
    *((_DWORD *)a2 + 166) = v69;
    *(_QWORD *)((char *)a2 + 668) = v67;
  }
  if ( v24 )
  {
    *v21 &= ~0x200u;
    v70 = *(_DWORD *)a2 & 0x800000;
    if ( v70 )
    {
      *((_WORD *)a2 + 51) |= 0x200u;
    }
    if ( v84 && v70 )
    {
      *((_WORD *)a2 + 51) |= 0x400u;
    }
    *v89 = 1;
  }
  v71 = v91;
  if ( v91 )
  {
    UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>((__int64)v98);
    v72 = *v71;
    *(_QWORD *)&v98[32] = 0LL;
    *(_DWORD *)&v98[40] = 1;
    SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v98, v72);
    if ( v27 && qword_1C028C6A0 && (int)qword_1C028C6A0() >= 0 && qword_1C028C6A8 )
    {
      qword_1C028C6A8(*((_QWORD *)v85 + 6), *(_QWORD *)&v98[32], a2, v93);
    }
    while ( SURFACE::GetFirstLSurf(this) )
    {
      if ( (int)IsvSpDwmMigrateLSurfShapeReferenceSupported() >= 0 )
      {
        vSpDwmMigrateLSurfShapeReferenceWrap();
      }
    }
    SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v98);
  }
  if ( (*((_DWORD *)a2 + 29) & 4) != 0 )
  {
    *(_QWORD *)v98 = HmgShareLock(*((struct HOBJ__ **)a2 + 18), 5);
    memset(&v98[8], 0, 32);
    PushThreadGuardedObject(
      &v98[8],
      (__int64)v98,
      (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<SURFACE>>::OnUnexpectedThreadTerminationStatic);
    if ( *(_QWORD *)v98
      && *(_QWORD *)(*(_QWORD *)v98 + 24LL)
      && qword_1C028C6C0
      && (int)((__int64 (*)(void))qword_1C028C6C0)() >= 0
      && qword_1C028C6C8 )
    {
      qword_1C028C6C8(*(_QWORD *)(*(_QWORD *)v98 + 24LL), (char *)this + 24, (char *)a2 + 24);
    }
    HmgShareLockResult<SURFACE>::~HmgShareLockResult<SURFACE>((__int64 *)v98);
  }
  if ( v87 )
  {
    DEC_SHARE_REF_CNT((__int64)this);
    HmgIncrementShareReferenceCount(a2);
  }
  if ( *((_DWORD *)this + 2) )
  {
    *v89 = 1;
    goto LABEL_76;
  }
  SURFREF::SURFREF((SURFREF *)v98, *((struct HOBJ__ **)this + 4), v90);
  SURFREFVIEW::bUnMapImmediate(v86, v73, v74);
  v86[0] = 0LL;
  v7 = SURFREF::bDeleteSurface((SURFREF *)v98);
  if ( !v7 )
  {
    *((_QWORD *)this + 70) = 0LL;
  }
  SURFREF::~SURFREF((SURFREF *)v98);
  if ( !v7 )
  {
LABEL_75:
    v75 = HmgQueryAltLock(*((_QWORD *)this + 4));
    v76 = HmgQueryAltLock(*((_QWORD *)a2 + 4));
    HmgSwapLockedHandleContents(*((struct HOBJ__ **)a2 + 4), v76, *((struct HOBJ__ **)this + 4), v75, 5);
  }
LABEL_76:
  SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v92);
  if ( !v7 )
  {
LABEL_79:
    if ( v24 )
    {
      *((_WORD *)a2 + 51) &= ~0x200u;
      v77 = *(_DWORD *)this & 0x800000;
      if ( v77 )
      {
        *v21 |= 0x200u;
      }
      if ( v84 && v77 )
      {
        *v21 |= 0x400u;
      }
    }
  }
LABEL_85:
  SURFREFVIEW::bUnMapImmediate(v88, v19, v20);
  v88[0] = 0LL;
  SURFREFVIEW::bUnMapImmediate(v86, v78, v79);
  v86[0] = 0LL;
LABEL_88:
  SURFREFVIEW::bUnMap((SURFREFVIEW *)v88);
  SURFREFVIEW::bUnMap((SURFREFVIEW *)v86);
  return v7;
}
