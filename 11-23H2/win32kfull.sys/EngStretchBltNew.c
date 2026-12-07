/*
 * XREFs of ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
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
 *     ?vInitStrDDAClip@@YAXPEAU_RECTL@@0000@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngHTBlt
 */

__int64 __fastcall EngStretchBltNew(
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
        unsigned int a11)
{
  struct tagCOLORADJUSTMENT *v13; // rdx
  __int64 *v14; // r8
  struct _RECTL *v15; // r10
  struct _RECTL *v16; // r9
  int v17; // r13d
  PVOID *v18; // r11
  int *v19; // r12
  int v20; // ecx
  int v21; // eax
  __int64 *v22; // r15
  PVOID v23; // rdi
  int v24; // esi
  unsigned int v25; // ecx
  LONG bottom; // eax
  LONG top; // edx
  LONG v28; // r11d
  LONG right; // eax
  LONG left; // r8d
  LONG v31; // r10d
  BOOL v32; // eax
  struct _RECTL *v33; // r8
  int v34; // ecx
  LONG v35; // ecx
  LONG v36; // eax
  __int16 v37; // r14
  PVOID *v38; // r14
  struct _RECTL *v39; // r15
  struct _RECTL *v40; // rbx
  LONG v41; // r9d
  LONG v42; // edx
  LONG v43; // r8d
  LONG v44; // ecx
  struct _XLATEOBJ *v46; // rdi
  PVOID *v47; // rsi
  int v48; // edx
  int v49; // ecx
  unsigned int v50; // edx
  int v51; // ecx
  struct _RECTL *v52; // rax
  LONG v53; // eax
  LONG v54; // edx
  LONG v55; // edi
  LONG v56; // r8d
  __int64 v58; // rax
  char *v59; // r8
  XCLIPOBJ *v60; // rdi
  struct _RECTL v61; // xmm0
  struct _RECTL *v62; // rsi
  unsigned int v64; // edx
  unsigned int v65; // eax
  unsigned int v66; // eax
  struct _STRDDA *v67; // rax
  struct _STRDDA *v68; // r13
  unsigned int v69; // r8d
  unsigned int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // r14
  LONG v73; // ebx
  struct tagCOLORADJUSTMENT *v74; // r15
  int v75; // ecx
  int v76; // esi
  int v77; // edx
  _BYTE *v78; // rdi
  __int64 v79; // rax
  LONG v80; // ecx
  unsigned int *v81; // r9
  unsigned __int64 v82; // r8
  unsigned int v83; // r10d
  LONG v84; // eax
  LONG v85; // ecx
  int v86; // r10d
  int v87; // eax
  unsigned int v88; // eax
  __int64 v89; // rax
  int v90; // eax
  int v91; // ecx
  int v92; // eax
  LONG v93; // r8d
  LONG v94; // edx
  LONG v95; // edx
  SURFOBJ *v96; // rax
  int v97; // eax
  unsigned int (__fastcall *v98)(struct _SURFOBJ *, SIZEL, _QWORD, XCLIPOBJ *, _QWORD, struct tagCOLORADJUSTMENT *, struct _POINTL *, struct _RECTL *, __int128 *, __int64 *, unsigned int); // rax
  LONG v99; // ecx
  LONG v100; // eax
  LONG v101; // ecx
  int v102; // edx
  __int32 v103; // eax
  int v104; // eax
  _DWORD *v105; // r14
  unsigned __int64 v106; // rax
  int v107; // edx
  PVOID *v108; // r15
  Gre::Base *v109; // rcx
  struct Gre::Base::SESSION_GLOBALS *v110; // r9
  BOOL (__stdcall *v111)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *v112; // r9
  PVOID *v113; // rcx
  int v114; // eax
  BOOL (__stdcall *v115)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  struct _XLATEOBJ *v116; // r9
  __int64 v117; // rdi
  int v118; // eax
  int v119; // ecx
  __int64 v120; // rcx
  int v121; // ecx
  int v122; // ebx
  LONG v123; // edx
  LONG v124; // edi
  LONG v125; // ecx
  LONG v126; // edx
  __int64 v127; // r9
  struct REGION *v128; // rdx
  struct _XLATEOBJ *v129; // r9
  PVOID *v130; // rdx
  PVOID pvBits; // [rsp+20h] [rbp-568h]
  __int64 v132; // [rsp+38h] [rbp-550h]
  __int64 v133; // [rsp+40h] [rbp-548h]
  struct _RECTL *v134; // [rsp+48h] [rbp-540h]
  struct _RECTL *v135; // [rsp+50h] [rbp-538h]
  unsigned int v136; // [rsp+70h] [rbp-518h]
  BOOL v137; // [rsp+78h] [rbp-510h]
  XCLIPOBJ *v138; // [rsp+80h] [rbp-508h]
  unsigned int v139; // [rsp+88h] [rbp-500h]
  LONG v140; // [rsp+88h] [rbp-500h]
  PVOID *v141; // [rsp+90h] [rbp-4F8h]
  int v142; // [rsp+98h] [rbp-4F0h]
  LONG v143; // [rsp+9Ch] [rbp-4ECh]
  int v144; // [rsp+9Ch] [rbp-4ECh]
  unsigned int i; // [rsp+A0h] [rbp-4E8h]
  int v146; // [rsp+A0h] [rbp-4E8h]
  int v147; // [rsp+A0h] [rbp-4E8h]
  struct _RECTL *v148; // [rsp+A8h] [rbp-4E0h]
  struct _XLATEOBJ *v149; // [rsp+B0h] [rbp-4D8h]
  struct _RECTL *v150; // [rsp+B8h] [rbp-4D0h]
  __int64 v151; // [rsp+C0h] [rbp-4C8h] BYREF
  struct _SURFOBJ *v152; // [rsp+C8h] [rbp-4C0h] BYREF
  SIZEL sizl; // [rsp+D0h] [rbp-4B8h]
  PVOID *v154; // [rsp+D8h] [rbp-4B0h]
  unsigned int v155; // [rsp+E0h] [rbp-4A8h]
  LONG v156; // [rsp+F0h] [rbp-498h]
  XCLIPOBJ *v157; // [rsp+100h] [rbp-488h]
  struct REGION *v158; // [rsp+108h] [rbp-480h] BYREF
  __int64 v159; // [rsp+110h] [rbp-478h] BYREF
  BOOL (__stdcall *v160)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+118h] [rbp-470h]
  PVOID *v161; // [rsp+120h] [rbp-468h] BYREF
  char v162; // [rsp+128h] [rbp-460h]
  int v163; // [rsp+12Ch] [rbp-45Ch]
  __int64 v164; // [rsp+130h] [rbp-458h] BYREF
  char v165; // [rsp+138h] [rbp-450h]
  int v166; // [rsp+13Ch] [rbp-44Ch]
  LONG v167; // [rsp+140h] [rbp-448h]
  __int64 v168; // [rsp+148h] [rbp-440h]
  PVOID *v169; // [rsp+150h] [rbp-438h]
  __int64 v170; // [rsp+158h] [rbp-430h] BYREF
  char v171; // [rsp+160h] [rbp-428h]
  int v172; // [rsp+164h] [rbp-424h]
  struct _POINTL *v173; // [rsp+168h] [rbp-420h]
  struct tagCOLORADJUSTMENT *v174; // [rsp+170h] [rbp-418h]
  __int64 v175; // [rsp+178h] [rbp-410h]
  struct _XLATEOBJ *v176; // [rsp+180h] [rbp-408h]
  __int64 v177; // [rsp+188h] [rbp-400h] BYREF
  BOOL v178; // [rsp+190h] [rbp-3F8h]
  struct _RECTL *v179; // [rsp+198h] [rbp-3F0h]
  PVOID *v180; // [rsp+1A0h] [rbp-3E8h]
  HSURF hsurf; // [rsp+1A8h] [rbp-3E0h]
  struct _RECTL v182; // [rsp+1B0h] [rbp-3D8h] BYREF
  PVOID v183; // [rsp+1C0h] [rbp-3C8h]
  int v184; // [rsp+1C8h] [rbp-3C0h]
  int v185; // [rsp+1CCh] [rbp-3BCh]
  __int64 *v186; // [rsp+1D0h] [rbp-3B8h]
  PVOID *v187; // [rsp+1D8h] [rbp-3B0h]
  struct _RECTL *v188; // [rsp+1E0h] [rbp-3A8h]
  LONG *p_right; // [rsp+1E8h] [rbp-3A0h]
  _DWORD *v190; // [rsp+1F0h] [rbp-398h]
  struct _XLATEOBJ *v191; // [rsp+1F8h] [rbp-390h]
  LONG *p_top; // [rsp+200h] [rbp-388h]
  __int64 v193; // [rsp+208h] [rbp-380h]
  struct _STRDDA *v194; // [rsp+210h] [rbp-378h]
  SIZEL v195; // [rsp+218h] [rbp-370h]
  _DWORD v196[4]; // [rsp+220h] [rbp-368h] BYREF
  __int64 v197; // [rsp+230h] [rbp-358h]
  int v198; // [rsp+238h] [rbp-350h]
  int v199; // [rsp+23Ch] [rbp-34Ch]
  _DWORD v200[4]; // [rsp+240h] [rbp-348h] BYREF
  __int64 v201; // [rsp+250h] [rbp-338h]
  int v202; // [rsp+258h] [rbp-330h]
  int v203; // [rsp+25Ch] [rbp-32Ch]
  __int64 v204; // [rsp+260h] [rbp-328h] BYREF
  PVOID v205; // [rsp+268h] [rbp-320h] BYREF
  PVOID v206; // [rsp+270h] [rbp-318h] BYREF
  LONG *p_bottom; // [rsp+278h] [rbp-310h]
  LONG *v208; // [rsp+280h] [rbp-308h]
  void (*const near *v209)(struct _STRRUN *, struct _XRUNLEN *, struct SURFACE *, struct _CLIPOBJ *); // [rsp+288h] [rbp-300h]
  int *v210; // [rsp+290h] [rbp-2F8h]
  _DWORD *v211; // [rsp+298h] [rbp-2F0h]
  struct _RECTL v212; // [rsp+2A0h] [rbp-2E8h] BYREF
  struct _RECTL v213; // [rsp+2B0h] [rbp-2D8h] BYREF
  unsigned __int64 v214; // [rsp+2C0h] [rbp-2C8h] BYREF
  LONG v215; // [rsp+2C8h] [rbp-2C0h]
  __int32 v216; // [rsp+2CCh] [rbp-2BCh]
  struct _RECTL v217; // [rsp+2D0h] [rbp-2B8h] BYREF
  struct _RECTL v218; // [rsp+2E0h] [rbp-2A8h] BYREF
  __m128i v219; // [rsp+2F0h] [rbp-298h] BYREF
  __int128 v220; // [rsp+300h] [rbp-288h] BYREF
  struct _RECTL v221; // [rsp+310h] [rbp-278h] BYREF
  int v222; // [rsp+320h] [rbp-268h]
  __int128 v223; // [rsp+328h] [rbp-260h] BYREF
  __int128 v224; // [rsp+338h] [rbp-250h] BYREF
  struct _RECTL v225; // [rsp+348h] [rbp-240h] BYREF
  _BYTE v226[160]; // [rsp+360h] [rbp-228h] BYREF
  _BYTE v227[160]; // [rsp+400h] [rbp-188h] BYREF
  _BYTE v228[4]; // [rsp+4A0h] [rbp-E8h] BYREF
  char v229[156]; // [rsp+4A4h] [rbp-E4h] BYREF

  v149 = a5;
  v191 = a5;
  v152 = a3;
  v157 = (XCLIPOBJ *)a4;
  v13 = a6;
  v174 = a6;
  v14 = (__int64 *)a7;
  v173 = a7;
  v15 = a8;
  v150 = a8;
  v16 = a9;
  v148 = a9;
  v186 = (__int64 *)a10;
  v136 = a11;
  if ( a11 - 1 > 3 )
  {
    return 0LL;
  }
  v17 = 0;
  v154 = a1 ? &a1[-1].pvScan0 : 0LL;
  v18 = a2 ? &a2[-1].pvScan0 : 0LL;
  v141 = v18;
  v168 = v152 ? (__int64)&v152[-1].pvScan0 : 0LL;
  if ( !v154 )
  {
    return 0LL;
  }
  if ( !v18 )
  {
    return 0LL;
  }
  v19 = (int *)(v154 + 12);
  v20 = *((_DWORD *)v154 + 24);
  if ( (unsigned int)(v20 - 7) <= 2 )
  {
    return 0LL;
  }
  v21 = *((_DWORD *)v18 + 24);
  if ( v21 == 9 || v20 == 10 || v21 == 10 )
  {
    return 0LL;
  }
  if ( a9->left == a9->right || a9->top == a9->bottom || a8->left == a8->right || a8->top == a8->bottom )
  {
    return 1LL;
  }
  v22 = (__int64 *)(v154 + 6);
  v183 = v154[6];
  v23 = v18[6];
  v164 = 0LL;
  v165 = 0;
  v166 = 0;
  v225 = *a9;
  if ( a2->iType == 1 && v23 && (*((_DWORD *)v23 + 10) & 0x20000) != 0 )
  {
    if ( !(unsigned int)MulCopyDeviceToDIB(a2, (struct SURFMEM *)&v164, &v225) )
    {
LABEL_311:
      SURFMEM::~SURFMEM((__int64)&v164);
      return 0LL;
    }
    if ( !v164 )
    {
      goto LABEL_87;
    }
    v16 = &v225;
    v148 = &v225;
    a2 = (struct _SURFOBJ *)(v164 + 24);
    v89 = v164;
    if ( v164 == -24 )
    {
      v89 = 0LL;
    }
    v141 = (PVOID *)v89;
    v23 = *(PVOID *)(v89 + 48);
    v13 = v174;
    v14 = (__int64 *)v173;
    v15 = a8;
  }
  if ( a5 && (a5->flXlate & 8) != 0 )
  {
    v139 = 1;
    v24 = 1;
  }
  else
  {
    v24 = 0;
    v139 = 1;
  }
  v185 = v24;
  if ( v24 && (a2->iType || a1->iType != 1 || v152) )
  {
    goto LABEL_311;
  }
  v25 = a11;
  if ( a11 == 4 )
  {
    if ( v24 )
    {
      goto LABEL_311;
    }
    v90 = EngHTBlt(
            a1,
            a2,
            (__int64)v152,
            (CLIPOBJ *)v157,
            (struct XLATE *)a5,
            v13,
            v14,
            (Gre::Base *)v15,
            &v16->left,
            v186,
            0,
            0LL);
    if ( v90 == -1 )
    {
      goto LABEL_311;
    }
    if ( v90 )
    {
      if ( v90 == 1 )
      {
        goto LABEL_87;
      }
      v15 = a8;
      v25 = 4;
    }
    else
    {
      v25 = 3;
      v136 = 3;
      v15 = a8;
    }
  }
  bottom = v15->bottom;
  top = v15->top;
  v28 = bottom;
  if ( bottom < top )
  {
    v28 = v15->top;
    v15->top = bottom;
    v15->bottom = top;
    v17 = 2;
    top = bottom;
  }
  right = v15->right;
  left = v15->left;
  v31 = right;
  if ( right < left )
  {
    v31 = left;
    a8->left = right;
    a8->right = left;
    v17 |= 1u;
    left = right;
    v25 = v136;
  }
  v32 = v25 < 3 && !v168;
  v137 = v32;
  if ( v32 )
  {
    v86 = v31 - left;
    v33 = v148;
    if ( v86 < v148->right - v148->left )
    {
      v25 = v136;
    }
    else
    {
      v25 = v136;
      if ( v28 - top >= v148->bottom - v148->top )
      {
        v32 = 0;
        v137 = 0;
      }
    }
  }
  else
  {
    v33 = v148;
  }
  v178 = v32;
  if ( !v32 )
  {
    if ( v25 < 3 )
    {
      v25 = 3;
    }
    v136 = v25;
  }
  v190 = v154 + 14;
  v34 = *((_DWORD *)v154 + 28);
  if ( (v34 & 0x40000) != 0 || (!a5 || (a5->flXlate & 1) != 0) && !a2->iType )
  {
    goto LABEL_40;
  }
  if ( !*((_WORD *)v154 + 50) )
  {
    goto LABEL_40;
  }
  if ( (v34 & 2) == 0 )
  {
    goto LABEL_40;
  }
  if ( v17 )
  {
    goto LABEL_40;
  }
  if ( v152 )
  {
    goto LABEL_40;
  }
  v91 = v33->left;
  if ( v33->left < 0 )
  {
    goto LABEL_40;
  }
  v92 = v33->top;
  if ( v92 < 0 )
  {
    goto LABEL_40;
  }
  v93 = v33->right;
  if ( v93 > a2->sizlBitmap.cx )
  {
    goto LABEL_40;
  }
  v94 = v148->bottom;
  if ( v94 > a2->sizlBitmap.cy )
  {
    goto LABEL_40;
  }
  v223 = 0LL;
  v146 = v93 - v91;
  sizl.cx = v93 - v91;
  v95 = v94 - v92;
  v143 = v95;
  sizl.cy = v95;
  if ( v93 - v91 > a8->right - a8->left
    || v95 > a8->bottom - a8->top
    || (hsurf = (HSURF)EngCreateBitmap(sizl, 0, a1->iBitmapFormat, 0, 0LL),
        v96 = EngLockSurface(hsurf),
        (sizl = (SIZEL)v96) == 0LL) )
  {
LABEL_40:
    v161 = 0LL;
    v162 = 0;
    v163 = 0;
    v219 = 0LL;
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v226);
    v35 = *((_DWORD *)v141 + 15);
    v36 = *((_DWORD *)v141 + 14);
    *(_QWORD *)&v212.left = 0LL;
    v212.right = v36;
    v212.bottom = v35;
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v151);
    v169 = v154;
    v37 = *((_WORD *)v154 + 50);
    if ( !v37 && v154[4] != v141[4] )
    {
      v38 = v154;
      v180 = v154;
      v39 = a8;
      v138 = v157;
      v160 = EngCopyBits;
      goto LABEL_43;
    }
    v219 = *(__m128i *)a8;
    v147 = _mm_cvtsi128_si32(v219);
    LODWORD(v214) = v147 - 1;
    HIDWORD(v214) = v219.m128i_i32[1] - 1;
    v144 = _mm_cvtsi128_si32(_mm_srli_si128(v219, 8));
    v215 = v144 + 1;
    v216 = _mm_srli_si128(v219, 8).m128i_i32[1] + 1;
    v99 = *((_DWORD *)v154 + 15);
    v100 = *((_DWORD *)v154 + 14);
    *(_QWORD *)&v221.left = 0LL;
    v221.right = v100;
    v221.bottom = v99;
    ERECTL::operator*=((int *)&v214, &v221.left);
    if ( ERECTL::bEmpty((ERECTL *)&v214) )
    {
      goto LABEL_86;
    }
    if ( v37 )
    {
      v103 = v216;
      v101 = v215;
      v102 = HIDWORD(v214);
    }
    else if ( (int)v214 > v148->right
           || (v101 = v215, v215 < v148->left)
           || (v102 = HIDWORD(v214), SHIDWORD(v214) > v148->bottom)
           || (v103 = v216, v216 < v148->top) )
    {
      v38 = v154;
      v39 = a8;
      v138 = v157;
      v160 = EngCopyBits;
LABEL_230:
      v150 = v39;
      v180 = v38;
      v169 = v38;
LABEL_43:
      v179 = v39;
      v205 = v141[6];
      PDEVOBJ::vSync((__int64)&v205, (__int64)a2, 0LL, 0LL);
      v40 = v148;
      v41 = v212.left;
      if ( v148->left > v212.left )
      {
        v41 = v148->left;
      }
      v212.left = v41;
      v42 = v212.top;
      if ( v148->top > v212.top )
      {
        v42 = v148->top;
      }
      v212.top = v42;
      v43 = v212.right;
      if ( v148->right < v212.right )
      {
        v43 = v148->right;
      }
      v212.right = v43;
      v44 = v212.bottom;
      if ( v148->bottom < v212.bottom )
      {
        v44 = v148->bottom;
      }
      v212.bottom = v44;
      if ( v43 < v41 )
      {
        v41 = v43;
        v212.left = v43;
      }
      else if ( v44 < v42 )
      {
        v42 = v44;
        v212.top = v44;
      }
      if ( v41 == v43 || v42 == v44 )
      {
        goto LABEL_86;
      }
      v170 = 0LL;
      v171 = 0;
      v172 = 0;
      v220 = 0LL;
      if ( v17 || *((_WORD *)v141 + 50) || (unsigned int)(*((_DWORD *)v141 + 24) - 7) <= 1 )
      {
        v200[3] = 0;
        v203 = 0;
        v200[1] = v43 - v41;
        v200[2] = v44 - v42;
        v201 = 0LL;
        if ( v24 )
        {
          v114 = *((_DWORD *)v141 + 24);
        }
        else
        {
          v114 = *((_DWORD *)v38 + 24);
        }
        v200[0] = v114;
        v202 = (_DWORD)v141[14] & 0x40000;
        LODWORD(v135) = 0;
        LODWORD(v134) = 0;
        LODWORD(v133) = 1;
        LODWORD(v132) = 0;
        LODWORD(pvBits) = 0;
        SURFMEM::bCreateDIB(
          (__int64)&v170,
          (__int64)v200,
          0LL,
          0LL,
          (__int64)pvBits,
          0LL,
          0LL,
          v132,
          v133,
          (__int64)v134,
          (__int64)v135);
        if ( !v170 )
        {
          goto LABEL_309;
        }
        DWORD2(v220) = v212.right - v212.left;
        HIDWORD(v220) = v212.bottom - v212.top;
        if ( ((_DWORD)v141[14] & 0x400) != 0 )
        {
          v115 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v23 + 352);
        }
        else
        {
          v115 = EngCopyBits;
        }
        v116 = 0LL;
        if ( !v24 )
        {
          v116 = v191;
        }
        ((void (__fastcall *)(__int64, PVOID *, _QWORD, struct _XLATEOBJ *, __int128 *, struct _RECTL *))v115)(
          v170 + 24,
          v141 + 3,
          0LL,
          v116,
          &v220,
          &v212);
        LODWORD(v220) = v148->left - v212.left;
        DWORD1(v220) = v148->top - v212.top;
        DWORD2(v220) = v148->right - v212.left;
        HIDWORD(v220) = v148->bottom - v212.top;
        v117 = v170;
        v47 = (PVOID *)v170;
        v141 = (PVOID *)v170;
        v187 = (PVOID *)v170;
        v40 = (struct _RECTL *)&v220;
        v148 = (struct _RECTL *)&v220;
        v188 = (struct _RECTL *)&v220;
        v149 = 0LL;
        v176 = 0LL;
        v212.right -= v212.left;
        v118 = v212.bottom - v212.top;
        v212.bottom -= v212.top;
        *(_QWORD *)&v212.left = 0LL;
        if ( (v17 & 2) != 0 )
        {
          v119 = *(_DWORD *)(v170 + 88);
          if ( v119 <= 0 )
          {
            v120 = *(_QWORD *)(v170 + 72);
          }
          else
          {
            v120 = *(_QWORD *)(v170 + 72) + v119 * (v118 - 1);
          }
          *(_QWORD *)(v170 + 80) = v120;
          *(_DWORD *)(v170 + 88) = -*(_DWORD *)(v170 + 88);
          v117 = v170;
        }
        if ( (v17 & 1) != 0 )
        {
          v121 = *(_DWORD *)(v117 + 96);
          if ( (unsigned int)(v121 - 1) > 5 )
          {
            goto LABEL_309;
          }
          ((void (__fastcall *)(__int64))(&apfnMirror)[v121])(v117);
        }
        v46 = 0LL;
      }
      else
      {
        v187 = v141;
        if ( v24 )
        {
          v46 = 0LL;
          v149 = 0LL;
        }
        else
        {
          v46 = a5;
        }
        v176 = v46;
        v188 = v148;
        v47 = v141;
      }
      v206 = v38[6];
      PDEVOBJ::vSync((__int64)&v206, (__int64)(v38 + 3), 0LL, 0LL);
      p_right = &v40->right;
      if ( v40->right - v40->left < 128000000 )
      {
        p_bottom = &v40->bottom;
        p_top = &v40->top;
        if ( v40->bottom - v40->top < 128000000 )
        {
          v208 = &v39->right;
          v48 = v39->right - v39->left;
          if ( v48 < 128000000 )
          {
            v49 = v39->bottom - v39->top;
            if ( v49 < 128000000 && v48 > -128000000 && v49 > -128000000 )
            {
              if ( v136 == 3 && !v152 && (!v46 || (v46->flXlate & 1) != 0) )
              {
                v50 = *((_DWORD *)v38 + 24);
                v51 = *((_DWORD *)v47 + 24);
                if ( v50 == v51 && ((v51 - 3) & 0xFFFFFFFC) == 0 && v51 != 5 )
                {
                  if ( v138 && *((_BYTE *)v138 + 20) == 3 )
                  {
                    v218 = 0LL;
                    *(_QWORD *)&v212.right = 0LL;
                    *(_QWORD *)&v212.left = 0LL;
                    v221 = 0LL;
                    v222 = 0;
                    XCLIPOBJ::cEnumStart(v157, 0, 0, 4u, 0);
                    do
                    {
                      v122 = XCLIPOBJ::bEnum(v157, 0x14u, (char *)&v221, 0LL);
                      if ( v221.left )
                      {
                        StretchDIBDirect(
                          (char *)v38[10],
                          *((_DWORD *)v38 + 22),
                          *((_DWORD *)v38 + 14),
                          *((_DWORD *)v38 + 15),
                          v39,
                          (char *)v47[10],
                          *((_DWORD *)v47 + 22),
                          *((_DWORD *)v47 + 14),
                          *((_DWORD *)v47 + 15),
                          v148,
                          &v218,
                          (struct _RECTL *)&v221.top,
                          *((_DWORD *)v38 + 24));
                        v123 = v212.left;
                        v124 = v212.right;
                        if ( v212.left == v212.right || (v125 = v212.top, v212.top == v212.bottom) )
                        {
                          v212 = v218;
                        }
                        else
                        {
                          if ( v218.left < v212.left )
                          {
                            v123 = v218.left;
                          }
                          v212.left = v123;
                          if ( v218.top < v212.top )
                          {
                            v125 = v218.top;
                          }
                          v212.top = v125;
                          if ( v218.right > v212.right )
                          {
                            v124 = v218.right;
                          }
                          v212.right = v124;
                          if ( v218.bottom > v212.bottom )
                          {
                            v212.bottom = v218.bottom;
                          }
                        }
                      }
                    }
                    while ( v122 );
                  }
                  else
                  {
                    v52 = v39;
                    if ( v138 && *((_BYTE *)v138 + 20) == 1 )
                    {
                      v52 = (struct _RECTL *)((char *)v138 + 4);
                    }
                    StretchDIBDirect(
                      (char *)v38[10],
                      *((_DWORD *)v38 + 22),
                      *((_DWORD *)v38 + 14),
                      *((_DWORD *)v38 + 15),
                      v39,
                      (char *)v47[10],
                      *((_DWORD *)v47 + 22),
                      *((_DWORD *)v47 + 14),
                      *((_DWORD *)v47 + 15),
                      v40,
                      &v212,
                      v52,
                      v50);
                  }
                  v53 = v212.left;
                  v217 = v212;
                  v54 = v212.right;
                  v55 = v212.top;
                  v56 = v212.bottom;
                  goto LABEL_84;
                }
              }
              v58 = AllocFreeTmpBuffer(324LL);
              v59 = (char *)v58;
              v173 = (struct _POINTL *)v58;
              if ( v58 )
              {
                *(_QWORD *)&v218.left = v58;
                v142 = 0;
                v60 = v138;
                if ( v138 && *((_BYTE *)v138 + 20) )
                {
                  if ( *((_BYTE *)v138 + 20) != 1 )
                  {
                    if ( *((_BYTE *)v138 + 20) == 3 )
                    {
                      v142 = 1;
                      XCLIPOBJ::cEnumStart(v138, 0, 0, 4u, 0x14u);
                      v59 = (char *)v173;
                    }
LABEL_93:
                    v217 = (struct _RECTL)0LL;
                    if ( v142 )
                    {
                      goto LABEL_271;
                    }
                    while ( 1 )
                    {
                      for ( i = 0; i < *(_DWORD *)v59; ++i )
                      {
                        v62 = (struct _RECTL *)&v59[16 * i + 4];
                        v213 = 0LL;
                        vInitStrDDAClip(&v212, v40, v39, v62, &v213);
                        if ( v213.left == v213.right || v213.top == v213.bottom )
                        {
                          goto LABEL_287;
                        }
                        --v213.left;
                        --v213.top;
                        ++v213.right;
                        ++v213.bottom;
                        ERECTL::operator*=(&v213.left, &v212.left);
                        if ( *p_right < v40->left )
                        {
                          goto LABEL_287;
                        }
                        if ( *p_bottom < *p_top )
                        {
                          goto LABEL_287;
                        }
                        v64 = *p_right - v40->left;
                        v65 = *p_bottom - *p_top + v64;
                        if ( v65 < v64 )
                        {
                          goto LABEL_287;
                        }
                        if ( v65 >= 0x3FFFFFF5 )
                        {
                          goto LABEL_287;
                        }
                        v66 = 4 * v65 + 40;
                        if ( !v66 )
                        {
                          goto LABEL_287;
                        }
                        v67 = (struct _STRDDA *)Win32AllocPool(v66, 1752462151LL);
                        v68 = v67;
                        v194 = v67;
                        if ( !v67 )
                        {
                          goto LABEL_287;
                        }
                        vInitStrDDA(v67, &v213, v40, v39);
                        v182 = *(struct _RECTL *)v68;
                        if ( v149 && (v149->flXlate & 1) != 0 )
                        {
                          v149 = 0LL;
                          v176 = 0LL;
                        }
                        v209 = (&apfnWrite)[*((unsigned int *)v38 + 24)];
                        if ( v137 )
                        {
                          if ( v136 == 1 )
                          {
                            v87 = -1;
                          }
                          else
                          {
                            v87 = 0;
                          }
                          *((_DWORD *)v68 + 5) = v87;
                        }
                        sizl = (SIZEL)*(&apfnRead + 3 * *((unsigned int *)v141 + 24) + v136 - 1);
                        v195 = sizl;
                        v140 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v182, 8));
                        v156 = _mm_cvtsi128_si32((__m128i)v182);
                        v69 = v140 - v156;
                        if ( *p_right - v40->left > *v208 - v39->left )
                        {
                          if ( v69 < 0x15555553 )
                          {
                            v70 = v140 - v156;
LABEL_111:
                            v71 = 12 * (v70 + 2);
                            if ( v69 <= 0x5F5E100 && (unsigned int)v71 <= 0x2710000 )
                            {
                              v72 = AllocFreeTmpBuffer(v71);
                              hsurf = (HSURF)v72;
                              if ( v72 )
                              {
                                v210 = (int *)(v141 + 11);
                                v73 = v213.top;
                                v74 = (struct tagCOLORADJUSTMENT *)((char *)v141[10] + *((_DWORD *)v141 + 22) * v213.top);
                                v174 = v74;
                                v193 = 0LL;
                                if ( v152 )
                                {
                                  LODWORD(v193) = *(_DWORD *)v186 + v213.left - v148->left;
                                  v175 = *(_QWORD *)(v168 + 80)
                                       + *(_DWORD *)(v168 + 88) * (v213.top + *((_DWORD *)v186 + 1) - *p_top);
                                }
                                else
                                {
                                  v175 = 0LL;
                                }
                                v155 = 0;
                                if ( v137 )
                                {
                                  if ( v136 == 1 )
                                  {
                                    v88 = -1;
                                  }
                                  else
                                  {
                                    v88 = 0;
                                  }
                                  v155 = v88;
                                  vInitBuffer((struct _XRUNLEN *)(v72 + 8), &v182, v88);
                                }
                                *(_DWORD *)v72 = *((_DWORD *)v68 + 1);
                                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v177);
                                ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v227);
                                v75 = 0;
                                v60 = v138;
                                if ( v138 && v177 )
                                {
                                  RGNOBJ::vSet((__int64)&v177, (__int64)v62);
                                  XCLIPOBJ::vSetup((__int64)v227, v177, (__int64)v62, 1LL);
                                  v75 = 1;
                                }
                                v184 = v75;
                                if ( v138 && !v177 )
                                {
LABEL_135:
                                  FreeTmpBuffer(v72);
                                  Win32FreePool(v68);
                                  v84 = v217.left;
                                  v85 = v217.right;
                                  if ( v217.left == v217.right )
                                  {
                                    goto LABEL_136;
                                  }
                                  v126 = v217.top;
                                  if ( v217.top == v217.bottom )
                                  {
                                    v60 = v138;
LABEL_136:
                                    v217 = v182;
                                  }
                                  else
                                  {
                                    if ( v156 < v217.left )
                                    {
                                      v84 = v156;
                                    }
                                    v217.left = v84;
                                    if ( v182.top < v217.top )
                                    {
                                      v126 = v182.top;
                                    }
                                    v217.top = v126;
                                    if ( v140 > v217.right )
                                    {
                                      v85 = v140;
                                    }
                                    v217.right = v85;
                                    v60 = v138;
                                    if ( v182.bottom > v217.bottom )
                                    {
                                      v217.bottom = v182.bottom;
                                    }
                                  }
                                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v177);
                                  v39 = v150;
                                  v40 = v148;
                                  goto LABEL_138;
                                }
                                v76 = 0;
                                while ( 2 )
                                {
                                  v167 = v73;
                                  if ( v73 >= v213.bottom )
                                  {
                                    v60 = v138;
                                    goto LABEL_135;
                                  }
                                  v211 = (_DWORD *)(v72 + 4);
                                  v77 = *(_DWORD *)(*((_QWORD *)v68 + 3) + 4LL * v76);
                                  *(_DWORD *)(v72 + 4) = v77;
                                  if ( v77 )
                                  {
                                    v78 = v227;
                                    if ( !v184 )
                                    {
                                      v78 = 0LL;
                                    }
                                    v79 = (*(__int64 (__fastcall **)(struct _STRDDA *, __int64, struct tagCOLORADJUSTMENT *, __int64, struct _XLATEOBJ *, LONG, LONG, _DWORD))&sizl)(
                                            v68,
                                            v72,
                                            v74,
                                            v175,
                                            v149,
                                            v213.left,
                                            v213.right,
                                            v193);
                                    ((void (__fastcall *)(__int64, __int64, PVOID *, _BYTE *))v209)(v72, v79, v169, v78);
                                    if ( v137 )
                                    {
                                      v80 = v156;
                                      *(_DWORD *)(v72 + 8) = v156;
                                      *(_DWORD *)(v72 + 12) = v140 - v80;
                                      v81 = (unsigned int *)(v72 + 16);
                                      v82 = (v140 - v80) & 0x3FFFFFFFFFFFFFFFLL;
                                      if ( v82 )
                                      {
                                        v83 = v155;
                                        if ( ((unsigned __int8)v81 & 4) != 0 )
                                        {
                                          *v81 = v155;
                                          if ( --v82 )
                                          {
                                            v81 = (unsigned int *)(v72 + 20);
                                            goto LABEL_132;
                                          }
                                        }
                                        else
                                        {
LABEL_132:
                                          memset64(v81, v83 | ((unsigned __int64)v83 << 32), v82 >> 1);
                                          if ( (v82 & 1) != 0 )
                                          {
                                            v81[v82 - 1] = v83;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else if ( v137 )
                                  {
                                    (*(void (__fastcall **)(struct _STRDDA *, __int64, struct tagCOLORADJUSTMENT *, _QWORD, struct _XLATEOBJ *, LONG, LONG, _DWORD))&sizl)(
                                      v68,
                                      v72,
                                      v74,
                                      0LL,
                                      v149,
                                      v213.left,
                                      v213.right,
                                      0);
                                  }
                                  v74 = (struct tagCOLORADJUSTMENT *)((char *)v74 + *v210);
                                  v174 = v74;
                                  *(_DWORD *)v72 += *v211;
                                  if ( v175 )
                                  {
                                    v175 += *(int *)(v168 + 88);
                                  }
                                  ++v73;
                                  ++v76;
                                  continue;
                                }
                              }
                            }
                          }
                        }
                        else if ( v69 + 3 >= v69 )
                        {
                          v70 = (v69 + 3) >> 1;
                          if ( v70 < 0x15555553 )
                          {
                            goto LABEL_111;
                          }
                        }
                        Win32FreePool(v68);
LABEL_287:
                        v60 = v138;
LABEL_138:
                        v38 = v169;
                        v59 = (char *)v173;
                      }
                      if ( !v142 )
                      {
                        FreeTmpBuffer(*(__int64 *)&v218.left);
                        v56 = v217.bottom;
                        v54 = v217.right;
                        v55 = v217.top;
                        v53 = v217.left;
LABEL_84:
                        if ( v38 == v154 )
                        {
                          SURFMEM::~SURFMEM((__int64)&v170);
LABEL_86:
                          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v151);
                          SURFMEM::~SURFMEM((__int64)&v161);
LABEL_87:
                          SURFMEM::~SURFMEM((__int64)&v164);
                          return 1LL;
                        }
                        v217.left = v159 + v53;
                        v217.top = HIDWORD(v159) + v55;
                        v217.right = v159 + v54;
                        v217.bottom = HIDWORD(v159) + v56;
                        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v158);
                        if ( v158 )
                        {
                          if ( !v157 )
                          {
                            RGNOBJ::vSet((__int64)&v158, (__int64)&v217);
                            goto LABEL_294;
                          }
                          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v152);
                          if ( v152 )
                          {
                            RGNOBJ::vSet((__int64)&v152, (__int64)&v217);
                            LOBYTE(v127) = 8;
                            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v158, (__int64)&v152, (__int64)v157 + 56, v127) )
                            {
                              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v152);
LABEL_294:
                              v128 = v158;
                              v224 = *(_OWORD *)((char *)v158 + 56);
                              if ( v157 )
                              {
                                if ( !(unsigned int)bIntersect((__int64)&v224, (__int64)v157 + 4, (__int64)&v224) )
                                {
LABEL_305:
                                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v158);
                                  SURFMEM::~SURFMEM((__int64)&v170);
                                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v151);
                                  SURFMEM::~SURFMEM((__int64)&v161);
                                  SURFMEM::~SURFMEM((__int64)&v164);
                                  return 1LL;
                                }
                                v128 = v158;
                              }
                              ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v228, v128, (struct ERECTL *)&v224, 1LL);
                              if ( !ERECTL::bEmpty((ERECTL *)v229) )
                              {
                                LODWORD(v214) = v159 + v214;
                                HIDWORD(v214) += HIDWORD(v159);
                                v215 += v159;
                                v216 += HIDWORD(v159);
                                v159 = 0LL;
                                if ( (*v190 & 0x400) != 0 )
                                {
                                  v160 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v183 + 352);
                                }
                                v129 = v191;
                                if ( !v185 )
                                {
                                  v129 = 0LL;
                                }
                                v130 = v161 + 3;
                                if ( !v161 )
                                {
                                  v130 = 0LL;
                                }
                                ((void (__fastcall *)(PVOID *, PVOID *, _BYTE *, struct _XLATEOBJ *, unsigned __int64 *, __int64 *))v160)(
                                  v154 + 3,
                                  v130,
                                  v228,
                                  v129,
                                  &v214,
                                  &v159);
                              }
                              goto LABEL_305;
                            }
                          }
                          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v152);
                        }
                        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v158);
                        goto LABEL_309;
                      }
