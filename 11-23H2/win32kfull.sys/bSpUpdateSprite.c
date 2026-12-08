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
  ULONG v21; // ecx
  ULONG *pulXlate; // rcx
  LONG cx; // ecx
  LONG v24; // eax
  LONG cy; // ecx
  ULONG *v26; // rcx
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
  __int64 v64; // rdx
  __int64 v65; // r8
  LONG v66; // ecx
  LONG v67; // eax
  __int64 v68; // rbx
  LONG v69; // ecx
  LONG v70; // eax
  unsigned int v71; // eax
  __int64 v72; // rcx
  _DWORD *v73; // r11
  struct _POINTL *v74; // r15
  __int64 v75; // r12
  _DWORD *v76; // rdi
  unsigned __int64 v77; // r14
  _DWORD *v78; // rbx
  unsigned __int64 v79; // rsi
  __int64 v80; // rcx
  _DWORD *v81; // rcx
  struct _SPRITESTATE *v82; // r15
  __int64 v83; // r13
  unsigned __int64 *v84; // rsi
  signed int ClearBits; // eax
  __int64 v86; // rdi
  struct _SURFOBJ *v87; // rcx
  __int64 v88; // rbx
  struct _SURFOBJ *Surface; // r15
  __int64 v90; // r10
  signed int v91; // r8d
  signed int v92; // r9d
  signed int v93; // edx
  int v94; // ecx
  PVOID *p_pvScan0; // rbx
  __int64 v96; // rdi
  __int64 v97; // rax
  int v98; // ecx
  int hsurf; // eax
  int v100; // ebx
  int v101; // edx
  _DWORD *v102; // rcx
  struct _SPRITESTATE *v103; // r12
  char *v104; // r14
  struct REGION *v105; // rbx
  int v106; // eax
  int v107; // eax
  PVOID *v108; // rbx
  __int64 v109; // rax
  __int64 v110; // rdi
  int v111; // ecx
  struct _SURFOBJ *v112; // rdx
  ULONG v113; // ebx
  struct _SPRITESTATE *v114; // rdi
  __int64 v115; // rbx
  LONG v116; // esi
  signed int v117; // r14d
  LONG v118; // r15d
  LONG v119; // r12d
  __int64 v120; // rbx
  __int64 v121; // rcx
  int v122; // r8d
  int v123; // r9d
  int v124; // r10d
  int v125; // r11d
  __int64 v126; // rcx
  __int64 v127; // rdx
  unsigned int v128; // [rsp+20h] [rbp-E0h]
  struct _BLENDFUNCTION v129; // [rsp+50h] [rbp-B0h] BYREF
  struct _POINTL v130; // [rsp+58h] [rbp-A8h] BYREF
  int v131; // [rsp+60h] [rbp-A0h]
  ULONG StartingIndex; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v133; // [rsp+68h] [rbp-98h]
  struct _SPRITESTATE *v134; // [rsp+70h] [rbp-90h]
  struct _POINTL *v135; // [rsp+78h] [rbp-88h] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-80h] BYREF
  __int64 v137; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL v138; // [rsp+90h] [rbp-70h] BYREF
  XLATEOBJ v139; // [rsp+A0h] [rbp-60h] BYREF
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
  __int64 v151; // [rsp+120h] [rbp+20h]
  __int64 v152; // [rsp+128h] [rbp+28h]
  __int64 v153; // [rsp+130h] [rbp+30h]
  _DWORD *v154; // [rsp+138h] [rbp+38h]
  int v155; // [rsp+140h] [rbp+40h]
  struct _SPRITESTATE *v156; // [rsp+148h] [rbp+48h]
  __int64 *v157[24]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v158[24]; // [rsp+210h] [rbp+110h] BYREF
  struct _RECTL v159; // [rsp+228h] [rbp+128h] BYREF
  struct _RECTL v160; // [rsp+240h] [rbp+140h] BYREF
  char v161[4]; // [rsp+250h] [rbp+150h] BYREF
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
  v135 = a6;
  result = 0LL;
  v138 = (struct _POINTL)a2;
  v130 = (struct _POINTL)a1;
  *(_QWORD *)&v159.left = a5;
  v129 = 0;
  if ( !a1 )
  {
    return result;
  }
  v134 = (struct _SPRITESTATE *)*((_QWORD *)a1 + 2);
  v137 = *(_QWORD *)v134;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v157, (struct PDEVOBJ *)&v137);
  BitMapHeader = 0LL;
  v133 = a9 & 0x10000000;
  v17 = a9 & 0xEFFFFFFF;
  v160 = 0LL;
  if ( (a9 & 0x10000000) == 0 )
  {
    v17 = a9;
  }
  v18 = v17 & 0xFFDFFFFF;
  v131 = v17 & 0x200000;
  if ( (v17 & 0x200000) == 0 )
  {
    v18 = v17;
  }
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v134 + 15));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *((_QWORD *)v134 + 15));
  v19 = *((_QWORD *)a1 + 16);
  if ( v19 && (*(_QWORD *)(v19 + 224) || (*(_DWORD *)(v19 + 92) & 1) != 0) )
  {
    W32PIDLOCK::vLockSingleThread(v19 + 248);
    if ( (*(_DWORD *)v130.x & 0x200) != 0 )
    {
      v20 = *(_DWORD *)(v19 + 32);
      v21 = *(_DWORD *)(v19 + 36);
      *(_QWORD *)&v139.iUniq = 0LL;
      *(_DWORD *)&v139.iSrcType = v20;
      v139.cEntries = v21;
      if ( a10 )
      {
        v160 = *a10;
        ERECTL::operator*=(&v160.left, &v139);
      }
      else
      {
        *(_QWORD *)&v160.left = 0LL;
        *(_QWORD *)&v160.right = __PAIR64__(v21, v20);
      }
      v15 = &v160;
    }
    XDCOBJ::XDCOBJ((XDCOBJ *)&v139.pulXlate);
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v143);
    XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v139.pulXlate, *(__int64 *)&v159.left);
    pulXlate = v139.pulXlate;
    if ( !v139.pulXlate )
    {
      goto LABEL_28;
    }
    if ( (v139.pulXlate[11] & 2) == 0 )
    {
      if ( !(unsigned int)XDCOBJ::SaveAttributesHelper((XDCOBJ *)&v139.pulXlate) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v139.pulXlate + 3);
        v139.pulXlate = 0LL;
LABEL_28:
        W32PIDLOCK::vUnlockSingleThread(v19 + 248);
        v26 = v139.pulXlate;
        if ( v139.pulXlate )
        {
          if ( v140 && (v139.pulXlate[11] & 2) != 0 )
          {
            XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v139.pulXlate);
            v139.pulXlate[11] &= ~2u;
            v26 = v139.pulXlate;
            v140 = 0;
          }
          StartingIndex = 0;
          v27 = *(_QWORD *)v26;
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            HmgDecrementExclusiveReferenceCountExFastOpt(v141, (__int64)v139.pulXlate, v142, (__int64)&StartingIndex);
          }
          else
          {
            HmgDecrementExclusiveReferenceCountEx((__int64)v139.pulXlate, v142, (__int64)&StartingIndex);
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
      v139.pulXlate[11] |= 2u;
      pulXlate = v139.pulXlate;
      v140 = 1;
    }
    if ( (pulXlate[130] & 4) != 0 )
    {
      DC::vMarkTransformDirty((DC *)pulXlate);
      pulXlate = v139.pulXlate;
    }
    if ( pulXlate && p_BitMapHeader )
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
  v28 = v134;
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *((_QWORD *)v134 + 15));
  GreReleaseSemaphoreInternal(*((_QWORD *)v28 + 15));
  if ( (v18 & 0x20000000) != 0 )
  {
    v29 = v133;
    v18 &= ~0x20000000u;
    v30 = v130;
    *(_DWORD *)(*(_QWORD *)&v130 + 224LL) = v18 | (v133 != 0 ? 0x10000000 : 0);
    if ( (v18 & 2) != 0 && a8 )
    {
      *(struct _BLENDFUNCTION *)(*(_QWORD *)&v30 + 228LL) = *a8;
    }
    v31 = a7;
    *(_DWORD *)(*(_QWORD *)&v30 + 232LL) = a7;
    if ( v29 )
    {
      vSpCreateExMirror(**(HDEV **)(*(_QWORD *)&v30 + 16LL));
      v30 = v130;
      *(_DWORD *)v130.x |= 0x100u;
    }
    if ( !v11 )
    {
      v32 = *(_DWORD *)(*(_QWORD *)&v30 + 224LL);
      v33 = *(_DWORD *)(*(_QWORD *)&v30 + 204LL);
      v129 = *(struct _BLENDFUNCTION *)(*(_QWORD *)&v30 + 200LL);
      if ( v32 == 3 && !a8->AlphaFormat )
      {
        v33 = a7;
        v129 = *a8;
        v14 = &v129;
        v129.AlphaFormat = 1;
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
    v18 = *(_DWORD *)(*(_QWORD *)&v130 + 224LL) & 0xEFFFFFFF;
    if ( (*(_DWORD *)(*(_QWORD *)&v130 + 224LL) & 0x10000000) == 0 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)&v130 + 224LL);
    }
    if ( (*(_DWORD *)v130.x & 0x40) != 0 && !v18 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)&v130 + 4LL);
    }
    v14 = &v129;
    v31 = *(_DWORD *)(*(_QWORD *)&v130 + 232LL);
    v129 = *(struct _BLENDFUNCTION *)(*(_QWORD *)&v130 + 228LL);
  }
  else
  {
    v31 = a7;
  }
  if ( (*(_DWORD *)(v137 + 40) & 0x400) != 0 )
  {
LABEL_49:
    SPRITEDDIACCESS::~SPRITEDDIACCESS(v157);
    return 1LL;
  }
  if ( !*(_QWORD *)&v138 && !p_BitMapHeader && !v11 && !v135 && !v31 )
  {
    if ( v18 - 2 > 1 || !v14 || a3 )
    {
      if ( (v18 & 0x7FFFFFFF) != 0 || v14 )
      {
        v34 = v130;
        v129 = (struct _BLENDFUNCTION)1;
        goto LABEL_69;
      }
      v34 = v130;
      updated = (struct _BLENDFUNCTION)bSpUpdatePosition(*(struct SPRITE **)&v130, a3, v18 & 0x80000000, 0);
    }
    else
    {
      v34 = v130;
      updated = (struct _BLENDFUNCTION)bSpUpdateAlpha(*(struct SPRITE **)&v130, v14, (int)v135 + 1);
    }
    v129 = updated;
LABEL_69:
    v36 = v131;
    goto LABEL_70;
  }
  v128 = v31;
  v34 = v130;
  v129 = (struct _BLENDFUNCTION)bSpUpdateShape(
                                  *(struct SPRITE **)&v130,
                                  v18,
                                  *(_QWORD *)&v138,
                                  (__int64)v11,
                                  v128,
                                  v14,
                                  v135,
                                  p_BitMapHeader,
                                  v15);
  if ( !*(_DWORD *)&v129 )
  {
    goto LABEL_69;
  }
  v36 = v131;
  if ( !v131 )
  {
    if ( !a3 )
    {
      a3 = (struct _POINTL *)(*(_QWORD *)&v34 + 112LL);
    }
    v129 = (struct _BLENDFUNCTION)bSpUpdatePosition(*(struct SPRITE **)&v34, a3, 0, 0);
  }
