/*
 * XREFs of ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 * Callers:
 *     EngStretchBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 *     ?StretchDIBDirect@@YAHPEAXJKKPEAU_RECTL@@0JKK111K@Z
 *     ?vInitBuffer@@YAXPEAU_XRUNLEN@@PEAU_RECTL@@K@Z
 *     ?vInitStrDDA@@YAXPEAU_STRDDA@@PEAU_RECTL@@11@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngHTBlt
 */

__int64 __fastcall EngStretchBltOld(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct tagCOLORADJUSTMENT *a6,
        struct _POINTL *a7,
        struct _RECTL *a8,
        struct _RECTL *a9,
        struct _POINTL *a10,
        unsigned int a11,
        int *a12)
{
  struct _SURFOBJ *v12; // r10
  struct _SURFOBJ *v13; // r11
  struct _RECTL *v14; // r12
  unsigned int v15; // r9d
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // eax
  struct _XRUNLEN *(**v19)(struct _STRDDA *, struct _STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // rdi
  __int64 v20; // rbx
  __int64 v21; // r15
  unsigned int v22; // r14d
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  int v26; // ecx
  LONG bottom; // eax
  LONG top; // r10d
  LONG v29; // r8d
  LONG right; // eax
  LONG left; // r9d
  LONG v32; // edx
  int v33; // eax
  int v34; // r11d
  int v35; // ecx
  struct _SURFOBJ *v36; // rax
  LONG v37; // ecx
  LONG v38; // eax
  unsigned __int64 v39; // r13
  int v40; // r9d
  int v41; // ecx
  LONG v42; // r8d
  LONG v43; // edx
  LONG v44; // edx
  SURFOBJ *v45; // rax
  int v46; // eax
  struct _XRUNLEN *(*v47)(struct _STRDDA *, struct _STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // rax
  int v48; // r13d
  LONG v49; // ecx
  LONG v50; // eax
  unsigned __int64 v51; // r13
  int v52; // eax
  Gre::Base *v53; // rcx
  struct Gre::Base::SESSION_GLOBALS *v54; // r9
  BOOL (__stdcall *v55)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r13
  struct _SURFOBJ *v56; // rbx
  int v57; // eax
  BOOL (__stdcall *v58)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  unsigned __int64 v59; // r9
  __int64 v60; // r8
  int v61; // eax
  int v62; // ecx
  __int64 v63; // rcx
  int v64; // ecx
  unsigned int v65; // r9d
  LONG v66; // r11d
  int v67; // r10d
  struct _RECTL *v68; // rcx
  int v69; // r8d
  int v70; // edx
  unsigned int v71; // r8d
  int v72; // edx
  XCLIPOBJ *v73; // rdi
  struct _RECTL *v74; // rbx
  int v75; // eax
  LONG v76; // ecx
  LONG v77; // edx
  LONG v78; // eax
  struct _RECTL *v79; // rdx
  LONG v80; // eax
  LONG v81; // ecx
  LONG v82; // edx
  LONG v83; // r8d
  unsigned int v84; // eax
  unsigned int v85; // eax
  __int64 v86; // rbx
  struct _SURFOBJ *v87; // rcx
  unsigned int v88; // r8d
  unsigned int v89; // eax
  __int64 v90; // rcx
  __int64 v91; // rbx
  struct _RECTL *v92; // r11
  SIZEL v93; // r12
  unsigned int v94; // r8d
  unsigned int v95; // r8d
  _QWORD *v96; // r15
  LONG v97; // r9d
  int i; // r10d
  int v99; // edx
  __int64 v100; // rax
  unsigned __int64 v101; // rbx
  XCLIPOBJ *v103; // r15
  __int64 v104; // r9
  PVOID pvBits; // [rsp+20h] [rbp-408h]
  __int64 v106; // [rsp+38h] [rbp-3F0h]
  __int64 v107; // [rsp+40h] [rbp-3E8h]
  struct _RECTL *v108; // [rsp+48h] [rbp-3E0h]
  struct _RECTL *v109; // [rsp+50h] [rbp-3D8h]
  unsigned int v110; // [rsp+70h] [rbp-3B8h]
  LONG v111; // [rsp+70h] [rbp-3B8h]
  int v112; // [rsp+74h] [rbp-3B4h]
  int v113; // [rsp+74h] [rbp-3B4h]
  int v114; // [rsp+74h] [rbp-3B4h]
  int v115; // [rsp+74h] [rbp-3B4h]
  unsigned int v116; // [rsp+78h] [rbp-3B0h]
  signed int v117; // [rsp+78h] [rbp-3B0h]
  unsigned int v118; // [rsp+78h] [rbp-3B0h]
  int v119; // [rsp+7Ch] [rbp-3ACh]
  __int64 v120; // [rsp+80h] [rbp-3A8h] BYREF
  struct _RECTL *v121; // [rsp+88h] [rbp-3A0h]
  struct _SURFOBJ *v122; // [rsp+90h] [rbp-398h]
  unsigned __int64 v123; // [rsp+98h] [rbp-390h]
  __int64 v124; // [rsp+A0h] [rbp-388h] BYREF
  SIZEL sizl; // [rsp+A8h] [rbp-380h]
  __int64 v126; // [rsp+B0h] [rbp-378h]
  struct tagCOLORADJUSTMENT *v127; // [rsp+B8h] [rbp-370h]
  struct _SURFOBJ *v128; // [rsp+C0h] [rbp-368h] BYREF
  unsigned __int64 v129; // [rsp+C8h] [rbp-360h]
  struct REGION *v130; // [rsp+D0h] [rbp-358h] BYREF
  __int64 *v131; // [rsp+D8h] [rbp-350h] BYREF
  char v132; // [rsp+E0h] [rbp-348h]
  int v133; // [rsp+E4h] [rbp-344h]
  XCLIPOBJ *v134; // [rsp+E8h] [rbp-340h]
  unsigned __int64 v135; // [rsp+F0h] [rbp-338h]
  struct _XRUNLEN *(**v136)(struct _STRDDA *, struct _STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+F8h] [rbp-330h]
  __int64 *v137; // [rsp+100h] [rbp-328h]
  __int64 v138; // [rsp+108h] [rbp-320h] BYREF
  char v139; // [rsp+110h] [rbp-318h]
  int v140; // [rsp+114h] [rbp-314h]
  int v141; // [rsp+118h] [rbp-310h]
  _DWORD *v142; // [rsp+120h] [rbp-308h]
  unsigned __int64 v143; // [rsp+128h] [rbp-300h]
  HSURF hsurf; // [rsp+130h] [rbp-2F8h]
  int *v145; // [rsp+138h] [rbp-2F0h]
  struct _XRUNLEN *(**v146)(struct _STRDDA *, struct _STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+140h] [rbp-2E8h]
  int v147; // [rsp+148h] [rbp-2E0h]
  __int64 *v148; // [rsp+150h] [rbp-2D8h]
  __int64 v149; // [rsp+158h] [rbp-2D0h] BYREF
  char v150; // [rsp+160h] [rbp-2C8h]
  int v151; // [rsp+164h] [rbp-2C4h]
  unsigned __int64 v152; // [rsp+168h] [rbp-2C0h]
  unsigned __int64 v153; // [rsp+170h] [rbp-2B8h]
  struct _CLIPOBJ *v154; // [rsp+178h] [rbp-2B0h]
  struct _XRUNLEN *(**v155)(struct _STRDDA *, struct _STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+180h] [rbp-2A8h]
  _DWORD v156[4]; // [rsp+188h] [rbp-2A0h] BYREF
  __int64 v157; // [rsp+198h] [rbp-290h]
  int v158; // [rsp+1A0h] [rbp-288h]
  int v159; // [rsp+1A4h] [rbp-284h]
  _DWORD v160[4]; // [rsp+1A8h] [rbp-280h] BYREF
  __int64 v161; // [rsp+1B8h] [rbp-270h]
  int v162; // [rsp+1C0h] [rbp-268h]
  int v163; // [rsp+1C4h] [rbp-264h]
  __int64 v164; // [rsp+1C8h] [rbp-260h] BYREF
  __int64 v165; // [rsp+1D0h] [rbp-258h] BYREF
  __int64 v166; // [rsp+1D8h] [rbp-250h] BYREF
  void (*const near *v167)(struct _STRRUN *, struct _XRUNLEN *, struct SURFACE *, struct _CLIPOBJ *); // [rsp+1E0h] [rbp-248h]
  int *v168; // [rsp+1E8h] [rbp-240h]
  struct _RECTL si128; // [rsp+1F0h] [rbp-238h] BYREF
  __int64 v170; // [rsp+200h] [rbp-228h] BYREF
  LONG v171; // [rsp+208h] [rbp-220h]
  __int32 v172; // [rsp+20Ch] [rbp-21Ch]
  struct _RECTL v173; // [rsp+210h] [rbp-218h] BYREF
  struct _RECTL v174; // [rsp+220h] [rbp-208h] BYREF
  __m128i v175; // [rsp+230h] [rbp-1F8h] BYREF
  __int128 v176; // [rsp+240h] [rbp-1E8h] BYREF
  struct _RECTL v177; // [rsp+250h] [rbp-1D8h] BYREF
  int v178; // [rsp+260h] [rbp-1C8h]
  __int128 v179; // [rsp+268h] [rbp-1C0h] BYREF
  __int128 v180; // [rsp+278h] [rbp-1B0h] BYREF
  struct _RECTL v181; // [rsp+288h] [rbp-1A0h] BYREF
  _BYTE v182[160]; // [rsp+2A0h] [rbp-188h] BYREF
  _BYTE v183[4]; // [rsp+340h] [rbp-E8h] BYREF
  char v184[156]; // [rsp+344h] [rbp-E4h] BYREF

  v134 = (XCLIPOBJ *)a4;
  v128 = a3;
  v12 = a2;
  v122 = a2;
  v13 = a1;
  v136 = (struct _XRUNLEN *(**)(struct _STRDDA *, struct _STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))a1;
  v135 = (unsigned __int64)a5;
  v154 = a4;
  v127 = a6;
  v137 = (__int64 *)a7;
  v121 = a8;
  v14 = a9;
  v148 = (__int64 *)a10;
  v15 = a11;
  v110 = a11;
  v145 = a12;
  if ( a11 - 1 > 3 )
  {
    return 0LL;
  }
  v129 = (unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL);
  v153 = v129;
  v16 = (unsigned __int64)&a2[-1].pvScan0 & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64);
  v143 = (unsigned __int64)&a3[-1].pvScan0 & -(__int64)(a3 != 0LL);
  *(_QWORD *)&v174.left = v143;
  if ( !v129 )
  {
    return 0LL;
  }
  if ( !v16 )
  {
    return 0LL;
  }
  v17 = *(_DWORD *)(((unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL)) + 0x60);
  if ( (unsigned int)(v17 - 7) <= 2 )
  {
    return 0LL;
  }
  v18 = *(_DWORD *)(v16 + 96);
  if ( v18 == 9 || v17 == 10 || v18 == 10 )
  {
    return 0LL;
  }
  if ( a9->left != a9->right && a9->top != a9->bottom && a8->left != a8->right && a8->top != a8->bottom )
  {
    v19 = *(struct _XRUNLEN *(***)(struct _STRDDA *, struct _STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))(((unsigned __int64)&v13[-1].pvScan0 & -(__int64)(v13 != 0LL)) + 0x30);
    v146 = v19;
    v155 = v19;
    v20 = *(_QWORD *)(v16 + 48);
    v149 = 0LL;
    v150 = 0;
    v151 = 0;
    v181 = *a9;
    v21 = v16;
    v22 = 1;
    if ( v12->iType == 1 && v20 && (*(_DWORD *)(v20 + 40) & 0x20000) != 0 )
    {
      if ( !(unsigned int)MulCopyDeviceToDIB(v12, (struct SURFMEM *)&v149, &v181) )
      {
LABEL_223:
        v22 = 0;
        goto LABEL_203;
      }
      if ( !v149 )
      {
LABEL_203:
        SURFMEM::~SURFMEM((__int64)&v149);
        return v22;
      }
      v14 = &v181;
      v12 = (struct _SURFOBJ *)((v149 + 24) & -(__int64)(v149 != 0));
      v122 = v12;
      v21 = (unsigned __int64)&v12[-1].pvScan0 & -(__int64)(v12 != 0LL);
      v20 = *(_QWORD *)(v21 + 0x30);
      v13 = (struct _SURFOBJ *)v136;
      v15 = a11;
    }
    if ( !v135 || (v23 = 1, (*(_DWORD *)(v135 + 4) & 8) == 0) )
    {
      v23 = 0;
    }
    v116 = v23;
    v147 = v23;
    if ( v23 )
    {
      if ( v12->iType )
      {
        goto LABEL_223;
      }
      if ( v13->iType != 1 )
      {
        goto LABEL_223;
      }
      v24 = (__int64)v128;
      if ( v128 )
      {
        goto LABEL_223;
      }
    }
    else
    {
      v24 = (__int64)v128;
    }
    if ( v15 == 4 )
    {
      if ( v23 )
      {
        goto LABEL_223;
      }
      v25 = EngHTBlt(
              v13,
              v12,
              v24,
              (CLIPOBJ *)v134,
              (struct XLATE *)v135,
              v127,
              v137,
              (Gre::Base *)a8,
              &v14->left,
              v148,
              0,
              0LL);
      if ( v25 == -1 )
      {
        goto LABEL_223;
      }
      if ( v25 )
      {
        if ( v25 == 1 )
        {
          goto LABEL_203;
        }
      }
      else
      {
        v110 = 3;
      }
    }
    v26 = 0;
    v112 = 0;
    bottom = a8->bottom;
    top = a8->top;
    v29 = bottom;
    if ( bottom < top )
    {
      v29 = a8->top;
      a8->top = bottom;
      a8->bottom = top;
      v26 = 2;
      v112 = 2;
      top = bottom;
    }
    right = a8->right;
    left = a8->left;
    v32 = right;
    if ( right < a8->left )
    {
      v32 = a8->left;
      a8->left = right;
      a8->right = left;
      v112 = v26 | 1;
      left = right;
    }
    v33 = v110;
    if ( v110 >= 3 || (v34 = 1, v143) )
    {
      v34 = 0;
    }
    v119 = v34;
    if ( v34 && v32 - left >= v14->right - v14->left )
    {
      if ( v29 - top >= v14->bottom - v14->top )
      {
        v34 = 0;
      }
      v119 = v34;
    }
    v141 = v34;
    if ( !v34 )
    {
      if ( v110 < 3 )
      {
        v33 = 3;
      }
      v110 = v33;
    }
    v142 = (_DWORD *)(v129 + 112);
    v152 = v129 + 112;
    v35 = *(_DWORD *)(v129 + 112);
    if ( (v35 & 0x40000) == 0 )
    {
      if ( v135 && (*(_DWORD *)(v135 + 4) & 1) == 0 )
      {
        v36 = v122;
      }
      else
      {
        v36 = v122;
        if ( !v122->iType )
        {
          goto LABEL_54;
        }
      }
      if ( *(_WORD *)(v129 + 100) )
      {
        if ( (v35 & 2) != 0 && !v112 && !v128 )
        {
          v40 = v14->left;
          if ( v14->left >= 0 )
          {
            v41 = v14->top;
            if ( v41 >= 0 )
            {
              v42 = v14->right;
              if ( v42 <= v36->sizlBitmap.cx )
              {
                v43 = v14->bottom;
                if ( v43 <= v36->sizlBitmap.cy )
                {
                  v179 = 0LL;
                  LODWORD(v123) = v42 - v40;
                  sizl.cx = v42 - v40;
                  v44 = v43 - v41;
                  LODWORD(v126) = v44;
                  sizl.cy = v44;
                  if ( v42 - v40 <= a8->right - a8->left && v44 <= a8->bottom - a8->top )
                  {
                    hsurf = (HSURF)EngCreateBitmap(sizl, 0, *((_DWORD *)v136 + 18), 0, 0LL);
                    v45 = EngLockSurface(hsurf);
                    sizl = (SIZEL)v45;
                    if ( v45 )
                    {
                      v45->iUniq = 0;
                      *((_QWORD *)&v179 + 1) = __PAIR64__(v126, v123);
                      if ( (*(_DWORD *)(v21 + 112) & 0x400) != 0 )
                      {
                        v46 = (*(__int64 (__fastcall **)(SURFOBJ *, struct _SURFOBJ *, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))(v20 + 2816))(
                                v45,
                                v122,
                                0LL,
                                v135,
                                &v179,
                                v14);
                      }
                      else
                      {
                        v46 = ((__int64 (__fastcall *)(SURFOBJ *, struct _SURFOBJ *, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))EngCopyBits)(
                                v45,
                                v122,
                                0LL,
                                v135,
                                &v179,
                                v14);
                      }
                      if ( !v46
                        || (v47 = v19[353]) == 0LL
                        || !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v47)(
                              v136,
                              sizl,
                              0LL,
                              v134,
                              0LL,
                              v127,
                              v137,
                              a8,
                              &v179,
                              v148,
                              v110) )
                      {
                        v22 = 0;
                      }
                      EngUnlockSurface(*(SURFOBJ **)&sizl);
                      EngDeleteSurface(hsurf);
                      goto LABEL_203;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_54:
    v131 = 0LL;
    v132 = 0;
    v133 = 0;
    v175 = 0LL;
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v182);
    v37 = *(_DWORD *)(v21 + 60);
    v38 = *(_DWORD *)(v21 + 56);
    *(_QWORD *)&si128.left = 0LL;
    si128.right = v38;
    si128.bottom = v37;
    v173 = 0LL;
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v120);
    LOWORD(v123) = *(_WORD *)(v129 + 100);
    if ( (_WORD)v123 || *(_QWORD *)(v129 + 32) == *(_QWORD *)(v21 + 32) )
    {
      v175 = *(__m128i *)a8;
      v48 = _mm_cvtsi128_si32(v175);
      LODWORD(v170) = v48 - 1;
      HIDWORD(v170) = v175.m128i_i32[1] - 1;
      LODWORD(v126) = _mm_cvtsi128_si32(_mm_srli_si128(v175, 8));
      v171 = v126 + 1;
      v172 = _mm_srli_si128(v175, 8).m128i_i32[1] + 1;
      v49 = *(_DWORD *)(v129 + 60);
      v50 = *(_DWORD *)(v129 + 56);
      *(_QWORD *)&v177.left = 0LL;
      v177.right = v50;
      v177.bottom = v49;
      ERECTL::operator*=((int *)&v170, &v177.left);
      if ( ERECTL::bEmpty((ERECTL *)&v170) )
      {
        goto LABEL_202;
      }
      if ( (_WORD)v123
        || (int)v170 <= v14->right && v171 >= v14->left && SHIDWORD(v170) <= v14->bottom && v172 >= v14->top )
      {
        v175.m128i_i32[0] = v48 - v170;
        v175.m128i_i32[1] -= HIDWORD(v170);
        v175.m128i_i32[2] = v126 - v170;
        v175.m128i_i32[3] -= HIDWORD(v170);
        v156[3] = 0;
        v159 = 0;
        v156[1] = v171 - v170 + 1;
        v156[2] = v172 - HIDWORD(v170) + 1;
        v157 = 0LL;
        v51 = v129;
        if ( v116 )
        {
          v52 = *(_DWORD *)(v21 + 96);
        }
        else
        {
          v52 = *(_DWORD *)(v129 + 96);
        }
        v156[0] = v52;
        v158 = *v142 & 0x40000;
        LODWORD(v109) = 0;
        LODWORD(v108) = 0;
        LODWORD(v107) = 1;
        LODWORD(v106) = 0;
        LODWORD(pvBits) = 0;
        SURFMEM::bCreateDIB(
          (__int64)&v131,
          (__int64)v156,
          0LL,
          0LL,
          (__int64)pvBits,
          0LL,
          0LL,
          v106,
          v107,
          (__int64)v108,
          (__int64)v109);
        if ( !v131 )
        {
          goto LABEL_222;
        }
        v124 = v170;
        if ( !v120 )
        {
          goto LABEL_222;
        }
        v170 = 0LL;
        v171 -= v124;
        v172 -= HIDWORD(v124);
        RGNOBJ::vSet((__int64)&v120, (__int64)&v170);
        XCLIPOBJ::vSetup((__int64)v182, v120, (__int64)&v170, 1LL);
        v164 = *(_QWORD *)(v51 + 48);
        PDEVOBJ::vSync((__int64)&v164, v51 + 24, 0LL, 0LL);
        if ( v143 )
        {
          v54 = Gre::Base::Globals(v53);
          if ( (*v142 & 0x400) != 0 )
          {
            v55 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))v19[352];
          }
          else
          {
            v55 = EngCopyBits;
          }
          v127 = (struct tagCOLORADJUSTMENT *)EngCopyBits;
          ((void (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, char *, __int64 *, __int64 *))v55)(
            (unsigned __int64)(v131 + 3) & -(__int64)(v131 != 0LL),
            v129 + 24,
            0LL,
            (char *)v54 + 6896,
            &v170,
            &v124);
        }
        else
        {
          v127 = (struct tagCOLORADJUSTMENT *)EngCopyBits;
        }
        v39 = (unsigned __int64)v131;
        v137 = v131;
        v121 = (struct _RECTL *)&v175;
        v123 = (unsigned __int64)v182;
LABEL_97:
        v165 = *(_QWORD *)(v21 + 48);
        PDEVOBJ::vSync((__int64)&v165, (__int64)v122, 0LL, 0LL);
        ERECTL::operator*=(&si128.left, &v14->left);
        if ( !ERECTL::bEmpty((ERECTL *)&si128) )
        {
          v138 = 0LL;
          v139 = 0;
          v140 = 0;
          v176 = 0LL;
          if ( v112 || *(_WORD *)(v21 + 100) || (unsigned int)(*(_DWORD *)(v21 + 96) - 7) <= 1 )
          {
            v160[3] = 0;
            v163 = 0;
            v160[1] = si128.right - si128.left;
            v160[2] = si128.bottom - si128.top;
            v161 = 0LL;
            if ( v116 )
            {
              v57 = *(_DWORD *)(v21 + 96);
            }
            else
            {
              v57 = *(_DWORD *)(v39 + 96);
            }
            v160[0] = v57;
            v162 = *(_DWORD *)(v21 + 112) & 0x40000;
            LODWORD(v109) = 0;
            LODWORD(v108) = 0;
            LODWORD(v107) = 1;
            LODWORD(v106) = 0;
            LODWORD(pvBits) = 0;
            SURFMEM::bCreateDIB(
              (__int64)&v138,
              (__int64)v160,
              0LL,
              0LL,
              (__int64)pvBits,
              0LL,
              0LL,
              v106,
              v107,
              (__int64)v108,
              (__int64)v109);
            if ( !v138 )
            {
              goto LABEL_221;
            }
            DWORD2(v176) = si128.right - si128.left;
            HIDWORD(v176) = si128.bottom - si128.top;
            if ( (*(_DWORD *)(v21 + 112) & 0x400) != 0 )
            {
              v58 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v20 + 2816);
            }
            else
            {
              v58 = EngCopyBits;
            }
            v59 = 0LL;
            if ( !v116 )
            {
              v59 = v135;
            }
            ((void (__fastcall *)(__int64, __int64, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))v58)(
              (v138 + 24) & -(__int64)(v138 != 0),
              v21 + 24,
              0LL,
              v59,
              &v176,
              &si128);
            LODWORD(v176) = v14->left - si128.left;
            DWORD1(v176) = v14->top - si128.top;
            DWORD2(v176) = v14->right - si128.left;
            HIDWORD(v176) = v14->bottom - si128.top;
            v60 = v138;
            v21 = v138;
            v14 = (struct _RECTL *)&v176;
            v56 = 0LL;
            v122 = 0LL;
            si128.right -= si128.left;
            v61 = si128.bottom - si128.top;
            si128.bottom -= si128.top;
            *(_QWORD *)&si128.left = 0LL;
            if ( (v112 & 2) != 0 )
            {
              v62 = *(_DWORD *)(v138 + 88);
              if ( v62 <= 0 )
              {
                v63 = *(_QWORD *)(v138 + 72);
              }
              else
              {
                v63 = *(_QWORD *)(v138 + 72) + v62 * (v61 - 1);
              }
              *(_QWORD *)(v138 + 80) = v63;
              *(_DWORD *)(v138 + 88) = -*(_DWORD *)(v138 + 88);
              v60 = v138;
            }
            if ( (v112 & 1) != 0 )
            {
              v64 = *(_DWORD *)(v60 + 96);
              if ( (unsigned int)(v64 - 1) > 5 )
              {
LABEL_221:
                SURFMEM::~SURFMEM((__int64)&v138);
LABEL_222:
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v120);
                SURFMEM::~SURFMEM((__int64)&v131);
                goto LABEL_223;
              }
              ((void (__fastcall *)(__int64))(&apfnMirror)[v64])(v60);
            }
          }
          else
          {
            v56 = 0LL;
            if ( !v116 )
            {
              v56 = (struct _SURFOBJ *)v135;
            }
            v122 = v56;
          }
          v166 = *(_QWORD *)(v39 + 48);
          PDEVOBJ::vSync((__int64)&v166, v39 + 24, 0LL, 0LL);
          v113 = v14->right;
          LODWORD(v126) = v14->left;
          v65 = v113 - v126;
          if ( v113 - (int)v126 >= 128000000 )
          {
            goto LABEL_221;
          }
          v66 = v14->bottom;
          v117 = v14->top;
          v67 = v66 - v117;
          if ( v66 - v117 >= 128000000 )
          {
            goto LABEL_221;
          }
          v68 = v121;
          v69 = v121->right - v121->left;
          if ( v69 >= 128000000 )
          {
            goto LABEL_221;
          }
          v70 = v121->bottom - v121->top;
          if ( v70 >= 128000000 || v69 <= -128000000 || v70 <= -128000000 )
          {
            goto LABEL_221;
          }
          if ( v110 == 3 && !v128 && (!v56 || (HIDWORD(v56->dhsurf) & 1) != 0) )
          {
            v71 = *(_DWORD *)(v39 + 96);
            v72 = *(_DWORD *)(v21 + 96);
            if ( v71 == v72 && ((v72 - 3) & 0xFFFFFFFC) == 0 && v72 != 5 )
            {
              if ( v123 && *(_BYTE *)(v123 + 20) == 3 )
              {
                v174 = 0LL;
                *(_QWORD *)&si128.right = 0LL;
                *(_QWORD *)&si128.left = 0LL;
                v177 = 0LL;
                v178 = 0;
                v73 = v134;
                XCLIPOBJ::cEnumStart(v134, 0, 0, 4u, 0);
                v74 = v121;
                do
                {
                  v75 = XCLIPOBJ::bEnum(v73, 0x14u, (char *)&v177, 0LL);
                  v114 = v75;
                  if ( v177.left )
                  {
                    StretchDIBDirect(
                      *(char **)(v39 + 80),
                      *(_DWORD *)(v39 + 88),
                      *(_DWORD *)(v39 + 56),
                      *(_DWORD *)(v39 + 60),
                      v74,
                      *(char **)(v21 + 80),
                      *(_DWORD *)(v21 + 88),
                      *(_DWORD *)(v21 + 56),
                      *(_DWORD *)(v21 + 60),
                      v14,
                      &v174,
                      (struct _RECTL *)&v177.top,
                      *(_DWORD *)(v39 + 96));
                    v76 = si128.left;
                    v77 = si128.right;
                    if ( si128.left == si128.right || (v78 = si128.top, si128.top == si128.bottom) )
                    {
                      si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&v174);
                    }
                    else
                    {
                      if ( v174.left < si128.left )
                      {
                        v76 = v174.left;
                      }
                      si128.left = v76;
                      if ( v174.top < si128.top )
                      {
                        v78 = v174.top;
                      }
                      si128.top = v78;
                      if ( v174.right > si128.right )
                      {
                        v77 = v174.right;
                      }
                      si128.right = v77;
                      if ( v174.bottom > si128.bottom )
                      {
                        si128.bottom = v174.bottom;
                      }
                    }
                    v75 = v114;
                  }
                }
                while ( v75 );
                v19 = v146;
              }
              else
              {
                v79 = v121;
                if ( v123 && *(_BYTE *)(v123 + 20) == 1 )
                {
                  v79 = (struct _RECTL *)(v123 + 4);
                }
                StretchDIBDirect(
                  *(char **)(v39 + 80),
                  *(_DWORD *)(v39 + 88),
                  *(_DWORD *)(v39 + 56),
                  *(_DWORD *)(v39 + 60),
                  v121,
                  *(char **)(v21 + 80),
                  *(_DWORD *)(v21 + 88),
                  *(_DWORD *)(v21 + 56),
                  *(_DWORD *)(v21 + 60),
                  v14,
                  &si128,
                  v79,
                  v71);
              }
              v80 = si128.left;
              v173 = si128;
              v81 = si128.right;
              v82 = si128.top;
              v83 = si128.bottom;
              goto LABEL_200;
            }
          }
          if ( v113 < (int)v126 )
          {
            goto LABEL_221;
          }
          if ( v66 < v117 )
          {
            goto LABEL_221;
          }
          v84 = v67 + v65;
          if ( v67 + v65 < v65 || v84 >= 0x3FFFFFF5 )
          {
            goto LABEL_221;
          }
          v85 = 4 * v84 + 40;
          if ( v85 )
          {
            v86 = Win32AllocPool(v85, 1752462151LL);
            v68 = v121;
          }
          else
          {
            v86 = 0LL;
          }
          v126 = v86;
          if ( !v86 )
          {
            goto LABEL_221;
          }
          *v145 = 1;
          vInitStrDDA((struct _STRDDA *)v86, &si128, v14, v68);
          v173 = *(struct _RECTL *)v86;
          v87 = v122;
          if ( v122 )
          {
            if ( (BYTE4(v122->dhsurf) & 1) != 0 )
            {
              v87 = 0LL;
            }
            v122 = v87;
          }
          if ( v123 )
          {
            v123 &= -(__int64)(*(_BYTE *)(v123 + 20) != 0);
          }
          v167 = (&apfnWrite)[*(unsigned int *)(v39 + 96)];
          if ( v119 )
          {
            *(_DWORD *)(v86 + 20) = (v110 != 1) - 1;
          }
          v136 = (struct _XRUNLEN *(**)(struct _STRDDA *, struct _STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))*(&apfnRead + 3 * *(unsigned int *)(v21 + 96) + v110 - 1);
          v146 = v136;
          v88 = v173.right - v173.left;
          if ( v14->right - v14->left <= v121->right - v121->left )
          {
            if ( v88 + 3 < v88 )
            {
              goto LABEL_220;
            }
            v89 = (v88 + 3) >> 1;
            if ( v89 >= 0x15555553 )
            {
              goto LABEL_220;
            }
          }
          else
          {
            if ( v88 >= 0x15555553 )
            {
              goto LABEL_220;
            }
            v89 = v173.right - v173.left;
          }
          v90 = 12 * (v89 + 2);
          if ( v88 <= 0x5F5E100 && (unsigned int)v90 <= 0x2710000 )
          {
            v91 = AllocFreeTmpBuffer(v90);
            hsurf = (HSURF)v91;
            if ( v91 )
            {
              v168 = (int *)(v21 + 88);
              v92 = (struct _RECTL *)(*(_QWORD *)(v21 + 80) + *(_DWORD *)(v21 + 88) * si128.top);
              v121 = v92;
              v145 = 0LL;
              if ( v128 )
              {
                LODWORD(v145) = si128.left + *(_DWORD *)v148 - v14->left;
                v93 = (SIZEL)(*(_QWORD *)(v143 + 80)
                            + *(_DWORD *)(v143 + 88) * (si128.top + *((_DWORD *)v148 + 1) - v14->top));
              }
              else
              {
                v93 = 0LL;
              }
              sizl = v93;
              v118 = 0;
              if ( v119 )
              {
                v94 = -1;
                if ( v110 != 1 )
                {
                  v94 = 0;
                }
                vInitBuffer((struct _XRUNLEN *)(v91 + 8), &v173, v94);
                v118 = v95;
              }
              v96 = (_QWORD *)v126;
              *(_DWORD *)v91 = *(_DWORD *)(v126 + 4);
              v97 = si128.top;
              for ( i = 0; ; ++i )
              {
                v115 = i;
                v111 = v97;
                if ( v97 >= si128.bottom )
                {
                  break;
                }
                v143 = v91 + 4;
                v99 = *(_DWORD *)(v96[3] + 4LL * i);
                *(_DWORD *)(v91 + 4) = v99;
                if ( v99 )
                {
                  v100 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))v136)(
                           v96,
                           v91,
                           v92,
                           v93,
                           v122,
                           si128.left,
                           si128.right,
                           (_DWORD)v145);
                  ((void (__fastcall *)(__int64, __int64, unsigned __int64, unsigned __int64))v167)(
                    v91,
                    v100,
                    v39,
                    v123);
                  v92 = v121;
                  v97 = v111;
                  if ( v119 )
                  {
                    vInitBuffer((struct _XRUNLEN *)(v91 + 8), &v173, v118);
                    v97 = v111;
                  }
                  i = v115;
                }
                else if ( v119 )
                {
                  ((void (__fastcall *)(_QWORD *, __int64, struct _RECTL *, _QWORD, struct _SURFOBJ *, LONG, LONG, _DWORD))v136)(
                    v96,
                    v91,
                    v92,
                    0LL,
                    v122,
                    si128.left,
                    si128.right,
                    0);
                  v92 = v121;
                  v97 = v111;
                  i = v115;
                }
                v92 = (struct _RECTL *)((char *)v92 + *v168);
                v121 = v92;
                *(_DWORD *)v91 += *(_DWORD *)v143;
                if ( v93 )
                {
                  *(_QWORD *)&v93 += *(int *)(*(_QWORD *)&v174.left + 88LL);
                  sizl = v93;
                }
                ++v97;
              }
              FreeTmpBuffer(v91);
              Win32FreePool(v96);
              v83 = v173.bottom;
              v81 = v173.right;
              v82 = v173.top;
              v80 = v173.left;
LABEL_200:
              v101 = v129;
              if ( v39 == v129 )
              {
LABEL_201:
                SURFMEM::~SURFMEM((__int64)&v138);
                goto LABEL_202;
              }
              v173.left = v124 + v80;
              v173.top = HIDWORD(v124) + v82;
              v173.right = v124 + v81;
              v173.bottom = HIDWORD(v124) + v83;
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v130);
              if ( !v130 )
              {
                goto LABEL_205;
              }
              v103 = v134;
              if ( v134 )
              {
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v128);
                if ( !v128
                  || (RGNOBJ::vSet((__int64)&v128, (__int64)&v173),
                      LOBYTE(v104) = 8,
                      !(unsigned int)RGNOBJ::bMerge((__int64)&v130, (__int64)&v128, (__int64)v103 + 56, v104)) )
                {
                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v128);
LABEL_205:
                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v130);
                  goto LABEL_221;
                }
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v128);
              }
              else
              {
                RGNOBJ::vSet((__int64)&v130, (__int64)&v173);
              }
              v180 = *(_OWORD *)((char *)v130 + 56);
              if ( !v103 || (unsigned int)bIntersect((__int64)&v180, (__int64)v103 + 4, (__int64)&v180) )
              {
                ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v183, v130, (struct ERECTL *)&v180, 1LL);
                if ( !ERECTL::bEmpty((ERECTL *)v184) )
                {
                  LODWORD(v170) = v124 + v170;
                  HIDWORD(v170) += HIDWORD(v124);
                  v171 += v124;
                  v172 += HIDWORD(v124);
                  v124 = 0LL;
                  if ( (*v142 & 0x400) != 0 )
                  {
                    v127 = (struct tagCOLORADJUSTMENT *)v19[352];
                  }
                  ((void (__fastcall *)(unsigned __int64, unsigned __int64, _BYTE *, unsigned __int64, __int64 *, __int64 *))v127)(
                    v101 + 24,
                    (unsigned __int64)(v131 + 3) & -(__int64)(v131 != 0LL),
                    v183,
                    v135 & -(__int64)(v147 != 0),
                    &v170,
                    &v124);
                }
              }
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v130);
              goto LABEL_201;
            }
            v86 = v126;
          }
LABEL_220:
          Win32FreePool((void *)v86);
          goto LABEL_221;
        }
LABEL_202:
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v120);
        SURFMEM::~SURFMEM((__int64)&v131);
        goto LABEL_203;
      }
      v39 = v129;
      v137 = (__int64 *)v129;
    }
    else
    {
      v39 = v129;
      v137 = (__int64 *)v129;
    }
    v123 = (unsigned __int64)v134;
    v127 = (struct tagCOLORADJUSTMENT *)EngCopyBits;
    goto LABEL_97;
  }
  return 1LL;
}
