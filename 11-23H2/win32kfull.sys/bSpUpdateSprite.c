/*
 * XREFs of ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 * Callers:
 *     ?bSpUpdateSpriteDevLockEnd@@YAHPEAUHDEV__@@AEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     ?GdiUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@@Z
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1ECLIPOBJTMPIFNEEDED@@QEAA@XZ
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bConcurrent@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bIsCursorSprite@@YAHPEAVSPRITE@@@Z
 *     ?bSpUpdateAlpha@@YAHPEAVSPRITE@@PEAU_BLENDFUNCTION@@H@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KPEAUHDC__@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?psoSpCreateSurface@@YAPEAU_SURFOBJ@@PEAU_SPRITESTATE@@KJJH@Z
 *     ?pSpReverseFindInZForPidLock@@YAPEAVSPRITE@@PEAV1@PEAU_RECTL@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vLock@SINGLEREADERLOCK@@QEAAXXZ
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpCreateExMirror@@YAXPEAUHDEV__@@@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 *     ?vSpPIDUnlockSpriteArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@PEAX@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     ?vUnlock@SINGLEREADERLOCK@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall bSpUpdateSprite(
        struct SPRITE *a1,
        HDC a2,
        struct _POINTL *a3,
        struct tagSIZE *p_BitMapHeader,
        HDC a5,
        struct _POINTL *a6,
        unsigned int a7,
        struct _BLENDFUNCTION *a8,
        unsigned int a9,
        struct _RECTL *a10)
{
  HDC v11; // r13
  struct _BLENDFUNCTION *v14; // rdi
  struct _RECTL *v15; // r15
  __int64 result; // rax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rsi
  unsigned int v20; // eax
  unsigned int v21; // ecx
  DC *v22; // rcx
  LONG cx; // ecx
  LONG v24; // eax
  LONG cy; // ecx
  DC *v26; // rcx
  __int64 v27; // rsi
  struct _SPRITESTATE *v28; // rsi
  unsigned int v29; // edx
  struct _POINTL v30; // r8
  unsigned int v31; // esi
  int v32; // ecx
  unsigned int v33; // edx
  struct _POINTL v34; // rsi
  struct _BLENDFUNCTION updated; // eax
  int v36; // r12d
  LONG right; // ebx
  LONG top; // r14d
  LONG bottom; // r13d
  int v40; // ecx
  LONG v41; // edx
  LONG v42; // r15d
  signed int v43; // ebx
  int v44; // ecx
  LONG v45; // eax
  LONG v46; // r14d
  LONG v47; // r13d
  LONG v48; // eax
  struct _RECTL v49; // xmm6
  int v50; // r10d
  struct _SPRITESTATE *v51; // rdi
  __int64 v52; // rbx
  int v53; // edx
  int v54; // r8d
  int v55; // r9d
  __int64 v56; // rcx
  __int64 v57; // rcx
  struct SPRITE *i; // rbx
  __int64 v59; // rdi
  struct _SPRITESTATE *v60; // r12
  __int64 v61; // rax
  __int64 v62; // rcx
  signed int v63; // edi
  int *v64; // rdx
  int *v65; // r8
  LONG v66; // ecx
  LONG v67; // eax
  __int64 v68; // rbx
  LONG v69; // ecx
  LONG v70; // eax
  unsigned int v71; // eax
  _DWORD *v72; // r11
  struct _POINTL *v73; // r15
  __int64 v74; // r12
  _DWORD *v75; // rdi
  unsigned __int64 v76; // r14
  _DWORD *v77; // rbx
  unsigned __int64 v78; // rsi
  __int64 v79; // rcx
  _DWORD *v80; // rcx
  struct _SPRITESTATE *v81; // r15
  __int64 v82; // r13
  unsigned __int64 *v83; // rsi
  signed int ClearBits; // eax
  __int64 v85; // rdi
  struct _SURFOBJ *v86; // rcx
  __int64 v87; // rbx
  struct _SURFOBJ *Surface; // r15
  __int64 v89; // r10
  signed int v90; // r8d
  signed int v91; // r9d
  signed int v92; // edx
  int v93; // ecx
  PVOID *p_pvScan0; // rbx
  __int64 v95; // rdi
  __int64 v96; // rax
  int v97; // ecx
  int hsurf; // eax
  int v99; // ebx
  int v100; // edx
  _DWORD *v101; // rcx
  struct _SPRITESTATE *v102; // r12
  struct _CLIPOBJ *v103; // r14
  struct REGION *v104; // rbx
  int v105; // eax
  int v106; // eax
  PVOID *v107; // rbx
  __int64 v108; // rax
  __int64 v109; // rdi
  int v110; // ecx
  struct _SURFOBJ *v111; // rdx
  ULONG v112; // ebx
  struct _SPRITESTATE *v113; // rdi
  __int64 v114; // rbx
  LONG v115; // esi
  signed int v116; // r14d
  LONG v117; // r15d
  LONG v118; // r12d
  __int64 v119; // rbx
  __int64 v120; // rcx
  int v121; // r8d
  int v122; // r9d
  int v123; // r10d
  int v124; // r11d
  __int64 v125; // rcx
  __int64 v126; // rdx
  unsigned int v127; // [rsp+20h] [rbp-E0h]
  struct _BLENDFUNCTION v128; // [rsp+50h] [rbp-B0h] BYREF
  struct _POINTL v129; // [rsp+58h] [rbp-A8h] BYREF
  int v130; // [rsp+60h] [rbp-A0h]
  ULONG StartingIndex; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v132; // [rsp+68h] [rbp-98h]
  struct _SPRITESTATE *v133; // [rsp+70h] [rbp-90h]
  struct _POINTL *v134; // [rsp+78h] [rbp-88h] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-80h] BYREF
  __int64 v136; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL v137; // [rsp+90h] [rbp-70h] BYREF
  struct _RECTL v138; // [rsp+A0h] [rbp-60h] BYREF
  DC *v139; // [rsp+B0h] [rbp-50h] BYREF
  int v140; // [rsp+B8h] [rbp-48h]
  __int64 v141; // [rsp+C0h] [rbp-40h]
  unsigned int v142; // [rsp+C8h] [rbp-38h]
  _OWORD v143[2]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v144[5]; // [rsp+F0h] [rbp-10h] BYREF
  LONG v145; // [rsp+104h] [rbp+4h]
  LONG v146; // [rsp+108h] [rbp+8h]
  unsigned int v147; // [rsp+10Ch] [rbp+Ch]
  LONG v148; // [rsp+110h] [rbp+10h]
  LONG v149; // [rsp+114h] [rbp+14h]
  LONG j; // [rsp+118h] [rbp+18h]
  int *v151; // [rsp+120h] [rbp+20h]
  int *v152; // [rsp+128h] [rbp+28h]
  __int64 v153; // [rsp+130h] [rbp+30h]
  _DWORD *v154; // [rsp+138h] [rbp+38h]
  int v155; // [rsp+140h] [rbp+40h]
  struct _SPRITESTATE *v156; // [rsp+148h] [rbp+48h]
  __int64 *v157[24]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v158[24]; // [rsp+210h] [rbp+110h] BYREF
  struct _RECTL v159; // [rsp+228h] [rbp+128h] BYREF
  struct _RECTL v160; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v161[4]; // [rsp+250h] [rbp+150h] BYREF
  char v162[52]; // [rsp+254h] [rbp+154h] BYREF
  __int64 v163; // [rsp+288h] [rbp+188h]
  __int64 v164; // [rsp+2A0h] [rbp+1A0h]
  int v165; // [rsp+2A8h] [rbp+1A8h]
  int v166; // [rsp+2D0h] [rbp+1D0h]
  __int64 v167; // [rsp+2E0h] [rbp+1E0h]
  int v168; // [rsp+2E8h] [rbp+1E8h]

  v11 = a5;
  v14 = a8;
  v15 = a10;
  v134 = a6;
  result = 0LL;
  v137 = (struct _POINTL)a2;
  v129 = (struct _POINTL)a1;
  *(_QWORD *)&v159.left = a5;
  v128 = 0;
  if ( !a1 )
  {
    return result;
  }
  v133 = (struct _SPRITESTATE *)*((_QWORD *)a1 + 2);
  v136 = *(_QWORD *)v133;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v157, (struct PDEVOBJ *)&v136);
  BitMapHeader = 0LL;
  v132 = a9 & 0x10000000;
  v17 = a9 & 0xEFFFFFFF;
  v160 = 0LL;
  if ( (a9 & 0x10000000) == 0 )
  {
    v17 = a9;
  }
  v18 = v17 & 0xFFDFFFFF;
  v130 = v17 & 0x200000;
  if ( (v17 & 0x200000) == 0 )
  {
    v18 = v17;
  }
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v133 + 15));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *((_QWORD *)v133 + 15));
  v19 = *((_QWORD *)a1 + 16);
  if ( v19 && (*(_QWORD *)(v19 + 224) || (*(_DWORD *)(v19 + 92) & 1) != 0) )
  {
    W32PIDLOCK::vLockSingleThread(v19 + 248);
    if ( (*(_DWORD *)v129.x & 0x200) != 0 )
    {
      v20 = *(_DWORD *)(v19 + 32);
      v21 = *(_DWORD *)(v19 + 36);
      *(_QWORD *)&v138.left = 0LL;
      *(_QWORD *)&v138.right = __PAIR64__(v21, v20);
      if ( a10 )
      {
        v160 = *a10;
        ERECTL::operator*=(&v160.left, &v138.left);
      }
      else
      {
        *(_QWORD *)&v160.left = 0LL;
        *(_QWORD *)&v160.right = __PAIR64__(v21, v20);
      }
      v15 = &v160;
    }
    XDCOBJ::XDCOBJ((XDCOBJ *)&v139);
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v143);
    XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v139, *(__int64 *)&v159.left);
    v22 = v139;
    if ( !v139 )
    {
      goto LABEL_28;
    }
    if ( (*((_DWORD *)v139 + 11) & 2) == 0 )
    {
      if ( !(unsigned int)XDCOBJ::SaveAttributesHelper((XDCOBJ *)&v139) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v139 + 3);
        v139 = 0LL;
LABEL_28:
        W32PIDLOCK::vUnlockSingleThread(v19 + 248);
        v26 = v139;
        if ( v139 )
        {
          if ( v140 && (*((_DWORD *)v139 + 11) & 2) != 0 )
          {
            XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v139);
            *((_DWORD *)v139 + 11) &= ~2u;
            v26 = v139;
            v140 = 0;
          }
          StartingIndex = 0;
          v27 = *(_QWORD *)v26;
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            HmgDecrementExclusiveReferenceCountExFastOpt(v141, (__int64)v139, v142, (__int64)&StartingIndex);
          }
          else
          {
            HmgDecrementExclusiveReferenceCountEx((__int64)v139, v142, (__int64)&StartingIndex);
          }
          if ( StartingIndex )
          {
            GrepDeleteDC(v27, 0x2000000LL);
          }
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v143);
        v11 = *(HDC *)&v159.left;
        goto LABEL_38;
      }
      *((_DWORD *)v139 + 11) |= 2u;
      v22 = v139;
      v140 = 1;
    }
    if ( (*((_DWORD *)v22 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v22);
      v22 = v139;
    }
    if ( v22 && p_BitMapHeader )
    {
      cx = *(_DWORD *)(v19 + 32);
      if ( p_BitMapHeader->cx < cx )
      {
        cx = p_BitMapHeader->cx;
      }
      v24 = *(_DWORD *)(v19 + 36);
      LODWORD(BitMapHeader) = cx;
      cy = p_BitMapHeader->cy;
      p_BitMapHeader = (struct tagSIZE *)&BitMapHeader;
      if ( cy < v24 )
      {
        v24 = cy;
      }
      HIDWORD(BitMapHeader) = v24;
    }
    goto LABEL_28;
  }
LABEL_38:
  v28 = v133;
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *((_QWORD *)v133 + 15));
  GreReleaseSemaphoreInternal(*((_QWORD *)v28 + 15));
  if ( (v18 & 0x20000000) != 0 )
  {
    v29 = v132;
    v18 &= ~0x20000000u;
    v30 = v129;
    *(_DWORD *)(*(_QWORD *)&v129 + 224LL) = v18 | (v132 != 0 ? 0x10000000 : 0);
    if ( (v18 & 2) != 0 && a8 )
    {
      *(struct _BLENDFUNCTION *)(*(_QWORD *)&v30 + 228LL) = *a8;
    }
    v31 = a7;
    *(_DWORD *)(*(_QWORD *)&v30 + 232LL) = a7;
    if ( v29 )
    {
      vSpCreateExMirror(**(HDEV **)(*(_QWORD *)&v30 + 16LL));
      v30 = v129;
      *(_DWORD *)v129.x |= 0x100u;
    }
    if ( !v11 )
    {
      v32 = *(_DWORD *)(*(_QWORD *)&v30 + 224LL);
      v33 = *(_DWORD *)(*(_QWORD *)&v30 + 204LL);
      v128 = *(struct _BLENDFUNCTION *)(*(_QWORD *)&v30 + 200LL);
      if ( v32 == 3 && !a8->AlphaFormat )
      {
        v33 = a7;
        v128 = *a8;
        v14 = &v128;
        v128.AlphaFormat = 1;
        v32 = 2;
      }
      *(_DWORD *)(*(_QWORD *)&v30 + 4LL) = v32;
      *(_DWORD *)(*(_QWORD *)&v30 + 204LL) = v33;
      *(struct _BLENDFUNCTION *)(*(_QWORD *)&v30 + 200LL) = *v14;
      goto LABEL_49;
    }
  }
  else if ( v18 == 0x40000000 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)&v129 + 224LL) & 0xEFFFFFFF;
    if ( (*(_DWORD *)(*(_QWORD *)&v129 + 224LL) & 0x10000000) == 0 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)&v129 + 224LL);
    }
    if ( (*(_DWORD *)v129.x & 0x40) != 0 && !v18 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)&v129 + 4LL);
    }
    v14 = &v128;
    v31 = *(_DWORD *)(*(_QWORD *)&v129 + 232LL);
    v128 = *(struct _BLENDFUNCTION *)(*(_QWORD *)&v129 + 228LL);
  }
  else
  {
    v31 = a7;
  }
  if ( (*(_DWORD *)(v136 + 40) & 0x400) != 0 )
  {
LABEL_49:
    SPRITEDDIACCESS::~SPRITEDDIACCESS(v157);
    return 1LL;
  }
  if ( !*(_QWORD *)&v137 && !p_BitMapHeader && !v11 && !v134 && !v31 )
  {
    if ( v18 - 2 > 1 || !v14 || a3 )
    {
      if ( (v18 & 0x7FFFFFFF) != 0 || v14 )
      {
        v34 = v129;
        v128 = (struct _BLENDFUNCTION)1;
        goto LABEL_69;
      }
      v34 = v129;
      updated = (struct _BLENDFUNCTION)bSpUpdatePosition(*(struct SPRITE **)&v129, a3, v18 & 0x80000000, 0);
    }
    else
    {
      v34 = v129;
      updated = (struct _BLENDFUNCTION)bSpUpdateAlpha(*(struct SPRITE **)&v129, v14, (int)v134 + 1);
    }
    v128 = updated;
LABEL_69:
    v36 = v130;
    goto LABEL_70;
  }
  v127 = v31;
  v34 = v129;
  v128 = (struct _BLENDFUNCTION)bSpUpdateShape(
                                  *(struct SPRITE **)&v129,
                                  v18,
                                  *(_QWORD *)&v137,
                                  (__int64)v11,
                                  v127,
                                  v14,
                                  v134,
                                  p_BitMapHeader,
                                  v15);
  if ( !*(_DWORD *)&v128 )
  {
    goto LABEL_69;
  }
  v36 = v130;
  if ( !v130 )
  {
    if ( !a3 )
    {
      a3 = (struct _POINTL *)(*(_QWORD *)&v34 + 112LL);
    }
    v128 = (struct _BLENDFUNCTION)bSpUpdatePosition(*(struct SPRITE **)&v34, a3, 0, 0);
  }
LABEL_70:
  if ( !v15 )
  {
    memset(v158, 0, sizeof(v158));
    if ( v36 )
    {
      PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v158, v133, (struct _RECTL *)(*(_QWORD *)&v34 + 80LL));
    }
    if ( !*(_QWORD *)v158 && v36 || (vSpRedrawSprite(*(struct SPRITE **)&v34), v36) )
    {
      PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v158);
    }
    PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v158);
    if ( (*(_DWORD *)(v136 + 40) & 0x400) == 0 )
    {
      v125 = *(_QWORD *)(v136 + 2528);
      v126 = v125 + 24;
      if ( !v125 )
      {
        v126 = 0LL;
      }
      PDEVOBJ::vSync((__int64)&v136, v126, 0LL, 0LL);
    }
    goto LABEL_281;
  }
  right = v15->right;
  top = v15->top;
  bottom = v15->bottom;
  v40 = *(_DWORD *)(*(_QWORD *)&v34 + 112LL);
  v41 = v40 + v15->left;
  v42 = *(_DWORD *)(*(_QWORD *)&v34 + 80LL);
  v43 = v40 + right;
  v44 = *(_DWORD *)(*(_QWORD *)&v34 + 116LL);
  v45 = v41;
  v46 = v44 + top;
  v47 = v44 + bottom;
  if ( v42 <= v41 )
  {
    v42 = v41;
  }
  else
  {
    v45 = *(_DWORD *)(*(_QWORD *)&v34 + 80LL);
  }
  v160.left = v45;
  if ( *(_DWORD *)(*(_QWORD *)&v34 + 84LL) > v46 )
  {
    v46 = *(_DWORD *)(*(_QWORD *)&v34 + 84LL);
  }
  if ( *(_DWORD *)(*(_QWORD *)&v34 + 88LL) < v43 )
  {
    v43 = *(_DWORD *)(*(_QWORD *)&v34 + 88LL);
  }
  v48 = *(_DWORD *)(*(_QWORD *)&v34 + 92LL);
  v132 = v43;
  v160.right = v43;
  if ( v48 < v47 )
  {
    v47 = v48;
  }
  v160.bottom = v47;
  if ( v43 < v42 )
  {
    goto LABEL_281;
  }
  v160.left = v42;
  if ( v47 < v46 )
  {
    v46 = v47;
  }
  v160.top = v46;
  if ( v42 == v43 )
  {
    goto LABEL_281;
  }
  v160.left = v42;
  if ( v46 == v47 )
  {
    goto LABEL_281;
  }
  v160.left = v42;
  v49 = v160;
  v138 = v160;
  vSpAddAndCompactDirtyRect(*(volatile __int64 **)&v34, &v138);
  v50 = 0;
  memset(v158, 0, sizeof(v158));
  if ( v36 )
  {
    if ( v42 == v43 || v46 == v47 )
    {
      v53 = *(_DWORD *)&v158[20];
      v54 = *(_DWORD *)&v158[12];
      v55 = *(_DWORD *)&v158[8];
      v59 = *(_QWORD *)v158;
      goto LABEL_129;
    }
    v51 = v133;
    *(_QWORD *)v158 = v133;
    *(struct _RECTL *)&v158[8] = v49;
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v133 + 15));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *((_QWORD *)v51 + 15));
    v52 = *((_QWORD *)v51 + 1);
    v53 = *(_DWORD *)&v158[20];
    v50 = *(_DWORD *)&v158[16];
    v54 = *(_DWORD *)&v158[12];
    v55 = *(_DWORD *)&v158[8];
    if ( v52 )
    {
      while ( 1 )
      {
        v56 = *(_QWORD *)(*(_QWORD *)(v52 + 16) + 1120LL);
        if ( v56 )
        {
          while ( v56 != v52 )
          {
            v56 = *(_QWORD *)(v56 + 24);
            if ( !v56 )
            {
              goto LABEL_92;
            }
          }
          goto LABEL_128;
        }
LABEL_92:
        if ( *(_QWORD *)(v52 + 128)
          && (*(_DWORD *)v52 & 0x400) == 0
          && *(_DWORD *)(v52 + 80) <= *(int *)&v158[16]
          && *(_DWORD *)(v52 + 84) <= *(int *)&v158[20]
          && *(_DWORD *)(v52 + 88) >= *(int *)&v158[8]
          && *(_DWORD *)(v52 + 92) >= *(int *)&v158[12] )
        {
          break;
        }
        v52 = *(_QWORD *)(v52 + 24);
        if ( !v52 )
        {
          goto LABEL_128;
        }
      }
LABEL_109:
      if ( (unsigned int)SURFACE::Map(*(_QWORD *)(v52 + 128) - 24LL, (__int64)v158, 0LL) == 2 )
      {
        for ( i = pSpReverseFindInZForPidLock(*(struct SPRITE **)(v52 + 32), (struct _RECTL *)&v158[8]);
              i;
              i = pSpReverseFindInZForPidLock(*((struct SPRITE **)i + 4), (struct _RECTL *)&v158[8]) )
        {
          SURFACE::bUnMap(*((_QWORD *)i + 16) - 24LL, (__int64)v158, 0LL);
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *((_QWORD *)v51 + 15));
        GreReleaseSemaphoreInternal(*((_QWORD *)v51 + 15));
        v53 = *(_DWORD *)&v158[20];
        v59 = 0LL;
        v50 = *(_DWORD *)&v158[16];
        v54 = *(_DWORD *)&v158[12];
        v55 = *(_DWORD *)&v158[8];
        *(_QWORD *)v158 = 0LL;
        goto LABEL_129;
      }
      v52 = *(_QWORD *)(v52 + 24);
      v53 = *(_DWORD *)&v158[20];
      v50 = *(_DWORD *)&v158[16];
      v54 = *(_DWORD *)&v158[12];
      v55 = *(_DWORD *)&v158[8];
      if ( v52 )
      {
        while ( 1 )
        {
          v57 = *(_QWORD *)(*(_QWORD *)(v52 + 16) + 1120LL);
          if ( v57 )
          {
            break;
          }
LABEL_114:
          if ( *(_QWORD *)(v52 + 128)
            && (*(_DWORD *)v52 & 0x400) == 0
            && *(_DWORD *)(v52 + 80) <= *(int *)&v158[16]
            && *(_DWORD *)(v52 + 84) <= *(int *)&v158[20]
            && *(_DWORD *)(v52 + 88) >= *(int *)&v158[8]
            && *(_DWORD *)(v52 + 92) >= *(int *)&v158[12] )
          {
            goto LABEL_109;
          }
          v52 = *(_QWORD *)(v52 + 24);
          if ( !v52 )
          {
            goto LABEL_128;
          }
        }
        while ( v57 != v52 )
        {
          v57 = *(_QWORD *)(v57 + 24);
          if ( !v57 )
          {
            goto LABEL_114;
          }
        }
      }
    }
  }
  else
  {
    v53 = *(_DWORD *)&v158[20];
    v54 = *(_DWORD *)&v158[12];
    v55 = *(_DWORD *)&v158[8];
  }
LABEL_128:
  v59 = *(_QWORD *)v158;
  if ( !*(_QWORD *)v158 )
  {
LABEL_129:
    if ( v36 )
    {
      goto LABEL_244;
    }
  }
  v60 = *(struct _SPRITESTATE **)(*(_QWORD *)&v34 + 16LL);
  v129 = 0LL;
  v134 = 0LL;
  v159 = 0LL;
  v61 = *(_QWORD *)v60;
  v133 = v60;
  if ( (*(_DWORD *)(v61 + 40) & 0x400) != 0 )
  {
    goto LABEL_238;
  }
  v62 = *((_QWORD *)v60 + 15);
  v156 = v60;
  GreAcquireSemaphoreSharedInternal(v62);
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *((_QWORD *)v60 + 15));
  v63 = v132;
  v64 = (int *)*((_QWORD *)v60 + 17);
  v155 = *((_DWORD *)v60 + 29);
  v144[0] = 0;
  v145 = v42;
  v144[1] = v42;
  v147 = v132;
  v144[3] = v132;
  v146 = v46;
  v144[2] = v46;
  v148 = v47;
  for ( v144[4] = v47; v64[1] <= v46; v64 = (int *)((char *)v64 + *((_QWORD *)v64 + 1)) )
  {
    ;
  }
  v65 = v64 + 6;
  if ( v64[7] <= v42 )
  {
    do
    {
      v65 += 4;
    }
    while ( v65[1] <= v42 );
  }
  v66 = *v64;
  v67 = v46;
  v68 = *((_QWORD *)v60 + 140);
  v151 = v64;
  if ( v66 > v46 )
  {
    v67 = v66;
  }
  v152 = v65;
  v69 = v64[1];
  v149 = v67;
  v70 = v47;
  if ( v69 < v47 )
  {
    v70 = v69;
  }
  for ( j = v70; v68; v68 = *(_QWORD *)(v68 + 24) )
  {
    if ( *(_DWORD *)(v68 + 80) < v63
      && *(_DWORD *)(v68 + 84) < v47
      && *(_DWORD *)(v68 + 88) > v42
      && *(_DWORD *)(v68 + 92) > v46 )
    {
      SINGLEREADERLOCK::vLock((SINGLEREADERLOCK *)(v68 + 248));
    }
  }
  do
  {
    v71 = ENUMAREAS::bEnum((ENUMAREAS *)v144, (struct SPRITE **)&v134, &v159);
    v73 = v134;
    v132 = v71;
    if ( !v134 )
    {
      continue;
    }
    v74 = v153;
    v75 = v72;
    v76 = (unsigned __int64)v154;
    v77 = v154;
    v78 = v153 + *(_QWORD *)(v153 + 8) - 16LL;
    if ( *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 32) + 23664LL) )
    {
      while ( 1 )
      {
        v79 = *((_QWORD *)v77 + 1);
        if ( (*(_DWORD *)v79 & 8) != 0 )
        {
          v80 = *(_DWORD **)(v79 + 184);
          if ( !v80 || v80[12] <= 0x38u && v80[14] <= *v77 && v80[16] >= v77[1] && v80[15] <= v149 && v80[17] >= j )
          {
            v75 = v77;
          }
        }
        if ( (unsigned __int64)v77 >= v78 || v77[4] != *v77 )
        {
          break;
        }
        v77 += 4;
      }
      if ( v75 && v73 != *((struct _POINTL **)v75 + 1) )
      {
        v134 = (struct _POINTL *)*((_QWORD *)v75 + 1);
        v154 = v75;
        continue;
      }
    }
    v81 = v133;
    v82 = *(_QWORD *)(v76 + 8);
    StartingIndex = -1;
    v83 = (unsigned __int64 *)((char *)v133 + 688);
    if ( v133 != (struct _SPRITESTATE *)-688LL )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v83, 0);
    }
    BitMapHeader = (PRTL_BITMAP)((char *)v81 + 664);
    ClearBits = RtlFindClearBits((PRTL_BITMAP)((char *)v81 + 664), 1u, 0);
    v85 = ClearBits;
    if ( ClearBits == -1 )
    {
      vSpDeleteSurface(0LL);
      v87 = -1LL;
LABEL_170:
      v89 = *((_QWORD *)v81 + 1);
      v90 = -1;
      v91 = -1;
      while ( v89 )
      {
        v92 = v91;
        v93 = *(_DWORD *)(v89 + 88) - *(_DWORD *)(v89 + 80);
        if ( v93 <= v90 )
        {
          v93 = v90;
        }
        v91 = *(_DWORD *)(v89 + 92) - *(_DWORD *)(v89 + 84);
        v89 = *(_QWORD *)(v89 + 24);
        v90 = v93;
        if ( v91 <= v92 )
        {
          v91 = v92;
        }
      }
      Surface = psoSpCreateSurface(v81, 0, v90, v91);
      if ( !Surface )
      {
        goto LABEL_181;
      }
      if ( (_DWORD)v85 != -1 )
      {
        *((_QWORD *)v133 + v87 + 19) = Surface;
      }
      Surface->fjBitmap |= 4u;
      if ( (_DWORD)v85 == -1 )
      {
        goto LABEL_181;
      }
      goto LABEL_180;
    }
    v86 = (struct _SURFOBJ *)*((_QWORD *)v81 + ClearBits + 19);
    v87 = ClearBits;
    Surface = v86;
    if ( !v86 || v86->sizlBitmap.cx < v159.right - v159.left || v86->sizlBitmap.cy < v159.bottom - v159.top )
    {
      vSpDeleteSurface(v86);
      v81 = v133;
      *((_QWORD *)v133 + v85 + 19) = 0LL;
      goto LABEL_170;
    }
LABEL_180:
    StartingIndex = v85;
    RtlSetBits(BitMapHeader, v85, 1u);
LABEL_181:
    if ( v83 )
    {
      ExReleasePushLockExclusiveEx(v83, 0);
      KeLeaveCriticalRegion();
    }
    if ( !Surface )
    {
      ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v144);
      goto LABEL_237;
    }
    p_pvScan0 = 0LL;
    v95 = 0LL;
    v129.x = -v159.left;
    v129.y = -v159.top;
    v96 = *(_QWORD *)(v82 + 160);
    if ( v96 )
    {
      v97 = *(_DWORD *)(v96 + 88);
      if ( (v97 & 0x80004000) != 0 && (v97 & 0x200) == 0 )
      {
        v95 = v96 - 24;
        GreLockDisplayDevice(*(_QWORD *)(v96 + 24));
      }
    }
    hsurf = (int)Surface[1].hsurf;
    if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
    {
      p_pvScan0 = &Surface[-1].pvScan0;
      GreLockDisplayDevice((__int64)Surface->hdev);
    }
    INVOKEOFFCOPYBITS(
      &v129,
      Surface,
      (struct _POINTL *)(v82 + 168),
      *(struct _SURFOBJ **)(v82 + 160),
      0LL,
      0LL,
      &v159,
      (struct _POINTL *)&v159);
    if ( p_pvScan0 )
    {
      GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
    }
    if ( v95 )
    {
      GreUnlockDisplayDevice(*(_QWORD *)(v95 + 48));
    }
    v99 = v144[0] & 1;
    do
    {
      vSpComposite((struct SPRITE *)v82, &v129, Surface, &v159);
      v100 = 0;
      if ( v99 )
      {
        if ( v76 <= v74 + 24 )
        {
          goto LABEL_203;
        }
        v101 = (_DWORD *)(v76 - 16);
      }
      else
      {
        if ( v76 >= v74 + *(_QWORD *)(v74 + 8) - 16LL )
        {
          goto LABEL_203;
        }
        v101 = (_DWORD *)(v76 + 16);
      }
      if ( *v101 == *(_DWORD *)v76 )
      {
        v100 = 1;
        v154 = v101;
        v76 = (unsigned __int64)v101;
      }
LABEL_203:
      v82 = *(_QWORD *)(v76 + 8);
    }
    while ( v100 );
    v102 = v133;
    v134 = *(struct _POINTL **)(v76 + 8);
    v164 = 0LL;
    v103 = 0LL;
    v165 = 0;
    v104 = (struct REGION *)*((_QWORD *)v133 + 129);
    v166 = 1;
    v167 = 0LL;
    v163 = 0LL;
    v168 = 0;
    if ( v104 )
    {
      v105 = bConcurrent(v133);
      ECLIPOBJTMPIFNEEDED::vSetup((ECLIPOBJTMPIFNEEDED *)v161, v105, v104, (struct ERECTL *)&v159, 0);
      if ( ERECTL::bEmpty((ERECTL *)v162) )
      {
        ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v161);
        goto LABEL_221;
      }
      v103 = (struct _CLIPOBJ *)v161;
    }
    v106 = (int)Surface[1].hsurf;
    v107 = 0LL;
    Surface->iUniq = 0;
    if ( (v106 & 0x80004000) != 0 && (v106 & 0x200) == 0 )
    {
      v107 = &Surface[-1].pvScan0;
      GreLockDisplayDevice((__int64)Surface->hdev);
    }
    v108 = *((_QWORD *)v102 + 4);
    v109 = 0LL;
    if ( v108 )
    {
      v110 = *(_DWORD *)(v108 + 88);
      if ( (v110 & 0x80004000) != 0 && (v110 & 0x200) == 0 )
      {
        v109 = v108 - 24;
        GreLockDisplayDevice(*(_QWORD *)(v108 + 24));
      }
    }
    v111 = (struct _SURFOBJ *)*((_QWORD *)v102 + 4);
    v137 = 0LL;
    INVOKEOFFCOPYBITS(&v137, v111, &v129, Surface, v103, 0LL, &v159, (struct _POINTL *)&v159);
    if ( v109 )
    {
      GreUnlockDisplayDevice(*(_QWORD *)(v109 + 48));
    }
    if ( v107 )
    {
      GreUnlockDisplayDevice((__int64)v107[6]);
    }
    if ( v168 )
    {
      REGION::vDeleteREGION(v163);
    }
LABEL_221:
    v112 = StartingIndex;
    if ( StartingIndex == -1 )
    {
      vSpDeleteSurface(Surface);
    }
    else if ( v83 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v83, 0);
      RtlClearBits(BitMapHeader, v112, 1u);
      ExReleasePushLockExclusiveEx(v83, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      RtlClearBits(BitMapHeader, StartingIndex, 1u);
    }
  }
  while ( v132 );
  v113 = v156;
  v114 = *((_QWORD *)v156 + 139);
  if ( v114 )
  {
    v115 = v148;
    v116 = v147;
    v117 = v146;
    v118 = v145;
    do
    {
      if ( *(_DWORD *)(v114 + 80) < v116
        && *(_DWORD *)(v114 + 84) < v115
        && *(_DWORD *)(v114 + 88) > v118
        && *(_DWORD *)(v114 + 92) > v117 )
      {
        SINGLEREADERLOCK::vUnlock((_KMUTANT **)(v114 + 248));
      }
      if ( v114 == *((_QWORD *)v113 + 140) )
      {
        break;
      }
      v114 = *(_QWORD *)(v114 + 32);
    }
    while ( v114 );
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *((_QWORD *)v113 + 15));
  GreReleaseSemaphoreInternal(*((_QWORD *)v113 + 15));
LABEL_237:
  v59 = *(_QWORD *)v158;
  v55 = *(_DWORD *)&v158[8];
  v54 = *(_DWORD *)&v158[12];
  v50 = *(_DWORD *)&v158[16];
  v53 = *(_DWORD *)&v158[20];
LABEL_238:
  if ( !v130 )
  {
    if ( v59 && v55 != v50 && v54 != v53 )
    {
      vSpPIDUnlockSpriteArea((struct _SPRITESTATE *)v59, (struct _RECTL *)&v158[8], (__int64)v158);
    }
    goto LABEL_281;
  }
LABEL_244:
  if ( !v59 || v55 == v50 || v54 == v53 )
  {
    goto LABEL_281;
  }
  v119 = *(_QWORD *)(v59 + 16);
  if ( !v119 )
  {
    goto LABEL_270;
  }
  while ( 2 )
  {
    v120 = *(_QWORD *)(*(_QWORD *)(v119 + 16) + 1120LL);
    if ( v120 )
    {
      while ( v120 != v119 )
      {
        v120 = *(_QWORD *)(v120 + 24);
        if ( !v120 )
        {
          goto LABEL_251;
        }
      }
LABEL_257:
      v119 = *(_QWORD *)(v119 + 32);
      if ( !v119 )
      {
        goto LABEL_270;
      }
      continue;
    }
    break;
  }
LABEL_251:
  if ( !*(_QWORD *)(v119 + 128)
    || (*(_DWORD *)v119 & 0x400) != 0
    || *(_DWORD *)(v119 + 80) > v50
    || *(_DWORD *)(v119 + 84) > v53
    || *(_DWORD *)(v119 + 88) < v55
    || *(_DWORD *)(v119 + 92) < v54 )
  {
    goto LABEL_257;
  }
  while ( 1 )
  {
    SURFACE::bUnMap(*(_QWORD *)(v119 + 128) - 24LL, (__int64)v158, 0LL);
    v119 = *(_QWORD *)(v119 + 32);
    if ( !v119 )
    {
      break;
    }
    while ( (unsigned int)bIsCursorSprite((struct SPRITE *)v119)
         || !*(_QWORD *)(v119 + 128)
         || (*(_DWORD *)v119 & 0x400) != 0
         || *(_DWORD *)(v119 + 80) > v122
         || *(_DWORD *)(v119 + 84) > v121
         || *(_DWORD *)(v119 + 88) < v124
         || *(_DWORD *)(v119 + 92) < v123 )
    {
      v119 = *(_QWORD *)(v119 + 32);
      if ( !v119 )
      {
        goto LABEL_270;
      }
    }
  }
LABEL_270:
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *(_QWORD *)(v59 + 120));
  GreReleaseSemaphoreInternal(*(_QWORD *)(v59 + 120));
LABEL_281:
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v157);
  return *(unsigned int *)&v128;
}