LABEL_70:
  if ( !v15 )
  {
    memset(v158, 0, sizeof(v158));
    if ( v36 )
    {
      PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v158, v134, (struct _RECTL *)(*(_QWORD *)&v34 + 80LL));
    }
    if ( !*(_QWORD *)v158 && v36 || (vSpRedrawSprite(*(struct SPRITE **)&v34), v36) )
    {
      PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v158);
    }
    PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v158);
    if ( (*(_DWORD *)(v137 + 40) & 0x400) == 0 )
    {
      v126 = *(_QWORD *)(v137 + 2528);
      v127 = v126 + 24;
      if ( !v126 )
      {
        v127 = 0LL;
      }
      PDEVOBJ::vSync((__int64)&v137, v127, 0LL, 0LL);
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
  v133 = v43;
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
  *(struct _RECTL *)&v139.iUniq = v160;
  vSpAddAndCompactDirtyRect(*(volatile __int64 **)&v34, (struct _RECTL *)&v139);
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
    v51 = v134;
    *(_QWORD *)v158 = v134;
    *(struct _RECTL *)&v158[8] = v49;
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v134 + 15));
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
  v130 = 0LL;
  v135 = 0LL;
  v159 = 0LL;
  v61 = *(_QWORD *)v60;
  v134 = v60;
  if ( (*(_DWORD *)(v61 + 40) & 0x400) != 0 )
  {
    goto LABEL_238;
  }
  v62 = *((_QWORD *)v60 + 15);
  v156 = v60;
  GreAcquireSemaphoreSharedInternal(v62);
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *((_QWORD *)v60 + 15));
  v63 = v133;
  v64 = *((_QWORD *)v60 + 17);
  v155 = *((_DWORD *)v60 + 29);
  v144[0] = 0;
  v145 = v42;
  v144[1] = v42;
  v147 = v133;
  v144[3] = v133;
  v146 = v46;
  v144[2] = v46;
  v148 = v47;
  for ( v144[4] = v47; *(_DWORD *)(v64 + 4) <= v46; v64 += *(_QWORD *)(v64 + 8) )
  {
    ;
  }
  v65 = v64 + 24;
  if ( *(_DWORD *)(v64 + 28) <= v42 )
  {
    do
    {
      v65 += 16LL;
    }
    while ( *(_DWORD *)(v65 + 4) <= v42 );
  }
  v66 = *(_DWORD *)v64;
  v67 = v46;
  v68 = *((_QWORD *)v60 + 140);
  v151 = v64;
  if ( v66 > v46 )
  {
    v67 = v66;
  }
  v152 = v65;
  v69 = *(_DWORD *)(v64 + 4);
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
    v71 = ENUMAREAS::bEnum((ENUMAREAS *)v144, (struct SPRITE **)&v135, &v159);
    v74 = v135;
    v133 = v71;
    if ( !v135 )
    {
      continue;
    }
    v75 = v153;
    v76 = v73;
    v77 = (unsigned __int64)v154;
    v78 = v154;
    v79 = v153 + *(_QWORD *)(v153 + 8) - 16LL;
    if ( *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v72) + 32) + 23664LL) )
    {
      while ( 1 )
      {
        v80 = *((_QWORD *)v78 + 1);
        if ( (*(_DWORD *)v80 & 8) != 0 )
        {
          v81 = *(_DWORD **)(v80 + 184);
          if ( !v81 || v81[12] <= 0x38u && v81[14] <= *v78 && v81[16] >= v78[1] && v81[15] <= v149 && v81[17] >= j )
          {
            v76 = v78;
          }
        }
        if ( (unsigned __int64)v78 >= v79 || v78[4] != *v78 )
        {
          break;
        }
        v78 += 4;
      }
      if ( v76 && v74 != *((struct _POINTL **)v76 + 1) )
      {
        v135 = (struct _POINTL *)*((_QWORD *)v76 + 1);
        v154 = v76;
        continue;
      }
    }
    v82 = v134;
    v83 = *(_QWORD *)(v77 + 8);
    StartingIndex = -1;
    v84 = (unsigned __int64 *)((char *)v134 + 688);
    if ( v134 != (struct _SPRITESTATE *)-688LL )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v84, 0);
    }
    BitMapHeader = (PRTL_BITMAP)((char *)v82 + 664);
    ClearBits = RtlFindClearBits((PRTL_BITMAP)((char *)v82 + 664), 1u, 0);
    v86 = ClearBits;
    if ( ClearBits == -1 )
    {
      vSpDeleteSurface(0LL);
      v88 = -1LL;
LABEL_170:
      v90 = *((_QWORD *)v82 + 1);
      v91 = -1;
      v92 = -1;
      while ( v90 )
      {
        v93 = v92;
        v94 = *(_DWORD *)(v90 + 88) - *(_DWORD *)(v90 + 80);
        if ( v94 <= v91 )
        {
          v94 = v91;
        }
        v92 = *(_DWORD *)(v90 + 92) - *(_DWORD *)(v90 + 84);
        v90 = *(_QWORD *)(v90 + 24);
        v91 = v94;
        if ( v92 <= v93 )
        {
          v92 = v93;
        }
      }
      Surface = psoSpCreateSurface(v82, 0, v91, v92);
      if ( !Surface )
      {
        goto LABEL_181;
      }
      if ( (_DWORD)v86 != -1 )
      {
        *((_QWORD *)v134 + v88 + 19) = Surface;
      }
      Surface->fjBitmap |= 4u;
      if ( (_DWORD)v86 == -1 )
      {
        goto LABEL_181;
      }
      goto LABEL_180;
    }
    v87 = (struct _SURFOBJ *)*((_QWORD *)v82 + ClearBits + 19);
    v88 = ClearBits;
    Surface = v87;
    if ( !v87 || v87->sizlBitmap.cx < v159.right - v159.left || v87->sizlBitmap.cy < v159.bottom - v159.top )
    {
      vSpDeleteSurface(v87);
      v82 = v134;
      *((_QWORD *)v134 + v86 + 19) = 0LL;
      goto LABEL_170;
    }
