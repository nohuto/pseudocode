/*
 * XREFs of ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 * Callers:
 *     NtGdiStretchDIBitsInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bSupportsPassthroughImage@XDCOBJ@@QEAAHK@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?GreCreateDIBitmapComp@@YAPEAUHBITMAP__@@PEAUHDC__@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vCopy_cmykquad@XEPALOBJ@@QEAAXPEBKKK@Z
 *     ?vCopy_rgbquad@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngCopyBits
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 *     GreStretchBltInternal
 *     NtGdiPatBlt
 */

__int64 __fastcall GreStretchDIBitsInternalImpl(
        HDC a1,
        LONG a2,
        LONG a3,
        int a4,
        int a5,
        LONG a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        int a13,
        unsigned int a14,
        __int64 a15)
{
  unsigned int v15; // r14d
  unsigned int v17; // r12d
  int v18; // edx
  __int64 v19; // r9
  unsigned int v20; // r8d
  __int64 v21; // rsi
  unsigned int v22; // ecx
  int v23; // r13d
  int v24; // eax
  BOOL v25; // esi
  __int64 v26; // rcx
  int v27; // ecx
  int v28; // r9d
  int v29; // r13d
  unsigned int v30; // r11d
  unsigned int v31; // r15d
  __int64 v32; // rdx
  __int64 v33; // r10
  int v34; // eax
  int v35; // eax
  int v36; // edi
  unsigned int v37; // eax
  unsigned __int64 v38; // r8
  unsigned int v39; // eax
  unsigned int v40; // r8d
  unsigned int v41; // ebx
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rdx
  int v44; // eax
  int v45; // eax
  __int64 v46; // rax
  unsigned int v47; // edx
  __int64 v49; // rsi
  int v50; // eax
  LONG v51; // edx
  LONG v52; // r8d
  int v53; // r9d
  char v54; // cl
  LONG y; // edx
  __int64 v56; // r8
  int v57; // eax
  bool v58; // zf
  XLATE *v59; // r15
  __int64 v60; // rdi
  _QWORD *v61; // rbx
  BOOL IsPalDefault; // eax
  __int64 v63; // r8
  __int64 v64; // rdx
  int v65; // r12d
  __int64 v66; // r8
  unsigned int v67; // r12d
  int v68; // ebx
  const struct _POINTL *v69; // rax
  struct EPOINTL *v70; // rax
  LONG v71; // r8d
  int v72; // r9d
  int v73; // r13d
  int v74; // ecx
  char v75; // bl
  int v76; // edx
  int v77; // eax
  struct REGION *v78; // rax
  struct ECLIPOBJ *v79; // rdx
  __int64 v80; // rax
  POINTL v81; // rdx
  int v82; // esi
  __int64 v83; // rax
  BOOL (__stdcall *v84)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r11
  LONG x; // ecx
  LONG v86; // ecx
  char *v87; // r8
  unsigned int v88; // ebx
  int v89; // r12d
  int v90; // esi
  int v91; // r13d
  LONG v92; // esi
  __int64 CompatibleDC; // rax
  int v94; // ebx
  HDC v95; // r15
  unsigned int v96; // eax
  HDC v97; // rbx
  __int64 DIBitmapComp; // rax
  __int64 v99; // rdi
  int v100; // ebx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  RECTL *prclDestb; // [rsp+20h] [rbp-E0h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-D8h]
  POINTL *pptlSrca; // [rsp+28h] [rbp-D8h]
  __int64 v106; // [rsp+30h] [rbp-D0h]
  __int64 v107; // [rsp+30h] [rbp-D0h]
  __int64 v108; // [rsp+38h] [rbp-C8h]
  __int64 v109; // [rsp+38h] [rbp-C8h]
  __int64 v110; // [rsp+40h] [rbp-C0h]
  __int64 v111; // [rsp+40h] [rbp-C0h]
  __int64 v112; // [rsp+48h] [rbp-B8h]
  __int64 v113; // [rsp+48h] [rbp-B8h]
  __int64 v114; // [rsp+50h] [rbp-B0h]
  __int64 v115; // [rsp+50h] [rbp-B0h]
  unsigned int v116; // [rsp+80h] [rbp-80h]
  unsigned int v117; // [rsp+84h] [rbp-7Ch]
  int v118; // [rsp+88h] [rbp-78h]
  unsigned int v119; // [rsp+8Ch] [rbp-74h]
  unsigned int v120; // [rsp+90h] [rbp-70h]
  unsigned int v121; // [rsp+94h] [rbp-6Ch]
  unsigned int v122; // [rsp+98h] [rbp-68h]
  char v123; // [rsp+98h] [rbp-68h]
  unsigned int v124; // [rsp+9Ch] [rbp-64h]
  unsigned int v125; // [rsp+9Ch] [rbp-64h]
  unsigned int v126; // [rsp+A0h] [rbp-60h]
  unsigned int v127; // [rsp+A4h] [rbp-5Ch]
  signed __int32 v128; // [rsp+A4h] [rbp-5Ch]
  int v129; // [rsp+A8h] [rbp-58h]
  int v130; // [rsp+A8h] [rbp-58h]
  POINTL v131; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v132; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v133; // [rsp+C8h] [rbp-38h]
  int v134; // [rsp+D8h] [rbp-28h]
  int v135; // [rsp+DCh] [rbp-24h]
  int v136; // [rsp+E0h] [rbp-20h]
  int v137; // [rsp+E4h] [rbp-1Ch]
  LONG v138; // [rsp+E8h] [rbp-18h]
  LONG v139; // [rsp+ECh] [rbp-14h]
  int v140; // [rsp+F0h] [rbp-10h]
  int v141; // [rsp+F4h] [rbp-Ch]
  XLATE *XlateObject; // [rsp+F8h] [rbp-8h] BYREF
  char v143; // [rsp+100h] [rbp+0h]
  int v144; // [rsp+104h] [rbp+4h]
  __int64 v145; // [rsp+108h] [rbp+8h] BYREF
  int v146; // [rsp+110h] [rbp+10h]
  __int64 v147; // [rsp+118h] [rbp+18h] BYREF
  char v148; // [rsp+120h] [rbp+20h]
  int v149; // [rsp+124h] [rbp+24h]
  __int64 v150[2]; // [rsp+128h] [rbp+28h] BYREF
  DC *v151[4]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v152; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v153[12]; // [rsp+180h] [rbp+80h] BYREF
  int v154; // [rsp+18Ch] [rbp+8Ch]
  DC *v155[2]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v156; // [rsp+1A0h] [rbp+A0h]
  __int64 v157; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _POINTL v158; // [rsp+1E0h] [rbp+E0h] BYREF
  LONG v159; // [rsp+1E8h] [rbp+E8h]
  LONG v160; // [rsp+1ECh] [rbp+ECh]
  HDC v161; // [rsp+1F0h] [rbp+F0h] BYREF
  int v162; // [rsp+1F8h] [rbp+F8h]
  int v163; // [rsp+1FCh] [rbp+FCh]
  RECTL v164; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v165[32]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v166[4]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v167[64]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v168[4]; // [rsp+290h] [rbp+190h] BYREF
  __int128 v169[3]; // [rsp+294h] [rbp+194h] BYREF
  __int64 v170; // [rsp+2C8h] [rbp+1C8h]
  __int64 v171; // [rsp+2E0h] [rbp+1E0h]
  int v172; // [rsp+2E8h] [rbp+1E8h]
  int v173; // [rsp+310h] [rbp+210h]
  __int64 v174; // [rsp+320h] [rbp+220h]

  v15 = 0;
  v17 = 0;
  v131 = (POINTL)a10;
  v150[0] = a15;
  v161 = a1;
  v139 = a2;
  v141 = a4;
  v58 = (gajRop3[BYTE2(a13)] & 0xD4) == 0;
  v138 = a3;
  v121 = a12;
  v140 = a5;
  v120 = 0;
  if ( v58 )
  {
    return (unsigned int)NtGdiPatBlt((__int64)a1, a2, a3, a4, a5, a13);
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)v151);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v152);
  XDCOBJ::vLock((XDCOBJ *)v151, (__int64)a1);
  if ( !v151[0]
    || !a11
    || !**(_QWORD **)&v131
    || a12 > 2
    || a14 < 0xC
    || (v122 = *(_DWORD *)a11, a14 < *(_DWORD *)a11)
    || *(_DWORD *)a11 < 0x28u
    || *(int *)(a11 + 4) <= 0
    || !*(_DWORD *)(a11 + 8) )
  {
LABEL_152:
    DCOBJ::~DCOBJ((DCOBJ *)v151);
    return v17;
  }
  v137 = *(unsigned __int8 *)(*((_QWORD *)v151[0] + 122) + 215LL);
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v157, (struct XDCOBJ *)v151, 516LL);
  v18 = *(_DWORD *)(a11 + 16);
  v19 = v157;
  if ( (unsigned int)(v18 - 4) > 1 )
  {
    v20 = a12;
    v21 = v150[0];
  }
  else
  {
    if ( !(unsigned int)XDCOBJ::bSupportsPassthroughImage((XDCOBJ *)v151, v18) )
    {
      goto LABEL_274;
    }
    if ( BYTE2(a13) != 204 )
    {
      goto LABEL_274;
    }
    if ( (*(_DWORD *)(v19 + 32) & 1) == 0 )
    {
      goto LABEL_274;
    }
    v20 = a12;
    if ( a12 )
    {
      goto LABEL_274;
    }
    v21 = v150[0];
    if ( v150[0] )
    {
      goto LABEL_274;
    }
  }
  if ( v141 == a8 && (v22 = a9, v140 == a9) && a9 > 0 )
  {
    v23 = a7;
    if ( a8 > 0 && !(a7 | a6) && BYTE2(a13) == 204 && v137 != 4 && (*(_DWORD *)(v19 + 32) & 2) != 0 )
    {
      v24 = abs32(*(_DWORD *)(a11 + 8));
      if ( a9 >= v24 )
      {
        v22 = v24;
      }
      v15 = GreSetDIBitsToDeviceInternalImpl(
              (__int64)a1,
              v139,
              v138,
              v141,
              v140,
              a6,
              a7,
              a7,
              v22,
              *(_QWORD **)&v131,
              (unsigned int *)a11,
              v20,
              a14,
              1,
              v21);
      goto LABEL_274;
    }
  }
  else
  {
    v23 = a7;
  }
  v25 = 0;
  if ( v20 == 1 )
  {
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v166);
    DEVLOCKOBJ::bLock((__int64)v165, (__int64)v151, 0LL);
    v26 = *((_QWORD *)v151[0] + 62);
    if ( v26 )
    {
      v25 = *(_DWORD *)(v26 + 96) == 1;
    }
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v165);
    if ( v166[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v166);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v167);
    v19 = v157;
    v20 = a12;
  }
  if ( BYTE2(a13) != 204 || (*(_DWORD *)(v19 + 32) & 1) == 0 || v25 )
  {
    v89 = *(_DWORD *)(a11 + 8);
    if ( v89 <= 0 )
    {
      v92 = v23;
      v91 = a9;
    }
    else
    {
      v90 = v89 - v23;
      v91 = a9;
      v92 = v90 - a9;
    }
    CompatibleDC = GreCreateCompatibleDC((__int64)a1);
    v94 = *(_DWORD *)(a11 + 16);
    v95 = (HDC)CompatibleDC;
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v165);
    v96 = v94 - 1;
    v97 = v161;
    if ( v96 <= 1 )
    {
      DIBitmapComp = GreCreateDIBitmapComp(
                       (Gre::Base *)v161,
                       *(_DWORD *)(a11 + 4),
                       *(_DWORD *)(a11 + 8),
                       4,
                       *(_QWORD **)&v131,
                       (unsigned int *)a11,
                       a12,
                       a14,
                       v150[0]);
    }
    else
    {
      DIBitmapComp = GreCreateDIBitmapReal(
                       (__int64)v161,
                       4u,
                       *(_QWORD *)&v131,
                       (unsigned int *)a11,
                       a12,
                       a14,
                       0LL,
                       0,
                       0LL,
                       0,
                       0LL,
                       0LL);
    }
    v99 = DIBitmapComp;
    if ( v95 && DIBitmapComp )
    {
      GreSelectBitmap((__int64)v95, DIBitmapComp);
      v100 = GreStretchBltInternal(v97, v139, v138, v141, v140, v95, a6, v92, a8, v91, a13, 0xFFFFFF, 1);
      GrepDeleteDC((__int64)v95, 0x400000LL);
      GreDeleteObject(v99);
      if ( v100 )
      {
        goto LABEL_273;
      }
    }
    else
    {
      GrepDeleteDC((__int64)v95, 0x400000LL);
      GreDeleteObject(v99);
    }
    v89 = 0;
