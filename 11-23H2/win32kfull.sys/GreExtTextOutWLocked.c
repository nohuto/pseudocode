/*
 * XREFs of ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?ExtTextOutRect@@YAHAEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GreBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@KAEBUTag@RFONTOBJ@@@Z
 *     ?GreExtTextOutWInternal@@YAHPEAUHDC__@@HHIPEAUtagRECT@@PEAGHPEAHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrePolyTextOutW@@YAHPEAUHDC__@@PEAUtagPOLYTEXTW@@IKW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bAddPolygon@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@H@Z
 *     ?bAddRectToPath@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bExtraRectsToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@AEAVXDCOBJ@@@Z
 *     ?bOpaqueArea@ESTROBJ@@QEAAHPEAU_POINTFIX@@PEAU_RECTL@@@Z
 *     ?bProxyDrvTextOut@@YAHAEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@K4@Z
 *     ?bTextOutSimpleFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bTextOutSimpleStroke1@EPATHOBJ@@QEAAHAEAVXDCOBJ@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?dtorHelper@RFONTOBJ@@QEAAXXZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vEudcOpaqueArea@ESTROBJ@@QEAAXPEAU_POINTFIX@@H@Z
 *     ?vInit@ESTROBJ@@QEAAXPEAGJAEAVXDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 *     ?vMopUp@TXTCLEANUP@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bFToL
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GreExtTextOutWLocked(
        DC **a1,
        LONG a2,
        LONG a3,
        int a4,
        struct tagRECT *a5,
        unsigned __int16 *a6,
        int a7,
        int *a8,
        unsigned int a9,
        struct _SURFOBJ *a10,
        unsigned int a11,
        const struct RFONTOBJ::Tag *a12)
{
  unsigned int v12; // r14d
  struct tagRECT *v13; // r15
  DC **v14; // r12
  int v15; // esi
  int v16; // eax
  DC *v17; // rcx
  int v18; // eax
  unsigned int v20; // r13d
  DC *v21; // rdx
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // rdi
  __int64 v29; // rax
  char *v30; // rdi
  int v31; // eax
  signed int v32; // ebx
  signed int v33; // edi
  signed int v34; // r15d
  signed int v35; // r11d
  int left; // ecx
  float right; // xmm0_4
  unsigned int v38; // r8d
  float top; // xmm0_4
  unsigned int v40; // r15d
  float y; // xmm0_4
  unsigned int v42; // r8d
  LONG bottom; // eax
  int v44; // r9d
  int v45; // r10d
  unsigned __int64 v46; // rcx
  int v47; // ebx
  int v48; // edi
  unsigned __int64 v49; // rcx
  int v50; // r15d
  int v51; // r11d
  struct EXFORMOBJ *v52; // rdx
  DC *v53; // rcx
  DC *v54; // rax
  char v55; // bl
  bool v56; // zf
  unsigned int v57; // eax
  LONG v58; // eax
  LONG v59; // eax
  unsigned __int64 v60; // rdx
  int v61; // r9d
  LONG v62; // r8d
  LONG v63; // r10d
  RECTL *p_rclBkGround; // rbx
  ERECTL *v65; // r15
  DC *v66; // r8
  __int64 v67; // rdi
  __int64 v68; // rcx
  int v69; // eax
  int v70; // edi
  int v71; // r8d
  DC *v72; // rdx
  LONG v73; // edi
  LONG v74; // r8d
  char *v75; // rdi
  DC *v76; // rdx
  int v77; // eax
  int *v78; // rdx
  float v79; // xmm0_4
  unsigned int v80; // r8d
  int v81; // eax
  int v82; // r8d
  unsigned int v83; // r8d
  DC *v84; // rdx
  int v85; // eax
  int v86; // r11d
  int v87; // ecx
  int v88; // edi
  struct _RECTL *v89; // r11
  LONG v90; // eax
  LONG v91; // eax
  LONG v92; // eax
  bool v93; // cc
  unsigned int v94; // edi
  DC *v95; // rax
  DC *v96; // r11
  int v97; // ecx
  struct EXFORMOBJ *v98; // rdx
  struct XDCOBJ *v99; // r8
  int v100; // eax
  unsigned int v101; // r10d
  struct REGION *v102; // rdx
  struct ECLIPOBJ *v103; // rdx
  __int64 v104; // r8
  RECTL rclBounds; // xmm2
  __m128i v106; // xmm0
  __int64 v107; // rcx
  __int64 v108; // r13
  int v109; // eax
  int v110; // eax
  struct _SURFOBJ *v111; // r9
  unsigned int v112; // r11d
  DC *v113; // rax
  ERECTL *v114; // r8
  int v115; // r10d
  __int64 v116; // rbx
  __int64 v117; // rdi
  char *v118; // rcx
  unsigned int v119; // eax
  struct Gre::Base::SESSION_GLOBALS *v120; // rax
  DC *v121; // rdx
  struct _SURFOBJ *v122; // r10
  struct _POINTL *v123; // rbx
  LONG v124; // edi
  int v125; // edx
  LONG v126; // eax
  LONG v127; // ecx
  __m128i si128; // xmm1
  int v129; // esi
  __m128i v130; // xmm0
  int v131; // edi
  __m128i v132; // xmm0
  __m128i v133; // xmm1
  int v134; // edi
  int v135; // edi
  struct _RECTL *v136; // rdi
  __int64 v137; // rax
  int v138; // ecx
  int v139; // eax
  BOOL (__stdcall *v140)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // r10
  unsigned int v141; // eax
  struct EXFORMOBJ *v142; // rdx
  __int16 v143; // dx
  int v144; // eax
  LONG v145; // ecx
  LONG v146; // eax
  int v147; // edx
  unsigned __int64 v148; // r8
  struct _BRUSHOBJ *v149; // rax
  _DWORD *v150; // rbx
  struct XDCOBJ *v151; // r8
  int v152; // eax
  __int64 *ThreadWin32Thread; // rax
  __int64 v154; // rax
  __int64 v155; // rcx
  __int64 v156; // rax
  int *v157; // rcx
  int v158; // edx
  DC *v159; // rax
  __int64 v161; // rax
  __int64 v162; // rax
  struct XDCOBJ *v163; // r8
  int v164; // eax
  __int64 v165; // rcx
  __int64 v166; // rbx
  __int64 i; // rdx
  __int64 v168; // rcx
  __int64 v169; // rbx
  __int64 j; // rdx
  int v171; // eax
  __int64 v172; // rdi
  __int64 *v173; // rax
  ERECTL *v174; // rcx
  RECTL v175; // xmm6
  __int64 v176; // rcx
  struct _SURFOBJ *v177; // r9
  LONG v178; // r15d
  LONG *v179; // rbx
  LONG v180; // edx
  struct _SURFOBJ *v181; // r8
  LONG v182; // eax
  struct _POINTL *v183; // rdi
  struct _BRUSHOBJ *v184; // r12
  LONG v185; // ecx
  LONG v186; // eax
  LONG v187; // ecx
  LONG v188; // eax
  void *v189; // rcx
  struct _XLATEOBJ *p_rclBounds; // [rsp+28h] [rbp-E8h]
  struct _RECTL *v191; // [rsp+30h] [rbp-E0h]
  struct _POINTL *v192; // [rsp+38h] [rbp-D8h]
  struct _POINTL *v193; // [rsp+40h] [rbp-D0h]
  unsigned int v194; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v195; // [rsp+94h] [rbp-7Ch]
  unsigned int v196; // [rsp+98h] [rbp-78h] BYREF
  struct _BRUSHOBJ *v197; // [rsp+A0h] [rbp-70h] BYREF
  unsigned int v198; // [rsp+A8h] [rbp-68h]
  __int64 v199; // [rsp+B0h] [rbp-60h] BYREF
  struct _BRUSHOBJ *v200; // [rsp+B8h] [rbp-58h]
  __int64 v201; // [rsp+C0h] [rbp-50h] BYREF
  int v202; // [rsp+C8h] [rbp-48h]
  int v203; // [rsp+CCh] [rbp-44h]
  unsigned int v204; // [rsp+D0h] [rbp-40h] BYREF
  int v205; // [rsp+D8h] [rbp-38h]
  struct _POINTL *v206; // [rsp+E0h] [rbp-30h] BYREF
  ERECTL *v207; // [rsp+E8h] [rbp-28h]
  struct _SURFOBJ *v208[2]; // [rsp+F0h] [rbp-20h] BYREF
  char *v209; // [rsp+100h] [rbp-10h] BYREF
  int v210; // [rsp+108h] [rbp-8h]
  int v211; // [rsp+10Ch] [rbp-4h]
  DC **v212; // [rsp+110h] [rbp+0h] BYREF
  struct _SURFOBJ *v213; // [rsp+118h] [rbp+8h]
  PATHOBJ ppo; // [rsp+120h] [rbp+10h] BYREF
  __int64 v215; // [rsp+128h] [rbp+18h]
  int *v216; // [rsp+1A0h] [rbp+90h]
  struct XDCOBJ *v217; // [rsp+1A8h] [rbp+98h]
  PATHOBJ v218; // [rsp+1B0h] [rbp+A0h] BYREF
  __int64 v219; // [rsp+1B8h] [rbp+A8h]
  struct _RECTL rclBkGround; // [rsp+230h] [rbp+120h] BYREF
  struct _RECTL v221; // [rsp+240h] [rbp+130h] BYREF
  int *v222[2]; // [rsp+250h] [rbp+140h] BYREF
  struct _CLIPOBJ v223; // [rsp+260h] [rbp+150h] BYREF
  __int64 v224; // [rsp+298h] [rbp+188h]
  __int64 v225; // [rsp+2B0h] [rbp+1A0h]
  int v226; // [rsp+2B8h] [rbp+1A8h]
  int v227; // [rsp+2E0h] [rbp+1D0h]
  __int64 v228; // [rsp+2F0h] [rbp+1E0h]
  STROBJ pstro; // [rsp+300h] [rbp+1F0h] BYREF
  __int64 v230; // [rsp+340h] [rbp+230h]
  int v231; // [rsp+350h] [rbp+240h]
  int v232; // [rsp+354h] [rbp+244h]
  int v233; // [rsp+380h] [rbp+270h]
  _BYTE v234[100]; // [rsp+384h] [rbp+274h] BYREF
  int v235; // [rsp+3E8h] [rbp+2D8h]
  void *v236; // [rsp+408h] [rbp+2F8h]
  struct _POINTL v237; // [rsp+440h] [rbp+330h] BYREF
  LONG v238; // [rsp+448h] [rbp+338h]
  LONG v239; // [rsp+44Ch] [rbp+33Ch]
  LONG v240; // [rsp+450h] [rbp+340h]
  LONG v241; // [rsp+454h] [rbp+344h]
  int v242; // [rsp+458h] [rbp+348h]
  int v243; // [rsp+45Ch] [rbp+34Ch]
  struct _POINTL v244; // [rsp+460h] [rbp+350h] BYREF
  _BYTE v245[40]; // [rsp+480h] [rbp+370h] BYREF

  v12 = 0;
  v13 = a5;
  v14 = a1;
  v204 = a7;
  v208[0] = (struct _SURFOBJ *)a6;
  v15 = 128;
  v213 = a10;
  v207 = a12;
  v16 = 4;
  v217 = (struct XDCOBJ *)a1;
  if ( (a4 & 0x10) == 0 )
  {
    v16 = 2;
  }
  v202 = a3;
  v17 = *a1;
  LODWORD(v197) = v16;
  v205 = a2;
  v206 = (struct _POINTL *)a5;
  v18 = *((_DWORD *)v17 + 62);
  v216 = a8;
  v195 = 0;
  if ( (v18 & 1) != 0 && (a4 & 4) != 0 )
  {
    goto LABEL_9;
  }
  if ( (*((_DWORD *)v17 + 9) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    return 0LL;
  }
  v203 = a4 & 0x2000;
  if ( (a4 & 0x2000) != 0 && !a8 )
  {
LABEL_9:
    EngSetLastError(0x57u);
    return 0LL;
  }
  v20 = a4 & 0xFFFFC36F;
  if ( a5 )
  {
    if ( a5->left == a5->right || a5->top == a5->bottom )
    {
      a5->right = a2;
      a5->left = a2;
      a5->bottom = a3;
      a5->top = a3;
      if ( (a4 & 6) == 2 )
      {
        v13 = 0LL;
        v206 = 0LL;
        v20 = a4 & 0xFFFFC36D;
      }
    }
  }
  else
  {
    v20 = a4 & 0xFFFFC369;
  }
  v21 = *v14;
  if ( *v14 && (!v20 || v13 && (v20 & 0xFFFFFFF9) == 0) )
  {
    v22 = *((_DWORD *)v21 + 62) & 1;
    if ( !v22 || (v20 & 4) == 0 )
    {
      rclBkGround = 0LL;
      if ( v22 )
      {
        v196 = 0;
        v23 = 0;
        v198 = 0;
        LODWORD(v24) = 0;
        LODWORD(v25) = 0;
        LODWORD(v26) = 0;
        LODWORD(v27) = 0;
        LODWORD(v28) = 0;
      }
      else
      {
        v212 = (DC **)*((_QWORD *)v21 + (*((_DWORD *)v21 + 10) & 1) + 127);
        v23 = (int)v212;
        v24 = (unsigned __int64)v212 >> 32;
        v25 = (unsigned __int64)v212 >> 32;
        v26 = (unsigned __int64)v212 >> 32;
        v27 = (unsigned __int64)v212 >> 32;
        v198 = HIDWORD(v212);
        v28 = (unsigned __int64)v212 >> 32;
        v196 = (unsigned int)v212;
      }
      v201 = (unsigned int)(16 * v23);
      v29 = *((_QWORD *)v21 + 122);
      v200 = (struct _BRUSHOBJ *)(unsigned int)(16 * v24);
      v210 = *(_DWORD *)(v29 + 208);
      v211 = *(_DWORD *)(*((_QWORD *)v21 + 122) + 108LL) & 1;
      if ( (*(_DWORD *)(*((_QWORD *)v21 + 122) + 340LL) & 0x1E000) != 0 )
      {
        EXFORMOBJ::vInit((__int64)&v209, (__int64)v14, 516LL, 0LL);
        LODWORD(v27) = v28;
        LODWORD(v25) = v26;
        v30 = v209;
      }
      else
      {
        v30 = (char *)v21 + 320;
        v209 = (char *)v21 + 320;
      }
      v212 = 0LL;
      if ( v13 )
      {
        v15 = 136;
        v194 = v20 & 2;
        v31 = *((_DWORD *)v30 + 8);
        if ( (v20 & 2) == 0 )
        {
          v15 = 128;
        }
        if ( (v31 & 2) != 0 )
        {
          v32 = v13->left + v196 + ((*((_DWORD *)v30 + 6) + 8) >> 4);
          v221.left = v32;
          v33 = v196 + v13->right + ((*((_DWORD *)v30 + 6) + 8) >> 4);
          v221.right = v33;
          v34 = v25 + v206->y + ((*((_DWORD *)v209 + 7) + 8) >> 4);
          v221.top = v34;
          v35 = v27 + v206[1].y + ((*((_DWORD *)v209 + 7) + 8) >> 4);
          v221.bottom = v35;
        }
        else
        {
          left = v13->left;
          if ( (v31 & 1) != 0 )
          {
            v194 = 0;
            bFToL((float)left * *(float *)v30, (int *)&v194, 0);
            right = (float)v13->right;
            v32 = v196 + ((int)(*((_DWORD *)v30 + 6) + v194 + 8) >> 4);
            v221.left = v32;
            v194 = 0;
            bFToL(right * *(float *)v30, (int *)&v194, v38);
            top = (float)v13->top;
            v33 = v196 + ((int)(*((_DWORD *)v30 + 6) + v194 + 8) >> 4);
            v221.right = v33;
            v194 = 0;
            bFToL(top * *((float *)v209 + 3), (int *)&v194, 0);
            v40 = v194 + 8;
            v194 = 0;
            v34 = v198 + ((int)(*((_DWORD *)v209 + 7) + v40) >> 4);
            y = (float)v206[1].y;
            v221.top = v34;
            bFToL(y * *((float *)v209 + 3), (int *)&v194, v42);
            v35 = v198 + ((int)(*((_DWORD *)v209 + 7) + v194 + 8) >> 4);
            v221.bottom = v35;
          }
          else
          {
            bottom = v13->bottom;
            v237.x = v13->left;
            v238 = left;
            v239 = v13->top;
            v241 = v239;
            v237.y = bottom;
            v240 = v13->right;
            EXFORMOBJ::bXform((__int64)&v209, (__int64)&v237, (__int64)&v237, 3LL);
            v44 = v237.x + v240 - v238;
            v45 = v237.y + v241 - v239;
            v242 = v44;
            v243 = v45;
            v46 = (v238 > v237.x) ^ (unsigned __int64)(v238 <= v240);
            v47 = *(&v237.x + 2 * v46);
            v48 = *(&v240 + 2 * v46);
            if ( v47 > v48 )
            {
              v47 += 15;
            }
            else
            {
              v48 += 15;
            }
            v32 = v196 + (v47 >> 4);
            v33 = v196 + (v48 >> 4);
            v221.right = v33;
            v221.left = v32;
            v49 = (v239 > v237.y) ^ (unsigned __int64)(v239 <= v241);
            v50 = *(&v237.y + 2 * v49);
            v51 = *(&v241 + 2 * v49);
            if ( v50 > v51 )
            {
              v50 += 15;
            }
            else
            {
              v51 += 15;
            }
            v34 = v198 + (v50 >> 4);
            v35 = v198 + (v51 >> 4);
            v221.bottom = v35;
            v221.top = v34;
            if ( (v20 & 4) != 0 )
            {
              PATHMEMOBJ::PATHMEMOBJ((__int64)&ppo);
              if ( v215 )
              {
                if ( (unsigned int)EPATHOBJ::bAddPolygon((EPATHOBJ *)&ppo, v52, &v237) )
                {
                  v53 = *v14;
                  *(_OWORD *)v222 = 0LL;
                  HIDWORD(v222[0]) = 16 * (*((_DWORD *)v53 + 251) - v198);
                  HIDWORD(v222[1]) = 16 * (*((_DWORD *)v53 + 253) - v198);
                  v206 = 0LL;
                  RGNMEMOBJ::vCreate((__int64)&v206, (__int64)&ppo, 1LL, (__int64)v222);
                  if ( v206 )
                  {
                    v54 = *v14;
                    v212 = v14;
                    *((_QWORD *)v54 + 141) = v206;
                    if ( (unsigned int)DC::bTightenRao(*v14) )
                    {
                      LOBYTE(v20) = v20 & 0xFB;
                    }
                  }
                }
              }
              v55 = v20;
              if ( (v20 & 4) != 0 )
              {
                v15 = 0;
              }
              PATHMEMOBJ::~PATHMEMOBJ((__int64)&ppo);
              v35 = v221.bottom;
              v56 = (v20 & 4) == 0;
              v33 = v221.right;
              v57 = 0;
              if ( (v20 & 4) == 0 )
              {
                v57 = v204;
              }
              LOBYTE(v20) = 0;
              v34 = v221.top;
              if ( v56 )
              {
                LOBYTE(v20) = v55;
              }
              v32 = v221.left;
              a7 = v57;
            }
            else if ( v194 )
            {
              v15 = 130;
              v237.x += v201;
              v237.y += (int)v200;
              v238 += v201;
              v240 += v201;
              v241 += (int)v200;
              v239 += (int)v200;
              v243 = (_DWORD)v200 + v45;
              v242 = v201 + v44;
            }
          }
        }
        if ( (*(_DWORD *)(*((_QWORD *)*v14 + 122) + 108LL) & 1) != 0 )
        {
          ++v32;
          ++v33;
          v221.left = v32;
          v221.right = v33;
        }
        if ( v32 > v33 )
        {
          v58 = v32;
          v32 = v33;
          v221.left = v33;
          v33 = v58;
          v221.right = v58;
        }
        if ( v34 > v35 )
        {
          v59 = v34;
          v221.top = v35;
          v34 = v35;
          v221.bottom = v59;
          v35 = v59;
        }
        if ( (v15 & 0xA) != 0 )
        {
          v60 = (unsigned int)rclBkGround.left;
          v61 = rclBkGround.right;
          if ( rclBkGround.left != rclBkGround.right )
          {
            v62 = rclBkGround.top;
            v63 = rclBkGround.bottom;
            if ( rclBkGround.top != rclBkGround.bottom )
            {
              if ( v32 < rclBkGround.left )
              {
                v60 = (unsigned int)v32;
              }
              rclBkGround.left = v60;
              if ( v34 < rclBkGround.top )
              {
                v62 = v34;
              }
              rclBkGround.top = v62;
              if ( v33 > rclBkGround.right )
              {
                v61 = v33;
              }
              rclBkGround.right = v61;
              if ( v35 > rclBkGround.bottom )
              {
                v63 = v35;
                rclBkGround.bottom = v35;
              }
LABEL_75:
              p_rclBkGround = 0LL;
              v199 = 0LL;
              v65 = 0LL;
              v222[0] = 0LL;
              v235 = 0;
              v196 = 1;
              if ( a7 )
              {
                v66 = *v14;
                v67 = 0LL;
                v56 = (*((_DWORD *)*v14 + 9) & 0x4000) == 0;
                v204 = *((_DWORD *)*v14 + 62) & 1;
                if ( !v56 )
                {
                  v67 = *((_QWORD *)v66 + 62);
                  SURFACE::bUnMap(v67, 0LL, (__int64)v66);
                }
                if ( (unsigned int)RFONTOBJ::bInit(
                                     (RFONTOBJ *)&v199,
                                     (struct XDCOBJ *)v14,
                                     v204,
                                     (unsigned int)v197,
                                     v207) )
                {
                  GreAcquireSemaphore(*(_QWORD *)(v199 + 504));
                }
                if ( v67 )
                {
                  SURFACE::Map(v67, 0LL, (__int64)*v14);
                }
                if ( v199 )
                {
                  v195 = *(_DWORD *)(v199 + 88) & 2;
                  if ( !v195 || (v56 = (*(_DWORD *)(v199 + 716) & 0x8000) == 0, v196 = 0, !v56) )
                  {
                    v196 = 1;
                  }
                  v68 = *((_QWORD *)*v14 + 122);
                  v198 = *((_DWORD *)*v14 + 438) | *(_DWORD *)(v68 + 272) & 0x11F;
                  if ( (v198 & 1) != 0 )
                  {
                    v69 = *(_DWORD *)(v68 + 152);
                    if ( (v69 & 0x200) == 0 )
                    {
                      v70 = v201;
                      v71 = (int)v200;
                      *(_DWORD *)(v68 + 152) = v69 | 0x100;
                      v72 = *v14;
                      v73 = *(_DWORD *)(*((_QWORD *)*v14 + 122) + 8LL) + v70;
                      LODWORD(v197) = v73;
                      v74 = *(_DWORD *)(*((_QWORD *)v72 + 122) + 12LL) + v71;
                      goto LABEL_102;
                    }
                    *(_DWORD *)(v68 + 152) = v69 & 0xFFFFFDFF;
                    *(_DWORD *)(*((_QWORD *)*v14 + 122) + 152LL) |= 0x100u;
                    v75 = v209;
                    v76 = *v14;
                    v207 = *v14;
                    v77 = *((_DWORD *)v209 + 8);
                    if ( (v77 & 2) != 0 )
                    {
                      LODWORD(v197) = *((_DWORD *)v209 + 6) + 16 * *(_DWORD *)(*((_QWORD *)v76 + 122) + 216LL);
                      HIDWORD(v197) = *((_DWORD *)v209 + 7) + 16 * *(_DWORD *)(*((_QWORD *)v76 + 122) + 220LL);
                    }
                    else
                    {
                      v78 = (int *)(*((_QWORD *)v76 + 122) + 216LL);
                      if ( (v77 & 1) != 0 )
                      {
                        v79 = (float)*v78;
                        v194 = 0;
                        bFToL(v79 * *(float *)v209, (int *)&v194, 0);
                        LODWORD(v197) = *((_DWORD *)v75 + 6) + v194;
                        v194 = 0;
                        bFToL((float)*(int *)(*((_QWORD *)v207 + 122) + 220LL) * *((float *)v75 + 3), (int *)&v194, v80);
                        HIDWORD(v197) = *((_DWORD *)v75 + 7) + v194;
                      }
                      else
                      {
                        EXFORMOBJ::bXform((__int64)&v209, (__int64)v78, (__int64)&v197, 1LL);
                      }
                    }
                    *(_QWORD *)(*((_QWORD *)*v14 + 122) + 8LL) = v197;
                    goto LABEL_100;
                  }
                  v81 = *((_DWORD *)v209 + 8);
                  if ( (v81 & 2) != 0 )
                  {
                    v73 = v201 + *((_DWORD *)v209 + 6) + 16 * v205;
                    LODWORD(v197) = v73;
                    v82 = *((_DWORD *)v209 + 7) + 16 * v202;
                  }
                  else
                  {
                    if ( (v81 & 1) == 0 )
                    {
                      v197 = (struct _BRUSHOBJ *)__PAIR64__(v202, v205);
                      EXFORMOBJ::bXform((__int64)&v209, (__int64)&v197, (__int64)&v197, 1LL);
LABEL_100:
                      v82 = HIDWORD(v197);
                      v73 = v201 + (_DWORD)v197;
                      LODWORD(v197) = v201 + (_DWORD)v197;
                      goto LABEL_101;
                    }
                    v194 = 0;
                    bFToL((float)v205 * *(float *)v209, (int *)&v194, 0);
                    v73 = v201 + v194 + *((_DWORD *)v209 + 6);
                    v194 = 0;
                    LODWORD(v197) = v73;
                    bFToL((float)v202 * *((float *)v209 + 3), (int *)&v194, v83);
                    v82 = v194 + *((_DWORD *)v209 + 7);
                  }
LABEL_101:
                  v74 = (_DWORD)v200 + v82;
LABEL_102:
                  v84 = *v14;
                  HIDWORD(v197) = v74;
                  ESTROBJ::vInit(
                    (ESTROBJ *)&pstro,
                    (unsigned __int16 *)v208[0],
                    a7,
                    (struct XDCOBJ *)v14,
                    (struct RFONTOBJ *)&v199,
                    (struct EXFORMOBJ *)&v209,
                    (__m128i *)v216,
                    v203,
                    *((_DWORD *)v84 + 439),
                    *(_DWORD *)(*((_QWORD *)v84 + 122) + 280LL),
                    *(_DWORD *)(*((_QWORD *)v84 + 122) + 284LL),
                    *(_DWORD *)(*((_QWORD *)v84 + 122) + 288LL),
                    v73,
                    v74,
                    v198,
                    0LL,
                    v213,
                    a11);
                  if ( (v235 & 4) == 0 )
                  {
                    v63 = rclBkGround.bottom;
                    v15 = 0;
                    v61 = rclBkGround.right;
                    v62 = rclBkGround.top;
                    v60 = (unsigned int)rclBkGround.left;
LABEL_174:
                    v94 = v195;
                    v222[0] = &p_rclBkGround->left;
                    if ( (v198 & 1) != 0 )
                    {
                      v95 = *v14;
                      v222[0] = &p_rclBkGround->left;
                      *(_DWORD *)(*((_QWORD *)v95 + 122) + 8LL) += v231;
                      *(_DWORD *)(*((_QWORD *)*v14 + 122) + 12LL) += v232;
                      v63 = rclBkGround.bottom;
                      v61 = rclBkGround.right;
                      v62 = rclBkGround.top;
                      v60 = (unsigned int)rclBkGround.left;
                    }
LABEL_178:
                    v96 = *v14;
                    v97 = v15;
                    if ( (*((_DWORD *)*v14 + 62) & 1) != 0 )
                    {
                      v15 = 0;
                      if ( (v20 & 4) == 0 )
                      {
                        v15 = v97;
                      }
                      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)&ppo, (struct XDCOBJ *)v14);
                      if ( !v215 )
                      {
                        goto LABEL_202;
                      }
                      if ( (v15 & 8) != 0 && !(unsigned int)bAddRectToPath((struct EPATHOBJ *)&ppo, &v221)
                        || (v15 & 2) != 0 && !(unsigned int)EPATHOBJ::bAddPolygon((EPATHOBJ *)&ppo, v98, &v237)
                        || (v15 & 0x10) != 0 && !(unsigned int)EPATHOBJ::bAddPolygon((EPATHOBJ *)&ppo, v98, &v244) )
                      {
                        goto LABEL_201;
                      }
                      if ( (v15 & 1) != 0
                        && (!p_rclBkGround || (unsigned int)bAddRectToPath((struct EPATHOBJ *)&ppo, p_rclBkGround)) )
                      {
                        if ( (v235 & 0x1400) != 0 )
                        {
                          v100 = ESTROBJ::bLinkedTextToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)&ppo, v99);
                        }
                        else
                        {
                          v100 = ESTROBJ::bTextToPathWorkhorse(&pstro, (struct EPATHOBJ *)&ppo);
                        }
                        if ( !v100 )
                        {
LABEL_201:
                          v15 = 0;
LABEL_202:
                          XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
LABEL_412:
                          if ( (v235 & 0x801) != 0 )
                          {
                            if ( (v235 & 1) != 0 )
                            {
                              FreeTmpBuffer(v230);
                            }
                            if ( (v235 & 0x800) != 0 )
                            {
                              Win32FreePool(v236);
                            }
                          }
                          if ( v199 )
                          {
                            if ( (*(_DWORD *)(v199 + 712) & 0x81) != 0 )
                            {
                              RFONTOBJ::dtorHelper((RFONTOBJ *)&v199);
                            }
                            v189 = *(void **)(v199 + 616);
                            if ( v189 )
                            {
                              Win32FreePool(v189);
                              *(_QWORD *)(v199 + 624) = 0LL;
                              *(_QWORD *)(v199 + 616) = 0LL;
                            }
                            EtwTraceGreLockReleaseSemaphore((__int64)L"prfnt->hsemCache", *(_QWORD *)(v199 + 504));
                            GreReleaseSemaphoreInternal(*(_QWORD *)(v199 + 504));
                          }
                          if ( v212 )
                          {
                            TXTCLEANUP::vMopUp((TXTCLEANUP *)&v212);
                          }
                          goto LABEL_426;
                        }
                        if ( v65 && !ERECTL::bEmpty(v65) )
                        {
                          while ( (unsigned int)bAddRectToPath((struct EPATHOBJ *)&ppo, (struct _RECTL *)v65) )
                          {
                            v65 = (ERECTL *)((char *)v65 + 16);
                            if ( ERECTL::bEmpty(v65) )
                            {
                              goto LABEL_199;
                            }
                          }
                          goto LABEL_201;
                        }
                      }
LABEL_199:
                      if ( (v15 & 4) == 0
                        || (unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)&ppo) )
                      {
                        goto LABEL_202;
                      }
                      goto LABEL_201;
                    }
                    if ( (_DWORD)v60 == v61 || v62 == v63 )
                    {
                      goto LABEL_412;
                    }
                    if ( (*((_DWORD *)v96 + 9) & 0xE0) != 0 )
                    {
                      XDCOBJ::vAccumulate((XDCOBJ *)v14, (struct ECLIPOBJ *)v60, (__m128i *)&rclBkGround);
                      v96 = *v14;
                    }
                    if ( v94 || (v101 = 0, (v20 & 4) != 0) )
                    {
                      v101 = 1;
                    }
                    if ( *((_QWORD *)v96 + 146)
                      && (*((_DWORD *)v96 + 10) & 2) != 0
                      && (unsigned int)DC::bDpiScaledSurface(v96)
                      || *((_QWORD *)v96 + 144) )
                    {
                      v102 = DC::prgnRao(v96);
                    }
                    else if ( !*((_QWORD *)v96 + 145)
                           || (*((_DWORD *)v96 + 10) & 2) == 0
                           || !(unsigned int)DC::bDpiScaledSurface(v96) )
                    {
                      v102 = (struct REGION *)*((_QWORD *)v96 + 143);
                    }
                    v224 = 0LL;
                    v225 = 0LL;
                    v226 = 0;
                    v227 = 1;
                    v228 = 0LL;
                    XCLIPOBJ::vSetup((__int64)&v223, (__int64)v102, (__int64)&rclBkGround, v101);
                    rclBounds = v223.rclBounds;
                    v106 = _mm_srli_si128((__m128i)v223.rclBounds, 8);
                    rclBkGround = v223.rclBounds;
                    v223.rclBounds.left = _mm_cvtsi128_si32((__m128i)v223.rclBounds);
                    if ( v223.rclBounds.left == _mm_cvtsi128_si32(v106)
                      || _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rclBounds, 4)) == _mm_cvtsi128_si32(
                                                                                       _mm_srli_si128(
                                                                                         (__m128i)rclBounds,
                                                                                         12)) )
                    {
                      goto LABEL_412;
                    }
                    v107 = *((unsigned int *)*v14 + 9);
                    if ( (v107 & 0xE0) != 0 )
                    {
                      *(RECTL *)v208 = rclBounds;
                      XDCOBJ::vAccumulateTight((XDCOBJ *)v14, v103, (__m128i *)v208);
                    }
                    v108 = *((_QWORD *)*v14 + 62);
                    if ( !v108
                      || ((*(_DWORD *)(v108 + 116) & 8) != 0 || *(_QWORD *)(v108 + 224))
                      && _bittest16((const signed __int16 *)(v108 + 102), 9u) )
                    {
                      goto LABEL_412;
                    }
                    v109 = *(_DWORD *)(v108 + 112);
                    if ( (v109 & 0x800) != 0 )
                    {
                      v110 = UserSurfaceAccessCheck(*(_QWORD *)(v108 + 648));
                    }
                    else
                    {
                      if ( (v109 & 0x10000000) == 0 )
                      {
                        v195 = v94;
                        v222[0] = &p_rclBkGround->left;
                        goto LABEL_233;
                      }
                      v110 = UserScreenAccessCheck(v107, v103, v104);
                      v195 = v94;
                      v222[0] = &p_rclBkGround->left;
                    }
                    if ( !v110 )
                    {
                      goto LABEL_412;
                    }
LABEL_233:
                    v111 = (struct _SURFOBJ *)p_rclBkGround;
                    v201 = *(_QWORD *)(v108 + 48);
                    v112 = v94;
                    v113 = *v14;
                    v114 = v65;
                    v213 = (struct _SURFOBJ *)p_rclBkGround;
                    v115 = v15;
                    v116 = *(_QWORD *)(v108 + 128);
                    v205 = v94;
                    v117 = *((_QWORD *)v113 + 11);
                    v202 = *((_DWORD *)v113 + 18);
                    v118 = (char *)v113 + 1472;
                    v197 = (struct _BRUSHOBJ *)((char *)v113 + 1472);
                    v207 = v65;
                    v198 = v15;
                    v200 = (struct _BRUSHOBJ *)((char *)v113 + 1608);
                    v194 = 0;
                    if ( (v202 & 0x10000000) != 0 )
                    {
                      *(_DWORD *)(*((_QWORD *)v113 + 122) + 152LL) |= 4u;
                      v119 = v196;
                      --*((_DWORD *)v118 + 31);
                      v194 = v119;
                    }
                    if ( (((unsigned __int8)*((_DWORD *)*v14 + 79) | *(_BYTE *)(*((_QWORD *)*v14 + 122) + 152LL)) & 0xC) != 0 )
                    {
                      v120 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v14);
                      v121 = *v14;
                      v122 = (struct _SURFOBJ *)v120;
                      v208[0] = (struct _SURFOBJ *)v120;
                      if ( ((*((_BYTE *)v121 + 316) | *(_BYTE *)(*((_QWORD *)v121 + 122) + 152LL)) & 4) != 0 )
                      {
                        LODWORD(v191) = v194;
                        EBRUSHOBJ::vInitBrush(
                          (__int64)v197,
                          (__int64)v121,
                          *((_QWORD *)v120 + 29),
                          v117,
                          v116,
                          v108,
                          (__int64)v191);
                        v122 = v208[0];
                      }
                      if ( ((*((_BYTE *)*v14 + 316) | *(_BYTE *)(*((_QWORD *)*v14 + 122) + 152LL)) & 8) != 0 )
                      {
                        LODWORD(v191) = ((unsigned int)v202 >> 15) & 1;
                        EBRUSHOBJ::vInitBrush(
                          (__int64)v200,
                          (__int64)*v14,
                          (__int64)v122[3].hsurf,
                          v117,
                          v116,
                          v108,
                          (__int64)v191);
                      }
                      v114 = v65;
                      v111 = v213;
                      v115 = v15;
                      v112 = v205;
                      *(_DWORD *)(*((_QWORD *)*v14 + 122) + 152LL) &= 0xFFFFFFF3;
                      *((_DWORD *)*v14 + 79) &= 0xFFFFFFF3;
                    }
                    v123 = (struct _POINTL *)((char *)*v14 + 1192);
                    v206 = v123;
                    if ( (v15 & 0x1A) != 0 )
                    {
                      if ( (v15 & 8) == 0
                        || (v124 = v221.left, v125 = v221.right, v221.left == v221.right)
                        || (v126 = v221.top, v127 = v221.bottom, v221.top == v221.bottom) )
                      {
                        v136 = (struct _RECTL *)v222[0];
                      }
                      else
                      {
                        si128 = _mm_load_si128((const __m128i *)&rclBkGround);
                        v65 = v114;
                        v129 = _mm_cvtsi128_si32(si128);
                        v130 = _mm_srli_si128(si128, 8);
                        v195 = v112;
                        rclBkGround.left = v129;
                        if ( v129 > v221.left )
                        {
                          v124 = v129;
                        }
                        v15 = v115;
                        v203 = v124;
                        v223.rclBounds.left = v124;
                        v131 = _mm_cvtsi128_si32(v130);
                        v132 = _mm_srli_si128(si128, 4);
                        v133 = _mm_srli_si128(si128, 12);
                        rclBkGround.right = v131;
                        if ( v131 < v221.right )
                        {
                          v125 = v131;
                        }
                        v134 = _mm_cvtsi128_si32(v132);
                        v223.rclBounds.right = v125;
                        rclBkGround.top = v134;
                        if ( v134 > v221.top )
                        {
                          v126 = v134;
                        }
                        v135 = _mm_cvtsi128_si32(v133);
                        v223.rclBounds.top = v126;
                        rclBkGround.bottom = v135;
                        if ( v135 < v221.bottom )
                        {
                          v127 = v135;
                        }
                        v136 = (struct _RECTL *)v111;
                        v223.rclBounds.bottom = v127;
                        if ( v203 < v125 )
                        {
                          v195 = v112;
                          if ( v126 < v127 )
                          {
                            ++*(_DWORD *)(v108 + 92);
                            v222[0] = (int *)v245;
                            v137 = *(_QWORD *)(v108 + 48);
                            v194 = 0;
                            v204 = 0;
                            v196 = 0;
                            v138 = *(_DWORD *)(v137 + 40) & 0x8080;
                            v195 = v112;
                            if ( v138 == 32896 )
                            {
                              if ( v199 )
                              {
                                v139 = UMPDReleaseRFONTSem((struct RFONTOBJ *)&v199, 0LL, &v204, &v196, (void **)v222);
                                v15 = v198;
                                v136 = (struct _RECTL *)v213;
                                v65 = v207;
                                v195 = v205;
                                v194 = v139;
                              }
                              else
                              {
                                v195 = v112;
                              }
                            }
                            if ( (*(_DWORD *)(v108 + 112) & 1) != 0 )
                            {
                              v140 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*(_QWORD *)(v108 + 48) + 2808LL);
                            }
                            else
                            {
                              v140 = EngBitBlt;
                            }
                            v193 = (struct _POINTL *)v200;
                            v192 = 0LL;
                            p_rclBounds = (struct _XLATEOBJ *)&v223.rclBounds;
                            ((void (__fastcall *)(__int64, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD))v140)(
                              v108 + 24,
                              0LL,
                              0LL,
                              &v223,
                              0LL);
                            if ( v194 )
                            {
                              UMPDAcquireRFONTSem((struct RFONTOBJ *)&v199, 0LL, v204, v196, v222[0]);
                              if ( v222[0] )
                              {
                                if ( (_BYTE *)v222[0] != v245 )
                                {
                                  Win32FreePool(v222[0]);
                                }
                              }
                            }
                          }
                        }
                        v223.rclBounds = rclBkGround;
                      }
                      v141 = v195;
                      v198 = v195;
                      v203 = v15;
                      if ( (v15 & 0x12) == 0 )
                      {
LABEL_279:
                        if ( (v15 & 1) == 0 )
                        {
LABEL_406:
                          if ( (v15 & 4) != 0 )
                          {
                            PATHMEMOBJ::PATHMEMOBJ((__int64)&v218);
                            if ( !v219
                              || !(unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)&v218)
                              || !(unsigned int)EPATHOBJ::bTextOutSimpleFill(
                                                  &v218,
                                                  (struct XDCOBJ *)v14,
                                                  (struct RFONTOBJ *)&v199,
                                                  (struct PDEVOBJ *)&v201,
                                                  (struct SURFACE *)v108,
                                                  &v223,
                                                  v197,
                                                  v123) )
                            {
                              v15 = 0;
                            }
                            PATHMEMOBJ::~PATHMEMOBJ((__int64)&v218);
                          }
                          goto LABEL_412;
                        }
                        v207 = 0LL;
                        if ( v141 )
                        {
                          v143 = -257;
                          v144 = 64;
                          if ( (*(_DWORD *)(v199 + 716) & 0x8000) == 0 )
                          {
                            v144 = 32;
                          }
                          v15 |= v144;
                        }
                        else
                        {
                          v143 = v202;
                        }
                        if ( v136 && (v143 & 0x100) == 0 )
                        {
                          v145 = v136->left;
                          v146 = v136->right;
                          if ( rclBkGround.left > v136->left )
                          {
                            v145 = rclBkGround.left;
                          }
                          v147 = v136->top;
                          if ( rclBkGround.right < v146 )
                          {
                            v146 = rclBkGround.right;
                          }
                          v148 = (unsigned int)v136->bottom;
                          if ( rclBkGround.top > v147 )
                          {
                            v147 = rclBkGround.top;
                          }
                          v223.rclBounds.left = v145;
                          if ( rclBkGround.bottom < (int)v148 )
                          {
                            v148 = (unsigned int)rclBkGround.bottom;
                          }
                          v223.rclBounds.bottom = v148;
                          v223.rclBounds.right = v146;
                          v223.rclBounds.top = v147;
                          if ( v145 < v146 && v147 < (int)v148 )
                          {
                            v149 = v200;
                            ++*(_DWORD *)(v108 + 92);
                            TextOutBitBlt(
                              (struct SURFACE *)v108,
                              (struct RFONTOBJ *)&v199,
                              (struct _SURFOBJ *)v148,
                              v111,
                              &v223,
                              p_rclBounds,
                              &v223.rclBounds,
                              v192,
                              v193,
                              v149,
                              v123);
                          }
                          v136 = 0LL;
                          v223.rclBounds = rclBkGround;
                        }
                        if ( v65 && *(_DWORD *)(v201 + 2108) != 4 )
                        {
                          v207 = v65;
                          v65 = 0LL;
                        }
                        if ( (v15 & 0x20) != 0 )
                        {
                          if ( (v235 & 0x1400) != 0 )
                          {
                            if ( !(unsigned int)bProxyDrvTextOut(
                                                  (struct XDCOBJ *)v14,
                                                  (struct SURFACE *)v108,
                                                  &pstro,
                                                  &v223,
                                                  0LL,
                                                  0LL,
                                                  v197,
                                                  v200,
                                                  v123,
                                                  (struct RFONTOBJ *)&v199,
                                                  (struct PDEVOBJ *)&v201,
                                                  *((_DWORD *)*v14 + 18),
                                                  &rclBkGround) )
                            {
                              v15 = 0;
                              v150 = (_DWORD *)(v108 + 92);
LABEL_388:
                              v174 = v207;
                              if ( v207 )
                              {
                                v175 = v223.rclBounds;
                                ++*v150;
                                *(RECTL *)v208 = v175;
                                if ( !ERECTL::bEmpty(v174) )
                                {
                                  v178 = HIDWORD(v208[1]);
                                  v179 = (LONG *)(v176 + 4);
                                  v180 = (LONG)v208[1];
                                  v181 = (struct _SURFOBJ *)HIDWORD(v208[0]);
                                  v182 = (LONG)v208[0];
                                  v183 = v206;
                                  v184 = v197;
                                  do
                                  {
                                    v185 = *(v179 - 1);
                                    if ( v182 > v185 )
                                    {
                                      v185 = v182;
                                    }
                                    v186 = v179[1];
                                    v223.rclBounds.left = v185;
                                    if ( v180 < v186 )
                                    {
                                      v186 = v180;
                                    }
                                    v223.rclBounds.right = v186;
                                    if ( v185 < v186 )
                                    {
                                      v187 = *v179;
                                      v188 = v179[2];
                                      if ( (int)v181 > *v179 )
                                      {
                                        v187 = (int)v181;
                                      }
                                      v223.rclBounds.top = v187;
                                      if ( v178 < v188 )
                                      {
                                        v188 = v178;
                                      }
                                      v223.rclBounds.bottom = v188;
                                      if ( v187 < v188 )
                                      {
                                        TextOutBitBlt(
                                          (struct SURFACE *)v108,
                                          (struct RFONTOBJ *)&v199,
                                          v181,
                                          v177,
                                          &v223,
                                          p_rclBounds,
                                          &v223.rclBounds,
                                          v192,
                                          v193,
                                          v184,
                                          v183);
                                      }
                                    }
                                    v179 += 4;
                                    v56 = !ERECTL::bEmpty((ERECTL *)(v179 - 1));
                                    v182 = (LONG)v208[0];
                                  }
                                  while ( v56 );
                                  v14 = (DC **)v217;
                                }
                                v223.rclBounds = v175;
                              }
                              v123 = v206;
                              goto LABEL_406;
                            }
                          }
                          else
                          {
                            PATHMEMOBJ::PATHMEMOBJ((__int64)&ppo);
                            if ( !v215
                              || ((v235 & 0x1400) == 0
                                ? (v152 = ESTROBJ::bTextToPathWorkhorse(&pstro, (struct EPATHOBJ *)&ppo))
                                : (v152 = ESTROBJ::bLinkedTextToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)&ppo, v151)),
                                  !v152
                               || !(unsigned int)EPATHOBJ::bTextOutSimpleStroke1(
                                                   &ppo,
                                                   (struct XDCOBJ *)v14,
                                                   (struct RFONTOBJ *)&v199,
                                                   (struct PDEVOBJ *)&v201,
                                                   (struct SURFACE *)v108,
                                                   &v223,
                                                   v197,
                                                   v123)) )
                            {
                              v15 = 0;
                            }
                            PATHMEMOBJ::~PATHMEMOBJ((__int64)&ppo);
                          }
                          v150 = (_DWORD *)(v108 + 92);
                          goto LABEL_388;
                        }
                        ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                        if ( ThreadWin32Thread && (v154 = *ThreadWin32Thread) != 0 )
                        {
                          v155 = *(_QWORD *)(v154 + 304);
                        }
                        else
                        {
                          v155 = *(_QWORD *)(v108 + 104);
                        }
                        if ( v155 )
                        {
                          *(_QWORD *)(v108 + 104) = 0LL;
                          v156 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                          if ( v156 )
                          {
                            *(_QWORD *)(v156 + 304) = 0LL;
                          }
                        }
                        if ( (*(_DWORD *)(v108 + 112) & 8) != 0 )
                        {
                          v157 = *(int **)(*(_QWORD *)(v108 + 48) + 2848LL);
                        }
                        else
                        {
                          v157 = (int *)EngTextOut;
                        }
                        v222[0] = v157;
                        if ( v157 == (int *)SpTextOut || v157 == (int *)BmpDevTextOut )
                        {
                          if ( (*(_DWORD *)(v199 + 12) & 0x10010000) != 0 )
                          {
                            *(_QWORD *)(v108 + 104) = v14;
                            v162 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                            if ( v162 )
                            {
                              *(_QWORD *)(v162 + 304) = v14;
                            }
                          }
                        }
                        else
                        {
                          v158 = *(_DWORD *)(v199 + 12);
                          if ( (v158 & 0x10000) != 0 )
                          {
                            v159 = *v14;
                            if ( (v158 & 0x10000000) != 0
                               ? (*((_DWORD *)v159 + 19) & 0x4000) == 0
                               : (*((_DWORD *)v159 + 18) & 0x1000000) == 0 )
                            {
                              if ( v157 != (int *)EngTextOut )
                              {
                                *(_QWORD *)(v108 + 104) = v14;
                                v161 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                                if ( v161 )
                                {
                                  *(_QWORD *)(v161 + 304) = v14;
                                }
                              }
                              v222[0] = (int *)SpTextOut;
                            }
                          }
                        }
                        if ( (v15 & 0x40) != 0 )
                        {
                          if ( (v235 & 0x1400) != 0 )
                          {
                            if ( !(unsigned int)bProxyDrvTextOut(
                                                  (struct XDCOBJ *)v14,
                                                  (struct SURFACE *)v108,
                                                  &pstro,
                                                  &v223,
                                                  0LL,
                                                  0LL,
                                                  v197,
                                                  v200,
                                                  v123,
                                                  (struct RFONTOBJ *)&v199,
                                                  (struct PDEVOBJ *)&v201,
                                                  *((_DWORD *)*v14 + 18),
                                                  &rclBkGround) )
                            {
                              v15 = 0;
                            }
                            goto LABEL_383;
                          }
                          PATHMEMOBJ::PATHMEMOBJ((__int64)&ppo);
                          if ( !v215
                            || ((v235 & 0x1400) == 0
                              ? (v164 = ESTROBJ::bTextToPathWorkhorse(&pstro, (struct EPATHOBJ *)&ppo))
                              : (v164 = ESTROBJ::bLinkedTextToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)&ppo, v163)),
                                !v164
                             || ppo.cCurves > 1
                             && !(unsigned int)EPATHOBJ::bTextOutSimpleFill(
                                                 &ppo,
                                                 (struct XDCOBJ *)v14,
                                                 (struct RFONTOBJ *)&v199,
                                                 (struct PDEVOBJ *)&v201,
                                                 (struct SURFACE *)v108,
                                                 &v223,
                                                 v197,
                                                 v123)) )
                          {
                            v15 = 0;
                          }
                          goto LABEL_351;
                        }
                        ++*(_DWORD *)(v108 + 92);
                        if ( (v15 & 4) == 0 )
                        {
                          if ( (v235 & 0x1400) != 0 )
                          {
                            if ( !(unsigned int)bProxyDrvTextOut(
                                                  (struct XDCOBJ *)v14,
                                                  (struct SURFACE *)v108,
                                                  &pstro,
                                                  &v223,
                                                  (struct _RECTL *)v65,
                                                  v136,
                                                  v197,
                                                  v200,
                                                  v123,
                                                  (struct RFONTOBJ *)&v199,
                                                  (struct PDEVOBJ *)&v201,
                                                  0,
                                                  &rclBkGround) )
                            {
                              v15 = 0;
                            }
                          }
                          else
                          {
                            v165 = *((_QWORD *)*v14 + 6);
                            if ( (*(_DWORD *)(v165 + 40) & 0x8080) == 0x80 && !*(_DWORD *)(v199 + 92) )
                            {
                              v166 = *(_QWORD *)(SGDGetSessionState(v165) + 32);
                              v208[0] = *(struct _SURFOBJ **)(v166 + 23400);
                              GreAcquireSemaphore((__int64)v208[0]);
                              for ( i = *(_QWORD *)(v166 + 23392); i; i = *(_QWORD *)(i + 32) )
                              {
                                if ( *(_QWORD *)i == *(_QWORD *)(*(_QWORD *)(v199 + 128) + 80LL) )
                                {
                                  ++*(_DWORD *)(i + 12);
                                }
                              }
                              SEMOBJ::vUnlock((SEMOBJ *)v208);
                              v123 = v206;
                            }
                            v193 = v123;
                            v192 = (struct _POINTL *)v200;
                            p_rclBounds = (struct _XLATEOBJ *)v136;
                            v150 = (_DWORD *)(v108 + 92);
                            if ( !((unsigned int (__fastcall *)(__int64, STROBJ *, __int64, struct _CLIPOBJ *, ERECTL *))v222[0])(
                                    v108 + 24,
                                    &pstro,
                                    v199,
                                    &v223,
                                    v65) )
                            {
                              v15 = 0;
                            }
                            v168 = *((_QWORD *)*v14 + 6);
                            if ( (*(_DWORD *)(v168 + 40) & 0x8080) != 0x80 )
                            {
                              goto LABEL_384;
                            }
                            v150 = (_DWORD *)(v108 + 92);
                            if ( *(_DWORD *)(v199 + 92) )
                            {
                              goto LABEL_384;
                            }
                            v169 = *(_QWORD *)(SGDGetSessionState(v168) + 32);
                            v208[0] = *(struct _SURFOBJ **)(v169 + 23400);
                            GreAcquireSemaphore((__int64)v208[0]);
                            for ( j = *(_QWORD *)(v169 + 23392); j; j = *(_QWORD *)(j + 32) )
                            {
                              if ( *(_QWORD *)j == *(_QWORD *)(*(_QWORD *)(v199 + 128) + 80LL) )
                              {
                                v171 = *(_DWORD *)(j + 12);
                                if ( v171 )
                                {
                                  *(_DWORD *)(j + 12) = v171 - 1;
                                }
                              }
                            }
                            SEMOBJ::vUnlock((SEMOBJ *)v208);
                          }
LABEL_383:
                          v150 = (_DWORD *)(v108 + 92);
LABEL_384:
                          *(_QWORD *)(v108 + 104) = 0LL;
                          v172 = 0LL;
                          v173 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                          if ( v173 )
                          {
                            v172 = *v173;
                          }
                          if ( v172 )
                          {
                            *(_QWORD *)(v172 + 304) = 0LL;
                          }
                          goto LABEL_388;
                        }
                        PATHMEMOBJ::PATHMEMOBJ((__int64)&ppo);
                        if ( !v215
                          || !(unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)&ppo) )
                        {
                          goto LABEL_360;
                        }
                        if ( (v235 & 0x1400) != 0 )
                        {
                          if ( !(unsigned int)bProxyDrvTextOut(
                                                (struct XDCOBJ *)v14,
                                                (struct SURFACE *)v108,
                                                &pstro,
                                                &v223,
                                                (struct _RECTL *)v65,
                                                v136,
                                                v197,
                                                v200,
                                                v123,
                                                (struct RFONTOBJ *)&v199,
                                                0LL,
                                                0,
                                                &rclBkGround) )
                          {
                            goto LABEL_360;
                          }
                        }
                        else
                        {
                          v193 = v123;
                          v192 = (struct _POINTL *)v200;
                          p_rclBounds = (struct _XLATEOBJ *)v136;
                          if ( !((unsigned int (__fastcall *)(__int64, STROBJ *, __int64, struct _CLIPOBJ *, ERECTL *))v222[0])(
                                  v108 + 24,
                                  &pstro,
                                  v199,
                                  &v223,
                                  v65) )
                          {
                            goto LABEL_360;
                          }
                        }
                        if ( (unsigned int)EPATHOBJ::bTextOutSimpleFill(
                                             &ppo,
                                             (struct XDCOBJ *)v14,
                                             (struct RFONTOBJ *)&v199,
                                             (struct PDEVOBJ *)&v201,
                                             (struct SURFACE *)v108,
                                             &v223,
                                             v197,
                                             v123) )
                        {
LABEL_361:
                          v15 &= ~4u;
LABEL_351:
                          PATHMEMOBJ::~PATHMEMOBJ((__int64)&ppo);
                          goto LABEL_383;
                        }
LABEL_360:
                        v15 = 0;
                        goto LABEL_361;
                      }
                      PATHMEMOBJ::PATHMEMOBJ((__int64)&ppo);
                      if ( v215 )
                      {
                        if ( (v15 & 2) != 0 && !(unsigned int)EPATHOBJ::bAddPolygon((EPATHOBJ *)&ppo, v142, &v237)
                          || (v15 & 0x10) != 0 && !(unsigned int)EPATHOBJ::bAddPolygon((EPATHOBJ *)&ppo, v142, &v244)
                          || (v195 = v198,
                              !(unsigned int)EPATHOBJ::bTextOutSimpleFill(
                                               &ppo,
                                               (struct XDCOBJ *)v14,
                                               (struct RFONTOBJ *)&v199,
                                               (struct PDEVOBJ *)&v201,
                                               (struct SURFACE *)v108,
                                               &v223,
                                               v200,
                                               v123)) )
                        {
                          v15 = 0;
                          v195 = v198;
                        }
                      }
                      PATHMEMOBJ::~PATHMEMOBJ((__int64)&ppo);
                    }
                    else
                    {
                      v136 = (struct _RECTL *)v222[0];
                    }
                    v141 = v195;
                    goto LABEL_279;
                  }
                  v85 = ESTROBJ::bOpaqueArea((ESTROBJ *)&pstro, (struct _POINTFIX *)&v244, &pstro.rclBkGround);
                  v86 = pstro.rclBkGround.right;
                  v203 = v85;
                  v87 = pstro.rclBkGround.left;
                  if ( (*(_DWORD *)(v199 + 12) & 0x10000000) != 0 )
                  {
                    v87 = pstro.rclBkGround.left - 1;
                    v86 = pstro.rclBkGround.right + 1;
                    --pstro.rclBkGround.left;
                    ++pstro.rclBkGround.right;
                  }
                  if ( (v235 & 0x1400) != 0 )
                  {
                    ESTROBJ::vEudcOpaqueArea((ESTROBJ *)&pstro, (struct _POINTFIX *)&v244, v85);
                    v86 = pstro.rclBkGround.right;
                    v87 = pstro.rclBkGround.left;
                  }
                  v60 = (unsigned int)rclBkGround.left;
                  v61 = rclBkGround.right;
                  if ( rclBkGround.left == rclBkGround.right
                    || (v62 = rclBkGround.top, v63 = rclBkGround.bottom, rclBkGround.top == rclBkGround.bottom) )
                  {
                    rclBkGround = pstro.rclBkGround;
                    v63 = pstro.rclBkGround.bottom;
                    v61 = pstro.rclBkGround.right;
                    v62 = pstro.rclBkGround.top;
                    v60 = (unsigned int)pstro.rclBkGround.left;
                  }
                  else
                  {
                    if ( v87 < rclBkGround.left )
                    {
                      v60 = (unsigned int)v87;
                    }
                    rclBkGround.left = v60;
                    if ( pstro.rclBkGround.top < rclBkGround.top )
                    {
                      v62 = pstro.rclBkGround.top;
                    }
                    rclBkGround.top = v62;
                    if ( v86 > rclBkGround.right )
                    {
                      v61 = v86;
                    }
                    rclBkGround.right = v61;
                    if ( pstro.rclBkGround.bottom > rclBkGround.bottom )
                    {
                      v63 = pstro.rclBkGround.bottom;
                      rclBkGround.bottom = pstro.rclBkGround.bottom;
                    }
                  }
                  if ( a9 == 2 )
                  {
                    if ( v203 )
                    {
                      v15 |= 0x10u;
                    }
                    else
                    {
                      p_rclBkGround = &pstro.rclBkGround;
                    }
                  }
                  if ( v87 >= v86 || (v88 = 0, pstro.rclBkGround.top >= pstro.rclBkGround.bottom) )
                  {
                    v88 = 1;
                  }
                  if ( (v15 & 8) == 0
                    || v221.left > v87
                    || v221.right < v86
                    || v221.top > pstro.rclBkGround.top
                    || v221.bottom < pstro.rclBkGround.bottom
                    || v88 )
                  {
                    if ( !p_rclBkGround )
                    {
                      if ( v88 )
                      {
                        goto LABEL_138;
                      }
                      goto LABEL_137;
                    }
                  }
                  else
                  {
                    p_rclBkGround = &v221;
                    v15 &= ~8u;
                  }
                  if ( p_rclBkGround->left >= p_rclBkGround->right || p_rclBkGround->top >= p_rclBkGround->bottom )
                  {
LABEL_138:
                    if ( (v198 & 0xA0) != 0 )
                    {
                      if ( v233 )
                      {
                        v65 = (ERECTL *)v234;
                        if ( !ERECTL::bEmpty((ERECTL *)v234) )
                        {
                          do
                          {
                            if ( (_DWORD)v60 == v61 || v62 == v63 )
                            {
                              rclBkGround = *v89;
                            }
                            else
                            {
                              if ( v89->left < (int)v60 )
                              {
                                LODWORD(v60) = v89->left;
                              }
                              v90 = v89->top;
                              rclBkGround.left = v60;
                              if ( v90 < v62 )
                              {
                                v62 = v90;
                              }
                              v91 = v89->right;
                              rclBkGround.top = v62;
                              if ( v91 > v61 )
                              {
                                v61 = v91;
                              }
                              v92 = v89->bottom;
                              rclBkGround.right = v61;
                              if ( v92 > v63 )
                              {
                                rclBkGround.bottom = v92;
                              }
                            }
                          }
                          while ( !ERECTL::bEmpty((ERECTL *)&v89[1]) );
                        }
                      }
                      else
                      {
                        v15 |= 4u;
                      }
                    }
                    if ( (v20 & 4) == 0 )
                    {
                      goto LABEL_174;
                    }
                    v93 = v221.left <= (int)v60;
                    if ( v221.left <= (int)v60 )
                    {
                      if ( v221.right >= v61 && v221.top <= rclBkGround.top && v221.bottom >= rclBkGround.bottom )
                      {
                        LOBYTE(v20) = -5;
                        goto LABEL_174;
                      }
                      v93 = v221.left <= (int)v60;
                    }
                    if ( !v93 )
                    {
                      v60 = (unsigned int)v221.left;
                    }
                    rclBkGround.left = v60;
                    if ( v221.top > v62 )
                    {
                      v62 = v221.top;
                    }
                    rclBkGround.top = v62;
                    if ( v221.right < v61 )
                    {
                      v61 = v221.right;
                    }
                    rclBkGround.right = v61;
                    if ( v221.bottom < v63 )
                    {
                      v63 = v221.bottom;
                    }
                    rclBkGround.bottom = v63;
                    if ( v61 >= (int)v60 )
                    {
                      if ( v63 < v62 )
                      {
                        v62 = v63;
                        rclBkGround.top = v63;
                      }
                    }
                    else
                    {
                      v60 = (unsigned int)v61;
                      rclBkGround.left = v61;
                    }
                    goto LABEL_174;
                  }
LABEL_137:
                  v15 |= 1u;
                  goto LABEL_138;
                }
                v63 = rclBkGround.bottom;
                v15 = 0;
                v61 = rclBkGround.right;
                v62 = rclBkGround.top;
                v60 = (unsigned int)rclBkGround.left;
                v196 = 1;
              }
              v94 = 0;
              goto LABEL_178;
            }
          }
          rclBkGround = v221;
        }
      }
      v60 = (unsigned int)rclBkGround.left;
      v62 = rclBkGround.top;
      v61 = rclBkGround.right;
      v63 = rclBkGround.bottom;
      goto LABEL_75;
    }
  }
  v15 = 0;
LABEL_426:
  LOBYTE(v12) = v15 != 0;
  return v12;
}
