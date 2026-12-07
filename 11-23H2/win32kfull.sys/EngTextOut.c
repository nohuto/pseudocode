/*
 * XREFs of EngTextOut
 * Callers:
 *     ?BmpDevTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?MulTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?PanTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?RedirTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     NtGdiEngTextOut
 * Callees:
 *     ??0UMPDReleaseAcquireRFONTSem@@QEAA@PEAVSURFACE@@PEAU_FONTOBJ@@H@Z
 *     ??1FRINGERECT@@QEAA@XZ
 *     ??1UMPDReleaseAcquireRFONTSem@@QEAA@XZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?EngTextOutBitBlt@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@KPEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?STROBJ_bEnumCheckBounds@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@PEAU_RECTL@@@Z
 *     ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 *     ?vExpandAndCopyText@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset_0
 *     STROBJ_bEnum
 */

BOOL __stdcall EngTextOut(
        SURFOBJ *pso,
        STROBJ *pstro,
        FONTOBJ *pfo,
        CLIPOBJ *pco,
        RECTL *prclExtra,
        RECTL *prclOpaque,
        BRUSHOBJ *pboFore,
        BRUSHOBJ *pboOpaque,
        POINTL *pptlOrg,
        MIX mix)
{
  LONG left; // esi
  LONG top; // ebx
  LONG right; // edi
  int v14; // r12d
  LONG bottom; // r14d
  struct _GLYPHPOS *pgp; // r13
  BOOL v17; // eax
  ULONG cGlyphs; // r12d
  unsigned int v19; // r8d
  __int64 v20; // r10
  GLYPHBITS *pgb; // rdx
  LONG v22; // r9d
  LONG v23; // r10d
  LONG v24; // r11d
  LONG v25; // ecx
  signed __int16 *p_pvScan0; // r13
  __int64 *ThreadWin32Thread; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  FLONG flFontType; // eax
  int v31; // r12d
  FLONG v32; // eax
  LONG v33; // edx
  unsigned int v34; // r8d
  LONG v35; // ecx
  unsigned int v36; // edx
  RECTL *p_rclBkGround; // rcx
  unsigned int v38; // r12d
  unsigned int v39; // edx
  unsigned __int64 v40; // rsi
  char v41; // di
  __int64 v42; // rax
  __int64 v43; // r14
  FLONG flAccel; // edx
  __int64 v45; // rax
  unsigned int v46; // ebx
  int v47; // ecx
  int v48; // eax
  bool v49; // zf
  CLIPOBJ *v50; // r12
  __int64 *v51; // rax
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  struct _SURFOBJ *v56; // r9
  RECTL *v57; // r11
  LONG v58; // edx
  LONG v59; // edi
  int v60; // eax
  LONG v61; // edi
  LONG v62; // r8d
  LONG v63; // ecx
  LONG v64; // r10d
  LONG v65; // edi
  LONG v66; // edx
  LONG v67; // esi
  unsigned int v68; // ebx
  int v69; // eax
  __int64 v70; // rdi
  LONG v71; // ecx
  LONG v72; // r9d
  LONG v73; // edx
  LONG v74; // r10d
  LONG v75; // r8d
  RECTL rclBkGround; // xmm0
  LONG v77; // ecx
  LONG v78; // r11d
  LONG v79; // ecx
  int v80; // eax
  Gre::Base *v81; // rcx
  struct Gre::Base::SESSION_GLOBALS *v82; // r9
  BOOL (__stdcall *v83)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *v84; // rdx
  char *v85; // r9
  char *v86; // rcx
  void *v87; // r8
  unsigned __int64 v88; // rdx
  void *v89; // r8
  unsigned __int64 v90; // rdx
  struct _GLYPHPOS *v91; // rbx
  ULONG v92; // esi
  ULONG v93; // r12d
  ULONG v94; // eax
  CLIPOBJ *v95; // rdi
  unsigned __int8 *v96; // r12
  int v97; // edi
  struct _FONTOBJ *v98; // rdx
  struct _FONTOBJ *v99; // rbx
  __int64 v100; // rdi
  int v101; // eax
  BOOL (__stdcall *v102)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rdi
  struct _GLYPHPOS *v103; // r8
  char *v104; // rcx
  char *v105; // rdx
  bool v106; // sf
  int v107; // eax
  int v108; // eax
  char *v109; // rbx
  _DWORD *v110; // rdi
  int (*i)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rsi
  unsigned __int8 *v112; // [rsp+20h] [rbp-100h]
  struct _XLATEOBJ *v113; // [rsp+30h] [rbp-F0h]
  RECTL *v114; // [rsp+38h] [rbp-E8h]
  struct _POINTL *v115; // [rsp+40h] [rbp-E0h]
  struct _POINTL *v116; // [rsp+48h] [rbp-D8h]
  struct _RECTL *v117; // [rsp+50h] [rbp-D0h]
  unsigned int v118; // [rsp+80h] [rbp-A0h]
  char v119; // [rsp+A0h] [rbp-80h]
  int v120; // [rsp+A4h] [rbp-7Ch]
  int v121; // [rsp+A4h] [rbp-7Ch]
  int v122; // [rsp+A8h] [rbp-78h]
  ULONG pc; // [rsp+ACh] [rbp-74h] BYREF
  ULONG v124; // [rsp+B0h] [rbp-70h] BYREF
  unsigned int v125; // [rsp+B4h] [rbp-6Ch]
  struct _FONTOBJ *v126; // [rsp+B8h] [rbp-68h]
  int iDComplexity; // [rsp+C0h] [rbp-60h]
  int iSolidColor; // [rsp+C4h] [rbp-5Ch]
  int v129; // [rsp+C8h] [rbp-58h]
  CLIPOBJ *v130; // [rsp+D0h] [rbp-50h]
  struct _BRUSHOBJ *v131; // [rsp+D8h] [rbp-48h]
  PGLYPHPOS v132; // [rsp+E0h] [rbp-40h] BYREF
  struct _RECTL *v133; // [rsp+E8h] [rbp-38h] BYREF
  unsigned __int64 v134; // [rsp+F0h] [rbp-30h]
  struct SURFACE *v135; // [rsp+F8h] [rbp-28h]
  struct SURFACE *v136; // [rsp+100h] [rbp-20h] BYREF
  char v137; // [rsp+108h] [rbp-18h]
  int v138; // [rsp+10Ch] [rbp-14h]
  struct _BRUSHOBJ *v139; // [rsp+110h] [rbp-10h]
  struct SURFACE *v140; // [rsp+118h] [rbp-8h]
  RECTL *v141; // [rsp+120h] [rbp+0h]
  struct _POINTL *v142; // [rsp+128h] [rbp+8h]
  __int64 v143; // [rsp+130h] [rbp+10h]
  PGLYPHPOS ppgpos; // [rsp+138h] [rbp+18h] BYREF
  unsigned __int8 *v145; // [rsp+140h] [rbp+20h]
  SURFOBJ *v146; // [rsp+148h] [rbp+28h]
  __int128 v147; // [rsp+150h] [rbp+30h] BYREF
  __int128 v148; // [rsp+160h] [rbp+40h]
  int v149; // [rsp+170h] [rbp+50h] BYREF
  struct _RECTL v150[20]; // [rsp+174h] [rbp+54h] BYREF
  struct _RECTL v151; // [rsp+2C0h] [rbp+1A0h] BYREF
  __int128 v152; // [rsp+2D0h] [rbp+1B0h] BYREF
  RECTL v153; // [rsp+2E0h] [rbp+1C0h] BYREF
  SURFACE *v154; // [rsp+2F0h] [rbp+1D0h] BYREF
  __int64 v155; // [rsp+2F8h] [rbp+1D8h]
  struct _CLIPOBJ *v156; // [rsp+300h] [rbp+1E0h]
  struct _BRUSHOBJ *v157; // [rsp+308h] [rbp+1E8h]
  int v158; // [rsp+310h] [rbp+1F0h]
  _DWORD v159[17]; // [rsp+314h] [rbp+1F4h] BYREF
  struct _FONTOBJ *v160; // [rsp+358h] [rbp+238h]
  _BYTE v161[80]; // [rsp+360h] [rbp+240h] BYREF
  _BYTE v162[80]; // [rsp+3B0h] [rbp+290h] BYREF
  _BYTE v163[80]; // [rsp+400h] [rbp+2E0h] BYREF
  struct _RECTL si128; // [rsp+450h] [rbp+330h] BYREF
  int v165; // [rsp+46Ch] [rbp+34Ch]

  v133 = prclExtra;
  v141 = prclOpaque;
  v139 = pboFore;
  v131 = pboOpaque;
  v126 = pfo;
  v146 = pso;
  v142 = pptlOrg;
  v130 = pco;
  memset_0(&v149, 0, 0x144uLL);
  left = pstro->rclBkGround.left;
  top = pstro->rclBkGround.top;
  right = pstro->rclBkGround.right;
  v14 = 0;
  bottom = pstro->rclBkGround.bottom;
  v132 = 0LL;
  v124 = 0;
  v125 = 0;
  v122 = 0;
  v152 = 0LL;
  v135 = 0LL;
  v153 = 0LL;
  v151.left = left;
  v151.top = top;
  v151.right = right;
  v151.bottom = bottom;
  if ( !pstro->ulCharInc )
  {
    pgp = pstro->pgp;
    v17 = 0;
    cGlyphs = pstro->cGlyphs;
    ppgpos = pgp;
    pc = cGlyphs;
    v120 = 0;
    if ( !pgp )
    {
      v17 = 1;
      *(_QWORD *)&pstro[1].cGlyphs = 0LL;
      v120 = 1;
    }
    if ( !v17 )
    {
      goto LABEL_6;
    }
    do
    {
      v17 = STROBJ_bEnum(pstro, &pc, &ppgpos);
      pgp = ppgpos;
      cGlyphs = pc;
      v120 = v17;
LABEL_6:
      v19 = 0;
      if ( cGlyphs )
      {
        while ( 1 )
        {
          v20 = v19;
          pgb = pgp[v20].pgdf->pgb;
          if ( !pgb )
          {
            goto LABEL_23;
          }
          v22 = pgb->ptlOrigin.x + pgp[v20].ptl.x;
          v23 = pgb->ptlOrigin.y + pgp[v20].ptl.y;
          v24 = v22 + pgb->sizlBitmap.cx;
          v25 = v23 + pgb->sizlBitmap.cy;
          if ( left == right || top == bottom )
          {
            top = v23;
            v151.left = v22;
            v151.top = v23;
            left = v22;
            right = v24;
            v151.right = v24;
          }
          else
          {
            if ( v22 < left )
            {
              left = v22;
            }
            v151.left = left;
            if ( v23 < top )
            {
              top = v23;
            }
            v151.top = top;
            if ( v24 > right )
            {
              right = v24;
            }
            v151.right = right;
            if ( v25 <= bottom )
            {
              goto LABEL_20;
            }
          }
          v151.bottom = v25;
          bottom = v25;
LABEL_20:
          if ( ++v19 >= cGlyphs )
          {
            v17 = v120;
            break;
          }
        }
      }
    }
    while ( v17 );
LABEL_23:
    v14 = 0;
  }
  p_pvScan0 = (signed __int16 *)&v146[-1].pvScan0;
  if ( !v146 )
  {
    p_pvScan0 = 0LL;
  }
  v140 = (struct SURFACE *)p_pvScan0;
  if ( (v126->flFontType & 0x10000) != 0 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread && (v28 = *ThreadWin32Thread) != 0 )
    {
      v29 = *(_QWORD *)(v28 + 304);
    }
    else
    {
      v29 = *((_QWORD *)p_pvScan0 + 13);
    }
    v135 = v29 ? *(struct SURFACE **)(*(_QWORD *)(*(_QWORD *)v29 + 48LL) + 2528LL) : (struct SURFACE *)p_pvScan0;
    bottom = v151.bottom;
    right = v151.right;
    top = v151.top;
    left = v151.left;
    v14 = p_pvScan0[50] != 0 ? 0x10 : 0;
    v122 = v14;
    if ( _bittest16(p_pvScan0 + 51, 8u) )
    {
      v14 |= 0x80u;
      v122 = v14;
    }
  }
  flFontType = v126->flFontType;
  if ( (flFontType & 2) != 0 )
  {
    return 0;
  }
  if ( v130 )
  {
    iDComplexity = v130->iDComplexity;
  }
  else
  {
    iDComplexity = 0;
  }
  v121 = -1;
  iSolidColor = v139->iSolidColor;
  if ( (flFontType & 0x10000) != 0 )
  {
    if ( *((_DWORD *)p_pvScan0 + 24) == 3 && ((unsigned int)bUMPDSecurityGateEx() && !v131 || v131->iSolidColor == -1) )
    {
      return 0;
    }
    v31 = v14 | 8;
    v122 = v31;
    v32 = v126->flFontType;
    if ( (v32 & 0x10000000) != 0 )
    {
      v33 = pstro->rclBkGround.right;
      v122 = v31 | 0x20;
      v34 = 8;
      if ( v33 > 2147483643 )
      {
        return 0;
      }
      v35 = pstro->rclBkGround.left;
      if ( (unsigned int)(v33 - v35 + 4) >= 0x7FFFFFFF )
      {
        return 0;
      }
      v36 = ((v33 + 4) & 0xFFFFFFFC) - (v35 & 0xFFFFFFFC);
      p_rclBkGround = &pstro->rclBkGround;
    }
    else if ( (v32 & 0x20000000) != 0 )
    {
      v36 = v125;
      p_rclBkGround = &pstro->rclBkGround;
      v34 = v125;
    }
    else
    {
      v34 = 4;
      p_rclBkGround = &pstro->rclBkGround;
      v36 = (((pstro->rclBkGround.right + 8) >> 1) & 0xFFFFFFFC) - ((pstro->rclBkGround.left >> 1) & 0xFFFFFFFC);
    }
  }
  else
  {
    p_rclBkGround = &pstro->rclBkGround;
    v34 = 1;
    v36 = (int)(((pstro->rclBkGround.right + 32) & 0xFFFFFFE0) - (pstro->rclBkGround.left & 0xFFFFFFE0)) >> 3;
  }
  v38 = ((v34 * (p_rclBkGround->left - left) + 31) >> 3) & 0x1FFFFFFC;
  v39 = v38 + (((v34 * (right - pstro->rclBkGround.right) + 31) >> 3) & 0x1FFFFFFC) + v36;
  v40 = v39 * (unsigned __int64)(unsigned int)(bottom - top);
  v125 = v39;
  v134 = v40;
  if ( v40 > 0xFFFFFFFF )
  {
    return 0;
  }
  if ( (unsigned int)v40 >= 0x10000 )
  {
    v41 = 0;
    v119 = 0;
    v42 = (__int64)EngAllocUserMem((unsigned int)v40, 0x6F746547u);
  }
  else
  {
    v41 = 1;
    v119 = 1;
    v42 = AllocThreadBufferWithTag((unsigned int)v40, 1869899079LL, 32LL);
  }
  v143 = v42;
  v43 = v42;
  if ( !v42 )
  {
    return 0;
  }
  flAccel = pstro->flAccel;
  v45 = v125 * (pstro->rclBkGround.top - top);
  v46 = v122;
  v145 = (unsigned __int8 *)(v43 + v45 + v38);
  if ( (flAccel & 0xA) == 2 )
  {
    v47 = 0;
    if ( (flAccel & 0x51) == 0x51 )
    {
      v47 = 4;
    }
    v48 = 0;
    if ( (flAccel & 0x11) != 0x11 )
    {
      v48 = 2;
    }
    v46 = (pstro->ulCharInc != 0) | v48 | v47 | v122;
    v122 = v46;
  }
  v49 = p_pvScan0[50] == 0;
  v154 = (SURFACE *)p_pvScan0;
  if ( v49 )
  {
    v155 = *((_QWORD *)p_pvScan0 + 9);
  }
  else
  {
    v155 = 0LL;
  }
  v50 = v130;
  v157 = v131;
  v160 = v126;
  v156 = v130;
  v158 = 0;
  if ( v141 )
  {
    v51 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v51 )
    {
      v52 = *v51;
      if ( v52 )
      {
        v53 = *(_QWORD *)(v52 + 40);
        if ( v53 != v52 + 40 )
        {
          v54 = v53 - 40;
          if ( v54 )
          {
            if ( (*(_DWORD *)(v54 + 428) & 0x100) != 0
              && (_InterlockedCompareExchange((volatile signed __int32 *)(v54 + 436), 0, 0) & 0x7FFFFFFF) != 0
              && !v131 )
            {
              if ( v41 )
              {
                FreeThreadBufferWithTag(v43);
              }
              else
              {
                EngFreeUserMem((PVOID)v43);
              }
LABEL_77:
              FRINGERECT::~FRINGERECT((FRINGERECT *)&v154);
              return 0;
            }
          }
        }
      }
    }
    v56 = (struct _SURFOBJ *)v131->iSolidColor;
    v121 = (int)v56;
    if ( (_DWORD)v56 == -1 || iSolidColor == -1 )
    {
      EngTextOutBitBlt(
        (struct SURFACE *)p_pvScan0,
        v126,
        v46,
        v56,
        (struct _SURFOBJ *)v112,
        v50,
        v113,
        v141,
        v115,
        v116,
        v131,
        v142);
      LODWORD(v56) = v121;
    }
    else
    {
      v57 = v141;
      v58 = pstro->rclBkGround.top;
      v59 = v141->top;
      if ( v58 <= v59 )
      {
        v60 = v158;
      }
      else
      {
        v159[4 * v158] = v141->left;
        v159[4 * v158 + 1] = v59;
        v159[4 * v158 + 2] = v57->right;
        v159[4 * v158 + 3] = v58;
        v60 = ++v158;
      }
      v61 = pstro->rclBkGround.left;
      v62 = v57->left;
      v63 = pstro->rclBkGround.bottom;
      if ( v61 > v57->left )
      {
        v159[4 * v60] = v62;
        v159[4 * v158 + 1] = v58;
        v159[4 * v158 + 2] = v61;
        v159[4 * v158 + 3] = v63;
        v60 = ++v158;
      }
      v64 = pstro->rclBkGround.right;
      v65 = v57->right;
      if ( v64 < v65 )
      {
        v159[4 * v60] = v64;
        v159[4 * v158 + 1] = v58;
        v159[4 * v158 + 2] = v65;
        v159[4 * v158 + 3] = v63;
        v60 = ++v158;
      }
      v66 = v57->bottom;
      if ( v63 < v66 )
      {
        v159[4 * v60] = v62;
        v159[4 * v158 + 1] = v63;
        v159[4 * v158 + 2] = v65;
        v159[4 * v158++ + 3] = v66;
      }
    }
  }
  else
  {
    LODWORD(v56) = -1;
  }
  v136 = 0LL;
  v137 = 0;
  v138 = 0;
  v129 = v46 & 0x10;
  v147 = 0LL;
  v148 = 0LL;
  if ( (v46 & 0x10) != 0 )
  {
    v67 = pstro->rclBkGround.top;
    LODWORD(v147) = *((_DWORD *)p_pvScan0 + 24);
    LODWORD(v117) = 0;
    LODWORD(v116) = 0;
    LODWORD(v115) = 1;
    LODWORD(v114) = 0;
    v68 = pstro->rclBkGround.left & ((v46 >> 3) & 4 | 0xFFFFFFF8);
    DWORD1(v147) = pstro->rclBkGround.right - v68;
    v49 = (*((_DWORD *)p_pvScan0 + 28) & 0x40000) == 0;
    DWORD2(v147) = pstro->rclBkGround.bottom - v67;
    v69 = 1;
    if ( !v49 )
    {
      v69 = 262145;
    }
    *(_QWORD *)&v148 = 0LL;
    DWORD2(v148) = v69;
    LODWORD(v112) = 0;
    if ( !(unsigned int)SURFMEM::bCreateDIB(
                          (__int64)&v136,
                          (__int64)&v147,
                          0LL,
                          0LL,
                          (__int64)v112,
                          0LL,
                          0LL,
                          (__int64)v114,
                          (__int64)v115,
                          (__int64)v116,
                          (__int64)v117) )
    {
      if ( v119 )
      {
        FreeThreadBufferWithTag(v43);
      }
      else
      {
        EngFreeUserMem((PVOID)v43);
      }
      SURFMEM::~SURFMEM((__int64)&v136);
      goto LABEL_77;
    }
    v70 = *((_QWORD *)p_pvScan0 + 6);
    v140 = v136;
    v71 = 0;
    v72 = 0;
    if ( p_pvScan0 == *(signed __int16 **)(v70 + 2528) && (*(_DWORD *)(v70 + 40) & 0x20000) != 0 )
    {
      v71 = *(_DWORD *)(v70 + 2560);
      v72 = *(_DWORD *)(v70 + 2564);
    }
    v73 = pstro->rclBkGround.left;
    v74 = pstro->rclBkGround.top;
    v75 = pstro->rclBkGround.right;
    if ( v71 > v73 )
    {
      v73 = v71;
    }
    rclBkGround = pstro->rclBkGround;
    LODWORD(v152) = v73;
    if ( v72 > v74 )
    {
      v74 = v72;
    }
    v153 = rclBkGround;
    v77 = v146->sizlBitmap.cx + v71;
    DWORD1(v152) = v74;
    if ( v77 < v75 )
    {
      v75 = v77;
    }
    v78 = pstro->rclBkGround.bottom;
    v79 = v72 + v146->sizlBitmap.cy;
    DWORD2(v152) = v75;
    if ( v79 < v78 )
    {
      v78 = v79;
    }
    HIDWORD(v152) = v78;
    if ( iDComplexity )
    {
      if ( !(unsigned int)bIntersect((__int64)&v152, (__int64)&v50->rclBounds) )
      {
        if ( v119 )
        {
          FreeThreadBufferWithTag(v43);
        }
        else
        {
          EngFreeUserMem((PVOID)v43);
        }
        SURFMEM::~SURFMEM((__int64)&v136);
        FRINGERECT::~FRINGERECT((FRINGERECT *)&v154);
        return 1;
      }
      v78 = HIDWORD(v152);
      v75 = DWORD2(v152);
      v74 = DWORD1(v152);
      v73 = v152;
    }
    LODWORD(v56) = v121;
    v153.top = DWORD1(v152) - v67;
    v153.right = DWORD2(v152) - v68;
    v153.bottom = HIDWORD(v152) - v67;
    v153.left = v73 - v68;
    if ( v121 == -1 && v73 < v75 && v74 < v78 )
    {
      v80 = bUMPDSecurityGateEx();
      UMPDReleaseAcquireRFONTSem::UMPDReleaseAcquireRFONTSem(
        (UMPDReleaseAcquireRFONTSem *)v161,
        (struct SURFACE *)p_pvScan0,
        v126,
        v80);
      v82 = Gre::Base::Globals(v81);
      if ( (*((_DWORD *)p_pvScan0 + 28) & 0x400) != 0 )
      {
        v83 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v70 + 2816);
      }
      else
      {
        v83 = EngCopyBits;
      }
      v84 = (char *)(p_pvScan0 + 12);
      if ( !p_pvScan0 )
      {
        v84 = 0LL;
      }
      v85 = (char *)v82 + 6896;
      v86 = (char *)v136 + 24;
      if ( !v136 )
      {
        v86 = 0LL;
      }
      ((void (__fastcall *)(char *, char *, _QWORD, char *, RECTL *, __int128 *))v83)(v86, v84, 0LL, v85, &v153, &v152);
      UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v161);
      LODWORD(v56) = -1;
      *(_QWORD *)&pstro[1].cGlyphs = 0LL;
      goto LABEL_138;
    }
    LODWORD(v40) = v134;
  }
  *(_QWORD *)&pstro[1].cGlyphs = 0LL;
  if ( (_DWORD)v56 == -1 )
  {
    goto LABEL_139;
  }
  v87 = (void *)v43;
  v88 = (unsigned __int64)(unsigned int)v40 >> 2;
  if ( v88 )
  {
    if ( (v43 & 4) != 0 )
    {
      *(_DWORD *)v43 = 0;
      if ( !--v88 )
      {
        goto LABEL_138;
      }
      v87 = (void *)(v43 + 4);
    }
    memset(v87, 0, 8 * (v88 >> 1));
    if ( (v88 & 1) != 0 )
    {
      *((_DWORD *)v87 + v88 - 1) = 0;
    }
  }
  do
  {
LABEL_138:
    if ( (_DWORD)v56 != -1 )
    {
      goto LABEL_145;
    }
LABEL_139:
    v89 = (void *)v43;
    v90 = (unsigned __int64)(unsigned int)v134 >> 2;
    if ( v90 )
    {
      if ( (v43 & 4) != 0 )
      {
        *(_DWORD *)v43 = 0;
        if ( !--v90 )
        {
          goto LABEL_145;
        }
        v89 = (void *)(v43 + 4);
      }
      memset(v89, 0, 8 * (v90 >> 1));
      if ( (v90 & 1) != 0 )
      {
        *((_DWORD *)v89 + v90 - 1) = 0;
      }
    }
LABEL_145:
    v91 = pstro->pgp;
    if ( v91 )
    {
      v92 = pstro->cGlyphs;
      v93 = 0;
      v124 = pstro->cGlyphs;
      v132 = v91;
      pc = 0;
    }
    else
    {
      if ( ((__int64)pstro[4].pwszOrg & 2) != 0 )
      {
        v94 = STROBJ_bEnum(pstro, &v124, &v132);
      }
      else
      {
        v94 = STROBJ_bEnumCheckBounds(pstro, &v124, &v132, &v151);
      }
      LODWORD(v56) = v121;
      v92 = v124;
      v93 = v94;
      v91 = v132;
      pc = v94;
    }
    if ( !v92 )
    {
      goto LABEL_158;
    }
    si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
    v165 = 0;
    if ( iDComplexity == 1 )
    {
      si128 = v130->rclBounds;
    }
    else if ( iDComplexity )
    {
      if ( iDComplexity == 3 )
      {
        v95 = v130;
        XCLIPOBJ::cEnumStart((XCLIPOBJ *)v130, 0, 0, 4u, 0);
        v96 = v145;
        do
        {
          v97 = XCLIPOBJ::bEnum((XCLIPOBJ *)v95, 0x134u, (char *)&v149, 0LL);
          v98 = v126;
          v150[v149].bottom = 0;
          vExpandAndCopyText(
            (struct SURFACE *)p_pvScan0,
            v98,
            v91,
            v92,
            v96,
            v125,
            pstro->ulCharInc,
            (struct _RECTL **)v140,
            v135,
            &pstro->rclBkGround,
            v117,
            iSolidColor,
            v121,
            v122,
            v150,
            v133,
            v118,
            v139,
            v142);
          v49 = v97 == 0;
          v95 = v130;
        }
        while ( !v49 );
        v43 = v143;
        v93 = pc;
      }
LABEL_158:
      v99 = v126;
      goto LABEL_159;
    }
    v103 = v91;
    v99 = v126;
    vExpandAndCopyText(
      (struct SURFACE *)p_pvScan0,
      v126,
      v103,
      v92,
      v145,
      v125,
      pstro->ulCharInc,
      (struct _RECTL **)v140,
      v135,
      &pstro->rclBkGround,
      v117,
      iSolidColor,
      (int)v56,
      v122,
      &si128,
      v133,
      v118,
      v139,
      v142);
LABEL_159:
    LODWORD(v56) = v121;
  }
  while ( v93 );
  if ( v129 )
  {
    v100 = *((_QWORD *)p_pvScan0 + 6);
    v101 = bUMPDSecurityGateEx();
    UMPDReleaseAcquireRFONTSem::UMPDReleaseAcquireRFONTSem(
      (UMPDReleaseAcquireRFONTSem *)v162,
      (struct SURFACE *)p_pvScan0,
      v99,
      v101);
    if ( (*((_DWORD *)p_pvScan0 + 28) & 0x400) != 0 )
    {
      v102 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v100 + 2816);
    }
    else
    {
      v102 = EngCopyBits;
    }
    v104 = (char *)(p_pvScan0 + 12);
    v105 = (char *)v136 + 24;
    if ( !v136 )
    {
      v105 = 0LL;
    }
    if ( !p_pvScan0 )
    {
      v104 = 0LL;
    }
    ((void (__fastcall *)(char *, char *, CLIPOBJ *, _QWORD, __int128 *, RECTL *))v102)(
      v104,
      v105,
      v130,
      0LL,
      &v152,
      &v153);
    UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v162);
  }
  if ( v119 )
  {
    FreeThreadBufferWithTag(v43);
  }
  else
  {
    EngFreeUserMem((PVOID)v43);
  }
  SURFMEM::~SURFMEM((__int64)&v136);
  if ( !v155 )
  {
    v108 = bUMPDSecurityGateEx();
    UMPDReleaseAcquireRFONTSem::UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v163, v154, v160, v108);
    v133 = 0LL;
    v109 = (char *)v154 + 24;
    if ( !v154 )
    {
      v109 = 0LL;
    }
    v110 = v159;
    for ( i = SURFACE::pfnBitBlt(v154); v110 < &v159[4 * v158]; v110 += 4 )
    {
      ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, struct _BRUSHOBJ *, struct _RECTL **, int))i)(
        v109,
        0LL,
        0LL,
        v156,
        0LL,
        v110,
        0LL,
        0LL,
        v157,
        &v133,
        61680);
    }
    UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v163);
    return 1;
  }
  v106 = v158 - 1 < 0;
  v107 = --v158;
  if ( v106 )
  {
    return 1;
  }
  do
  {
    vDIBSolidBlt(v154, (struct _RECTL *)&v159[4 * v107], v156, v157->iSolidColor, 0);
    v106 = v158 - 1 < 0;
    v107 = --v158;
  }
  while ( !v106 );
  return 1;
}