LABEL_273:
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v165);
    v15 = v89;
    goto LABEL_274;
  }
  v27 = *(_DWORD *)(a11 + 8);
  v28 = *(_DWORD *)(a11 + 16);
  v29 = 1;
  v30 = v122;
  v31 = 0;
  v32 = *(unsigned __int16 *)(a11 + 14);
  v33 = *(unsigned int *)(a11 + 4);
  LODWORD(XlateObject) = *(_DWORD *)(a11 + 32);
  v124 = v32;
  v161 = (HDC)(a11 + v122);
  v133 = 0LL;
  v118 = v28;
  v132 = 0LL;
  v127 = v33;
  v34 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
  v116 = 0;
  v117 = 0;
  if ( v27 < 0 )
  {
    v34 = 1;
  }
  v136 = 0;
  DWORD2(v133) = v34;
  v17 = 0;
  v135 = 0;
  v35 = -v27;
  v134 = 0;
  v129 = 0;
  if ( v27 >= 0 )
  {
    v35 = v27;
  }
  v119 = v35;
  if ( v28 == 3 )
  {
    if ( a14 < 0x34 )
    {
      EngSetLastError(0x57u);
      v36 = v119;
      v29 = 0;
LABEL_59:
      v116 = 0;
LABEL_134:
      v41 = 0;
      goto LABEL_135;
    }
    v37 = 0;
    if ( v20 != 1 )
    {
      v37 = v20;
    }
    v121 = v37;
    if ( (_DWORD)v32 == 16 )
    {
      LODWORD(v132) = 4;
    }
    else if ( (_DWORD)v32 == 32 )
    {
      LODWORD(v132) = 6;
    }
    else
    {
      EngSetLastError(0x57u);
      LODWORD(v32) = v124;
      v29 = 0;
      LODWORD(v33) = v127;
    }
    v136 = *(_DWORD *)(a11 + 40);
    v31 = 2;
    v17 = 512;
    v135 = *(_DWORD *)(a11 + 44);
    v134 = *(_DWORD *)(a11 + 48);
    v38 = (unsigned int)v32 * (unsigned __int64)(unsigned int)v33;
    v161 = (HDC)(a11 + 40);
    v117 = 2;
    if ( v38 > 0xFFFFFFFF || (int)v38 + 31 < (unsigned int)v38 )
    {
      goto LABEL_83;
    }
    v36 = v119;
    if ( v119 * (unsigned __int64)(((unsigned int)(v38 + 31) >> 3) & 0x1FFFFFFC) <= 0xFFFFFFFF )
    {
      HIDWORD(v132) = v119 * (((unsigned int)(v38 + 31) >> 3) & 0x1FFFFFFC);
      goto LABEL_59;
    }
    goto LABEL_82;
  }
  if ( v28 )
  {
    if ( v28 == 10 )
    {
      DCOBJ::DCOBJ((DCOBJ *)v155, (__int64)a1);
      if ( !v155[0] || !(unsigned int)DC::bIsCMYKColor(v155[0]) )
      {
        goto LABEL_103;
      }
      if ( v124 == 1 )
      {
        v116 = 2;
        LODWORD(v132) = 1;
        v31 = 1;
      }
      else
      {
        switch ( v124 )
        {
          case 4u:
            LODWORD(v132) = 2;
            v116 = 16;
            break;
          case 8u:
            LODWORD(v132) = 3;
            v116 = 256;
            break;
          case 0x20u:
            LODWORD(v132) = 6;
            v31 = 16;
            v116 = 0;
            v17 = 512;
LABEL_97:
            v42 = v124 * (unsigned __int64)v127;
            v117 = v31;
            if ( v42 <= 0xFFFFFFFF && (int)v42 + 31 >= (unsigned int)v42 )
            {
              v36 = v119;
              v43 = v119 * (unsigned __int64)(((unsigned int)(v42 + 31) >> 3) & 0x1FFFFFFC);
              if ( v43 <= 0xFFFFFFFF )
              {
                HIDWORD(v132) = v43;
LABEL_104:
                DCOBJ::~DCOBJ((DCOBJ *)v155);
                v41 = v116;
LABEL_135:
                v28 = v118;
                v30 = v122;
                goto LABEL_136;
              }
              HIDWORD(v132) = -1;
            }
            EngSetLastError(0x216u);
            DCOBJ::~DCOBJ((DCOBJ *)v155);
            goto LABEL_274;
          default:
LABEL_103:
            EngSetLastError(0x57u);
            v36 = v119;
            v29 = 0;
            goto LABEL_104;
        }
        v31 = 1;
      }
      v17 = 1024;
      goto LABEL_97;
    }
    if ( v28 != 2 )
    {
      if ( v28 != 12 )
      {
        if ( v28 != 1 )
        {
          if ( v28 != 11 )
          {
            if ( v28 == 4 )
            {
              LODWORD(v132) = 9;
            }
            else
            {
              if ( v28 != 5 )
              {
LABEL_114:
                EngSetLastError(0x57u);
                goto LABEL_152;
              }
              LODWORD(v132) = 10;
            }
            v41 = 0;
            v36 = v35;
            v31 = 8;
            v116 = 0;
            v17 = 512;
            v117 = 8;
            HIDWORD(v132) = *(_DWORD *)(a11 + 20);
            goto LABEL_138;
          }
          DCOBJ::DCOBJ((DCOBJ *)v155, (__int64)a1);
          if ( !v155[0] || !(unsigned int)DC::bIsCMYKColor(v155[0]) )
          {
            EngSetLastError(0x57u);
            v29 = 0;
          }
          DCOBJ::~DCOBJ((DCOBJ *)v155);
          if ( !v29 )
          {
            goto LABEL_123;
          }
          LODWORD(v32) = v124;
        }
        if ( (_DWORD)v32 != 8 )
        {
          EngSetLastError(0x57u);
          v29 = 0;
        }
        v44 = *(_DWORD *)(a11 + 20);
        v31 = 1;
        LODWORD(v132) = 8;
        v116 = 256;
        v17 = 1024;
        v117 = 1;
        HIDWORD(v132) = v44;
LABEL_123:
        v41 = v116;
        v129 = v31;
LABEL_124:
        v36 = v119;
        goto LABEL_135;
      }
      DCOBJ::DCOBJ((DCOBJ *)v155, (__int64)a1);
      if ( !v155[0] || !(unsigned int)DC::bIsCMYKColor(v155[0]) )
      {
        EngSetLastError(0x57u);
        v29 = 0;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v155);
      if ( !v29 )
      {
        v36 = v119;
        goto LABEL_134;
      }
      LODWORD(v32) = v124;
    }
    if ( (_DWORD)v32 != 4 )
    {
      EngSetLastError(0x57u);
      v29 = 0;
    }
    v45 = *(_DWORD *)(a11 + 20);
    v41 = 16;
    LODWORD(v132) = 7;
    v17 = 1024;
    v116 = 16;
    HIDWORD(v132) = v45;
    v31 = 1;
    v117 = 1;
    v129 = 1;
    goto LABEL_124;
  }
  switch ( (_DWORD)v32 )
  {
    case 1:
      v116 = 2;
      LODWORD(v132) = 1;
      v31 = 1;
      goto LABEL_77;
    case 4:
      LODWORD(v132) = 2;
      v116 = 16;
      goto LABEL_74;
    case 8:
      LODWORD(v132) = 3;
      v116 = 256;
LABEL_74:
      v31 = 1;
LABEL_77:
      v17 = 1024;
      goto LABEL_78;
  }
  v39 = 0;
  if ( v20 != 1 )
  {
    v39 = v20;
  }
  v121 = v39;
  switch ( (_DWORD)v32 )
  {
    case 0x10:
      LODWORD(v132) = 4;
      v31 = 2;
      v136 = 31744;
      v135 = 992;
      v134 = 31;
      break;
    case 0x18:
      LODWORD(v132) = 5;
      v31 = 8;
      break;
    case 0x20:
      LODWORD(v132) = 6;
      v31 = 8;
      v116 = 0;
      v17 = 512;
      goto LABEL_78;
    default:
      goto LABEL_114;
  }
  v116 = 0;
  v17 = 512;
  v121 = v39;