LABEL_180:
    StartingIndex = v86;
    RtlSetBits(BitMapHeader, v86, 1u);
LABEL_181:
    if ( v84 )
    {
      ExReleasePushLockExclusiveEx(v84, 0);
      KeLeaveCriticalRegion();
    }
    if ( !Surface )
    {
      ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v144);
      goto LABEL_237;
    }
    p_pvScan0 = 0LL;
    v96 = 0LL;
    v130.x = -v159.left;
    v130.y = -v159.top;
    v97 = *(_QWORD *)(v83 + 160);
    if ( v97 )
    {
      v98 = *(_DWORD *)(v97 + 88);
      if ( (v98 & 0x80004000) != 0 && (v98 & 0x200) == 0 )
      {
        v96 = v97 - 24;
        GreLockDisplayDevice(*(_QWORD *)(v97 + 24));
      }
    }
    hsurf = (int)Surface[1].hsurf;
    if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
    {
      p_pvScan0 = &Surface[-1].pvScan0;
      GreLockDisplayDevice((__int64)Surface->hdev);
    }
    INVOKEOFFCOPYBITS(
      &v130,
      Surface,
      (struct _POINTL *)(v83 + 168),
      *(struct _SURFOBJ **)(v83 + 160),
      0LL,
      0LL,
      &v159,
      (struct _POINTL *)&v159);
    if ( p_pvScan0 )
    {
      GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
    }
    if ( v96 )
    {
      GreUnlockDisplayDevice(*(_QWORD *)(v96 + 48));
    }
    v100 = v144[0] & 1;
    do
    {
      vSpComposite((struct SPRITE *)v83, &v130, Surface, &v159);
      v101 = 0;
      if ( v100 )
      {
        if ( v77 <= v75 + 24 )
        {
          goto LABEL_203;
        }
        v102 = (_DWORD *)(v77 - 16);
      }
      else
      {
        if ( v77 >= v75 + *(_QWORD *)(v75 + 8) - 16LL )
        {
          goto LABEL_203;
        }
        v102 = (_DWORD *)(v77 + 16);
      }
      if ( *v102 == *(_DWORD *)v77 )
      {
        v101 = 1;
        v154 = v102;
        v77 = (unsigned __int64)v102;
      }
LABEL_203:
      v83 = *(_QWORD *)(v77 + 8);
    }
    while ( v101 );
    v103 = v134;
    v135 = *(struct _POINTL **)(v77 + 8);
    v164 = 0LL;
    v104 = 0LL;
    v165 = 0;
    v105 = (struct REGION *)*((_QWORD *)v134 + 129);
    v166 = 1;
    v167 = 0LL;
    v163 = 0LL;
    v168 = 0;
    if ( v105 )
    {
      v106 = bConcurrent(v134);
      ECLIPOBJTMPIFNEEDED::vSetup((ECLIPOBJTMPIFNEEDED *)v161, v106, v105, (struct ERECTL *)&v159, 0);
      if ( ERECTL::bEmpty((ERECTL *)v162) )
      {
        ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v161);
        goto LABEL_221;
      }
      v104 = v161;
    }
    v107 = (int)Surface[1].hsurf;
    v108 = 0LL;
    Surface->iUniq = 0;
    if ( (v107 & 0x80004000) != 0 && (v107 & 0x200) == 0 )
    {
      v108 = &Surface[-1].pvScan0;
      GreLockDisplayDevice((__int64)Surface->hdev);
    }
    v109 = *((_QWORD *)v103 + 4);
    v110 = 0LL;
    if ( v109 )
    {
      v111 = *(_DWORD *)(v109 + 88);
      if ( (v111 & 0x80004000) != 0 && (v111 & 0x200) == 0 )
      {
        v110 = v109 - 24;
        GreLockDisplayDevice(*(_QWORD *)(v109 + 24));
      }
    }
    v112 = (struct _SURFOBJ *)*((_QWORD *)v103 + 4);
    v138 = 0LL;
    INVOKEOFFCOPYBITS(&v138, v112, &v130, Surface, (struct _CLIPOBJ *)v104, 0LL, &v159, (struct _POINTL *)&v159);
    if ( v110 )
    {
      GreUnlockDisplayDevice(*(_QWORD *)(v110 + 48));
    }
    if ( v108 )
    {
      GreUnlockDisplayDevice((__int64)v108[6]);
    }
    if ( v168 )
    {
      REGION::vDeleteREGION(v163);
    }