LABEL_271:
                      v142 = XCLIPOBJ::bEnum(v60, 0x144u, v59, 0LL);
                      v59 = (char *)v173;
                    }
                  }
                  *(_DWORD *)v58 = 1;
                  v61 = *(struct _RECTL *)((char *)v138 + 4);
                }
                else
                {
                  *(_DWORD *)v58 = 1;
                  v61 = *v39;
                }
                v142 = 0;
                *(struct _RECTL *)(v58 + 4) = v61;
                goto LABEL_93;
              }
            }
          }
        }
      }
LABEL_309:
      SURFMEM::~SURFMEM((__int64)&v170);
LABEL_310:
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v151);
      SURFMEM::~SURFMEM((__int64)&v161);
      goto LABEL_311;
    }
    v219.m128i_i32[0] = v147 - v214;
    v219.m128i_i32[1] -= v102;
    v219.m128i_i32[2] = v144 - v214;
    v219.m128i_i32[3] -= v102;
    v196[3] = 0;
    v199 = 0;
    v196[1] = v101 - v214 + 1;
    v196[2] = v103 - v102 + 1;
    v197 = 0LL;
    if ( v24 )
    {
      v104 = *((_DWORD *)v141 + 24);
    }
    else
    {
      v104 = *v19;
    }
    v196[0] = v104;
    v105 = v190;
    v198 = *v190 & 0x40000;
    LODWORD(v135) = 0;
    LODWORD(v134) = 0;
    LODWORD(v133) = 1;
    LODWORD(v132) = 0;
    LODWORD(pvBits) = 0;
    SURFMEM::bCreateDIB(
      (__int64)&v161,
      (__int64)v196,
      0LL,
      0LL,
      (__int64)pvBits,
      0LL,
      0LL,
      v132,
      v133,
      (__int64)v134,
      (__int64)v135);
    if ( !v161 )
    {
      goto LABEL_310;
    }
    v159 = v214;
    v106 = HIDWORD(v214);
    v107 = v214;
    if ( !v151 )
    {
      goto LABEL_310;
    }
    v214 = 0LL;
    v215 -= v107;
    v216 -= v106;
    RGNOBJ::vSet((__int64)&v151, (__int64)&v214);
    XCLIPOBJ::vSetup((__int64)v226, v151, (__int64)&v214, 1LL);
    v204 = *v22;
    v108 = v154;
    PDEVOBJ::vSync((__int64)&v204, (__int64)(v154 + 3), 0LL, 0LL);
    v110 = Gre::Base::Globals(v109);
    if ( v168 )
    {
      if ( (*v105 & 0x400) != 0 )
      {
        v111 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v183 + 352);
        v160 = EngCopyBits;
      }
      else
      {
        v160 = EngCopyBits;
        v111 = EngCopyBits;
      }
      v112 = (char *)v110 + 6896;
      v113 = v161 + 3;
      if ( !v161 )
      {
        v113 = 0LL;
      }
      ((void (__fastcall *)(PVOID *, PVOID *, _QWORD, char *, unsigned __int64 *, __int64 *))v111)(
        v113,
        v108 + 3,
        0LL,
        v112,
        &v214,
        &v159);
    }
    else
    {
      v160 = EngCopyBits;
    }
    v38 = v161;
    v39 = (struct _RECTL *)&v219;
    v138 = (XCLIPOBJ *)v226;
    goto LABEL_230;
  }
  v96->iUniq = 0;
  *((_QWORD *)&v223 + 1) = __PAIR64__(v143, v146);
  if ( ((_DWORD)v141[14] & 0x400) != 0 )
  {
    v97 = (*((__int64 (__fastcall **)(SURFOBJ *, struct _SURFOBJ *, _QWORD, struct _XLATEOBJ *, __int128 *, struct _RECTL *))v23
           + 352))(
            v96,
            a2,
            0LL,
            a5,
            &v223,
            v148);
  }
  else
  {
    v97 = ((__int64 (__fastcall *)(SURFOBJ *, struct _SURFOBJ *, _QWORD, struct _XLATEOBJ *, __int128 *, struct _RECTL *))EngCopyBits)(
            v96,
            a2,
            0LL,
            a5,
            &v223,
            v148);
  }
  if ( !v97
    || (v98 = (unsigned int (__fastcall *)(struct _SURFOBJ *, SIZEL, _QWORD, XCLIPOBJ *, _QWORD, struct tagCOLORADJUSTMENT *, struct _POINTL *, struct _RECTL *, __int128 *, __int64 *, unsigned int))*((_QWORD *)v183 + 353)) == 0LL
    || !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v98)(
          a1,
          sizl,
          0LL,
          v157,
          0LL,
          v174,
          v173,
          a8,
          &v223,
          v186,
          v136) )
  {
    v139 = 0;
  }
  EngUnlockSurface(*(SURFOBJ **)&sizl);
  EngDeleteSurface(hsurf);
  SURFMEM::~SURFMEM((__int64)&v164);
  return v139;
}