LABEL_78:
  v117 = v31;
  v40 = v32 * v33;
  if ( (unsigned __int64)(v32 * v33) > 0xFFFFFFFF || v40 + 31 < v40 )
  {
    goto LABEL_83;
  }
  v36 = v119;
  if ( v119 * (unsigned __int64)(((v40 + 31) >> 3) & 0x1FFFFFFC) <= 0xFFFFFFFF )
  {
    v41 = v116;
    HIDWORD(v132) = v119 * (((v40 + 31) >> 3) & 0x1FFFFFFC);
LABEL_136:
    if ( !v29 )
    {
LABEL_151:
      v17 = 0;
      goto LABEL_152;
    }
    LODWORD(v33) = v127;
LABEL_138:
    v126 = a14 - v30;
    v46 = v150[0];
    if ( !v150[0] )
    {
      v46 = *(_QWORD *)(*((_QWORD *)v151[0] + 122) + 248LL);
      v150[0] = v46;
    }
    v128 = *((_DWORD *)v151[0] + 30);
    if ( (v128 & 0x10000000) != 0 && (!v46 || (unsigned int)(v28 - 10) > 2) )
    {
      v128 = v128 & 0xFFFFFFF | 0x20000000;
    }
    *(_QWORD *)((char *)&v132 + 4) = __PAIR64__(v36, v33);
    if ( (_DWORD)XlateObject )
    {
      v47 = v41;
      if ( (unsigned int)XlateObject <= v41 )
      {
        v47 = (unsigned int)XlateObject;
      }
      v125 = v47;
    }
    else
    {
      v125 = v41;
    }
    if ( *(_QWORD *)(*(_QWORD *)&v131 + 8LL) - *(_QWORD *)(*(_QWORD *)&v131 + 16LL) < (unsigned __int64)HIDWORD(v132) )
    {
      EngSetLastError(0x57u);
      goto LABEL_151;
    }
    v49 = *((_QWORD *)v151[0] + 6);
    v158.x = v139;
    v159 = v139 + v141;
    v158.y = v138;
    v160 = v138 + v140;
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)v153, (struct XDCOBJ *)v151, 516LL);
    v50 = EXFORMOBJ::bXform((EXFORMOBJ *)v153, &v158, 2LL);
    if ( v154 )
    {
      ++v158.x;
      ++v159;
    }
    if ( !v50 )
    {
      goto LABEL_151;
    }
    if ( ERECTL::bEmpty((ERECTL *)&v158) )
    {
      v17 = a9;
      goto LABEL_152;
    }
    v54 = 0;
    v123 = 0;
    if ( v52 > v51 )
    {
      v158.x = v51;
      v159 = v52;
      if ( !v154 )
      {
        v158.x = v51 + 1;
        v159 = v52 + 1;
      }
      v54 = v53;
      v123 = v53;
    }
    y = v158.y;
    if ( v158.y > v160 )
    {
      v158.y = v160 + 1;
      v123 = v54 ^ 2;
      v160 = y + 1;
    }
    v146 = 0;
    v145 = 0LL;
    if ( !v121 )
    {
      LODWORD(v110) = v53;
      LODWORD(v108) = v17;
      LODWORD(v106) = v134;
      LODWORD(pptlSrc) = v135;
      LODWORD(prclDest) = v136;
      if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                            (__int64)&v145,
                            v31,
                            v41,
                            0LL,
                            (__int64)prclDest,
                            (__int64)pptlSrc,
                            v106,
                            v108,
                            v110) )
      {
LABEL_260:
        PALMEMOBJ::~PALMEMOBJ((__int64)&v145);
        v17 = v120;
        goto LABEL_152;
      }
    }
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v166);
    DEVLOCKOBJ::bLock((__int64)v165, (__int64)v151, 0LL);
    v56 = **(_QWORD **)&v131 + *(_QWORD *)(*(_QWORD *)&v131 + 16LL);
    LODWORD(v114) = 0;
    LODWORD(v112) = 0;
    v57 = *(_DWORD *)(*((_QWORD *)v151[0] + 6) + 40LL) & 0x8000;
    *(_QWORD *)&v133 = 0LL;
    DWORD2(v133) |= 8 * v57;
    v147 = 0LL;
    v148 = 0;
    v149 = 0;
    if ( v129 )
    {
      XlateObject = 0LL;
      LODWORD(v110) = 1;
      LODWORD(v108) = 0;
      LODWORD(prclDest) = 0;
      v143 = 0;
      v144 = 0;
      *(_OWORD *)v155 = v132;
      v156 = v133;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&XlateObject,
                           (__int64)v155,
                           v56,
                           0LL,
                           (__int64)prclDest,
                           0LL,
                           0LL,
                           v108,
                           v110,
                           v112,
                           v114)
        && (LODWORD(v115) = 0,
            LODWORD(v113) = 0,
            LODWORD(v111) = 1,
            LODWORD(v109) = 0,
            LODWORD(v132) = ((_DWORD)v132 != 7) + 2,
            LODWORD(prclDesta) = 0,
            (unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v147,
                            (__int64)&v132,
                            0LL,
                            0LL,
                            (__int64)prclDesta,
                            0LL,
                            0LL,
                            v109,
                            v111,
                            v113,
                            v115)) )
      {
        *(_QWORD *)&v164.right = *(_QWORD *)((char *)&v132 + 4);
        *(_QWORD *)&v164.left = 0LL;
        v131 = 0LL;
        EngCopyBits(
          (SURFOBJ *)((v147 + 24) & -(__int64)(v147 != 0)),
          (SURFOBJ *)(((unsigned __int64)XlateObject + 24) & -(__int64)(XlateObject != 0LL)),
          0LL,
          0LL,
          &v164,
          &v131);
      }
      else
      {
        v29 = 0;
      }
      SURFMEM::~SURFMEM((__int64)&XlateObject);
      v58 = v29 == 0;
    }
    else
    {
      LODWORD(v110) = 1;
      LODWORD(v108) = 0;
      LODWORD(prclDest) = 0;
      v58 = (unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v147,
                            (__int64)&v132,
                            v56,
                            0LL,
                            (__int64)prclDest,
                            0LL,
                            0LL,
                            v108,
                            v110,
                            v112,
                            v114) == 0;
    }
    if ( v58 )
    {
LABEL_257:
      SURFMEM::~SURFMEM((__int64)&v147);
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v165);
      if ( v166[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v166);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v167);
      goto LABEL_260;
    }
    v131 = (POINTL)XDCOBJ::pSurfaceEff((XDCOBJ *)v151);
    v59 = 0LL;
    XlateObject = 0LL;
    v60 = *(_QWORD *)(*(_QWORD *)&v131 + 128LL);
    v61 = (_QWORD *)*((_QWORD *)v151[0] + 11);
    *(_QWORD *)&v164.left = v61;
    v130 = 0;
    IsPalDefault = XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v164);
    v64 = (__int64)v131;
    if ( !IsPalDefault )
    {
      *(_QWORD *)(*(_QWORD *)&v131 + 176LL) = *v61;
    }
    if ( v121 )
    {
      if ( v121 == 1 )
      {
        if ( v126 < 2 * (unsigned __int64)v125
          || !(unsigned int)EXLATEOBJ::bMakeXlate(&XlateObject, (unsigned __int16 *)v161, (__int64)v61, v64, v125, v116) )
        {
          goto LABEL_256;
        }
        v59 = XlateObject;
        if ( *((_DWORD *)XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v151) + 812) && (*(_DWORD *)(v49 + 40) & 1) != 0 )
        {
          LODWORD(v111) = 1;
          LODWORD(v109) = v17;
          LODWORD(v107) = v134;
          LODWORD(pptlSrca) = v135;
          LODWORD(prclDestb) = v136;
          if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                               (__int64)&v145,
                               v117,
                               v116,
                               0LL,
                               (__int64)prclDestb,
                               (__int64)pptlSrca,
                               v107,
                               v109,
                               v111) )
          {
            v66 = *(_QWORD *)(*(_QWORD *)&v131 + 128LL);
            if ( !v66 )
            {
              v66 = *(_QWORD *)(v49 + 1776);
            }
            XEPALOBJ::vGetEntriesFrom((__int64)&v145, (__int64)v61, v66, (__int64)v161, v125);
            v130 = 1;
          }
          else
          {
            v29 = 0;
          }
        }
      }
      else
      {
        if ( v121 != 2 )
        {
          v65 = v118;
LABEL_206:
          if ( (*((_DWORD *)v151[0] + 9) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulate((XDCOBJ *)v151, (struct ERECTL *)&v158);
          }
          if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v151) )
          {
            v67 = v119;
          }
          else
          {
            v68 = v165[24] & 1;
            if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
            {
              v69 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)v151);
              v68 &= ERECTL::bOffsetAdd((ERECTL *)&v158, v69, 1);
            }
            if ( !v68 )
            {
              goto LABEL_256;
            }
            if ( !(unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
            {
              v70 = XDCOBJ::eptlOrigin((XDCOBJ *)v151);
              v158.x += *(_DWORD *)v70;
              v159 += *(_DWORD *)v70;
              v158.y += *((_DWORD *)v70 + 1);
              v160 += *((_DWORD *)v70 + 1);
            }
            v71 = a6;
            LODWORD(v161) = a6;
            if ( v65 == 4 && (BYTE8(v133) & 1) != 0 )
            {
              v72 = a7;
              v73 = a9;
              v67 = v119;
            }
            else
            {
              v67 = v119;
              v73 = a9;
              v72 = v119 - a7 - a9;
            }
            v74 = v72 + v73;
            v75 = v123;
            v76 = a6 + a8;
            HIDWORD(v161) = v72;
            v163 = v72 + v73;
            v162 = a6 + a8;
            if ( a6 > a6 + a8 )
            {
              v71 = v76 + 1;
              v75 = v123 ^ 1;
              v76 = a6 + 1;
              LODWORD(v161) = v71;
              v162 = a6 + 1;
            }
            if ( v72 > v74 )
            {
              v77 = v72;
              v75 ^= 2u;
              v72 = v74 + 1;
              HIDWORD(v161) = v74 + 1;
              v74 = v77 + 1;
              v163 = v77 + 1;
            }
            if ( v76 <= 0
              || v74 <= 0
              || v71 >= *(_DWORD *)(v147 + 56)
              || v72 >= *(_DWORD *)(v147 + 60)
              || ERECTL::bEmpty((ERECTL *)&v161) )
            {
              goto LABEL_256;
            }
            v78 = XDCOBJ::prgnEffRao(v151);
            v170 = 0LL;
            v171 = 0LL;
            v172 = 0;
            v173 = 1;
            v174 = 0LL;
            XCLIPOBJ::vSetup((__int64)v168, (__int64)v78, (__int64)&v158, 0LL);
            if ( !ERECTL::bEmpty((ERECTL *)v169) )
            {
              if ( (*((_DWORD *)v151[0] + 9) & 0xE0) != 0 )
              {
                *(_OWORD *)v150 = v169[0];
                XDCOBJ::vAccumulateTight((XDCOBJ *)v151, v79, (__m128i *)v150);
              }
              if ( v130 )
              {
                v80 = v145;
                if ( v145 )
                {
                  INC_SHARE_REF_CNT(v145);
                  v80 = v145;
                }
                *(_QWORD *)(v147 + 128) = v80;
              }
              v81 = v131;
              v82 = v137;
              v83 = *(_QWORD *)(*(_QWORD *)&v131 + 48LL);
              if ( (*(_DWORD *)(*(_QWORD *)&v131 + 112LL) & 2) != 0 )
              {
                v84 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v83 + 2824);
                if ( (*(_DWORD *)(v83 + 40) & 0x20000) == 0 )
                {
                  if ( v137 == 4 && (*((_BYTE *)v151[0] + 72) & 0x10) == 0 )
                  {
                    v84 = EngStretchBlt;
                  }
                  if ( (int)v161 < 0
                    || SHIDWORD(v161) < 0
                    || v162 > *(_DWORD *)(v147 + 56)
                    || v163 > *(_DWORD *)(v147 + 60) )
                  {
                    v84 = EngStretchBlt;
                  }
                }
              }
              else
              {
                v84 = EngStretchBlt;
              }
              if ( (v75 & 1) != 0 )
              {
                x = v158.x;
                v158.x = v159;
                v159 = x;
              }
              if ( (v75 & 2) != 0 )
              {
                v86 = v158.y;
                v158.y = v160;
                v160 = v86;
              }
              ++*(_DWORD *)(*(_QWORD *)&v131 + 92LL);
              v87 = 0LL;
              if ( *((__int16 *)v151[0] + 89) >= 0 )
              {
                v87 = (char *)v151[0] + 176;
              }
              v88 = 0;
              if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD, _BYTE *, XLATE *, char *, char *, struct _POINTL *, HDC *, _QWORD, int))v84)(
                     *(_QWORD *)&v81 + 24LL,
                     (v147 + 24) & -(__int64)(v147 != 0),
                     0LL,
                     v168,
                     v59,
                     v87,
                     (char *)v151[0] + 1192,
                     &v158,
                     &v161,
                     0LL,
                     v82) )
              {
                v88 = v67;
              }
              v120 = v88;
              goto LABEL_256;
            }
          }
          v120 = v67;