LABEL_221:
    v113 = StartingIndex;
    if ( StartingIndex == -1 )
    {
      vSpDeleteSurface(Surface);
    }
    else if ( v84 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v84, 0);
      RtlClearBits(BitMapHeader, v113, 1u);
      ExReleasePushLockExclusiveEx(v84, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      RtlClearBits(BitMapHeader, StartingIndex, 1u);
    }
  }
  while ( v133 );
  v114 = v156;
  v115 = *((_QWORD *)v156 + 139);
  if ( v115 )
  {
    v116 = v148;
    v117 = v147;
    v118 = v146;
    v119 = v145;
    do
    {
      if ( *(_DWORD *)(v115 + 80) < v117
        && *(_DWORD *)(v115 + 84) < v116
        && *(_DWORD *)(v115 + 88) > v119
        && *(_DWORD *)(v115 + 92) > v118 )
      {
        SINGLEREADERLOCK::vUnlock((_KMUTANT **)(v115 + 248));
      }
      if ( v115 == *((_QWORD *)v114 + 140) )
      {
        break;
      }
      v115 = *(_QWORD *)(v115 + 32);
    }
    while ( v115 );
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *((_QWORD *)v114 + 15));
  GreReleaseSemaphoreInternal(*((_QWORD *)v114 + 15));