LABEL_256:
          EXLATEOBJ::vAltUnlock(&XlateObject);
          goto LABEL_257;
        }
        if ( *(_DWORD *)(v64 + 96) != (_DWORD)v132 )
        {
          v29 = 0;
        }
        v59 = (struct Gre::Base::SESSION_GLOBALS *)((char *)XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v151) + 6896);
      }
      v65 = v118;
    }
    else if ( v125 )
    {
      if ( v126 < 4 * v125 )
      {
        goto LABEL_256;
      }
      v65 = v118;
      if ( (unsigned int)(v118 - 10) <= 2 )
      {
        XEPALOBJ::vCopy_cmykquad((XEPALOBJ *)&v145, (const unsigned int *)v161, v63, v125);
      }
      else
      {
        XEPALOBJ::vCopy_rgbquad((XEPALOBJ *)&v145, (struct tagRGBQUAD *)v161, 0, v125);
      }
      LODWORD(v113) = 0;
      LODWORD(v111) = 0xFFFFFF;
      LODWORD(v109) = 0;
      LODWORD(v107) = 0;
      XlateObject = (XLATE *)CreateXlateObject(v150[0], v128, v145, v60, v61, v61, v107, v109, v111, v113);
      v59 = XlateObject;
      if ( !XlateObject )
      {
        v29 = 0;
      }
    }
    else
    {
      LODWORD(v113) = 0;
      LODWORD(v111) = 0xFFFFFF;
      LODWORD(v109) = 0;
      LODWORD(v107) = 0;
      v65 = v118;
      v59 = (XLATE *)CreateXlateObject(v150[0], v128, v145, v60, v61, v61, v107, v109, v111, v113);
      XlateObject = v59;
      if ( !v59 )
      {
        v29 = 0;
      }
    }
    if ( !v29 )
    {
      goto LABEL_256;
    }
    goto LABEL_206;
  }
LABEL_82:
  HIDWORD(v132) = -1;
LABEL_83:
  EngSetLastError(0x216u);
LABEL_274:
  DCOBJ::~DCOBJ((DCOBJ *)v151);
  return v15;
}