LABEL_237:
  v59 = *(_QWORD *)v158;
  v55 = *(_DWORD *)&v158[8];
  v54 = *(_DWORD *)&v158[12];
  v50 = *(_DWORD *)&v158[16];
  v53 = *(_DWORD *)&v158[20];
LABEL_238:
  if ( !v131 )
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
  v120 = *(_QWORD *)(v59 + 16);
  if ( !v120 )
  {
    goto LABEL_270;
  }
  while ( 2 )
  {
    v121 = *(_QWORD *)(*(_QWORD *)(v120 + 16) + 1120LL);
    if ( v121 )
    {
      while ( v121 != v120 )
      {
        v121 = *(_QWORD *)(v121 + 24);
        if ( !v121 )
        {
          goto LABEL_251;
        }
      }
LABEL_257:
      v120 = *(_QWORD *)(v120 + 32);
      if ( !v120 )
      {
        goto LABEL_270;
      }
      continue;
    }
    break;
  }
LABEL_251:
  if ( !*(_QWORD *)(v120 + 128)
    || (*(_DWORD *)v120 & 0x400) != 0
    || *(_DWORD *)(v120 + 80) > v50
    || *(_DWORD *)(v120 + 84) > v53
    || *(_DWORD *)(v120 + 88) < v55
    || *(_DWORD *)(v120 + 92) < v54 )
  {
    goto LABEL_257;
  }
  while ( 1 )
  {
    SURFACE::bUnMap(*(_QWORD *)(v120 + 128) - 24LL, (__int64)v158, 0LL);
    v120 = *(_QWORD *)(v120 + 32);
    if ( !v120 )
    {
      break;
    }
    while ( (unsigned int)bIsCursorSprite((struct SPRITE *)v120)
         || !*(_QWORD *)(v120 + 128)
         || (*(_DWORD *)v120 & 0x400) != 0
         || *(_DWORD *)(v120 + 80) > v123
         || *(_DWORD *)(v120 + 84) > v122
         || *(_DWORD *)(v120 + 88) < v125
         || *(_DWORD *)(v120 + 92) < v124 )
    {
      v120 = *(_QWORD *)(v120 + 32);
      if ( !v120 )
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
  return *(unsigned int *)&v129;
}
