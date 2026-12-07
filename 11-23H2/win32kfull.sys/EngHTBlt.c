/*
 * XREFs of EngHTBlt
 * Callers:
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     EngAlphaBlend
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1?$AutoResource@$1?FreeTmpBuffer@@YAXPEAX@Z@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1EXLATEOBJ@@QEAA@XZ
 *     ??1HTSEMOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bCreateHTPalette@PALMEMOBJ@@QEAAHJPEAU_GDIINFO@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bEqualEntries@XEPALOBJ@@QEAAHV1@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?bSetHTSrcSurfInfo@@YAHPEAU_SURFOBJ@@VXEPALOBJ@@PEAU_HTSURFACEINFO@@PEAU_XLATEOBJ@@@Z
 *     ?bSetHTSurfInfo@@YAHPEAU_SURFOBJ@@PEAU_HTSURFACEINFO@@J@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?ppalGetFromXlate@@YAPEAVPALETTE@@PEAVSURFACE@@0PEAVXLATE@@IH@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngBitBlt
 *     EngCopyBits
 *     HT_HalftoneBitmap
 *     memset_0
 */

__int64 __fastcall EngHTBlt(
        SURFOBJ *a1,
        SURFOBJ *a2,
        __int64 a3,
        CLIPOBJ *a4,
        struct XLATE *a5,
        struct tagCOLORADJUSTMENT *a6,
        __int64 *a7,
        Gre::Base *a8,
        int *a9,
        __int64 *a10,
        int a11,
        Gre::Base *a12)
{
  struct SURFACE *v15; // r8
  struct SURFACE *v16; // r13
  Gre::Base *v17; // rcx
  unsigned int v18; // r14d
  unsigned int v19; // r15d
  __int64 result; // rax
  bool v21; // zf
  int v22; // esi
  struct Gre::Base::SESSION_GLOBALS *v23; // rax
  int v24; // r12d
  int v25; // r12d
  int v26; // r15d
  char v27; // bl
  void *v28; // rax
  struct tagCOLORADJUSTMENT *v29; // rbx
  Gre::Base *v30; // rcx
  ULONG iBitmapFormat; // ecx
  int v32; // eax
  struct Gre::Base::SESSION_GLOBALS *v33; // rax
  struct Gre::Base::SESSION_GLOBALS *v34; // rax
  struct SURFACE *v35; // rdx
  struct XLATE *v36; // r8
  struct PALETTE *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rdi
  int v40; // eax
  int v41; // r12d
  __int16 v42; // dx
  int iUniq; // eax
  int v44; // r9d
  char v45; // cl
  int v46; // eax
  _DWORD *v47; // rax
  __int16 v48; // r8
  __int128 v49; // xmm0
  int v50; // eax
  struct SURFACE *v51; // rcx
  BYTE iDComplexity; // bl
  CLIPOBJ *v53; // rdx
  struct SURFACE *v54; // r13
  int v55; // r11d
  Gre::Base *p_rclBounds; // r15
  CLIPOBJ *v57; // rax
  int *v58; // rax
  LONG v59; // ecx
  LONG v60; // r9d
  int v61; // edx
  LONG v62; // ecx
  int v63; // r10d
  LONG v64; // eax
  LONG v65; // edx
  int v66; // ecx
  LONG v67; // eax
  int v68; // ecx
  int v69; // eax
  XLATEOBJ *v70; // r15
  Gre::Base *v71; // r12
  __int64 *v72; // rax
  __int64 *v73; // r15
  __int64 v74; // rbx
  SURFOBJ *v75; // rdi
  Gre::Base *v76; // rcx
  LONG v77; // eax
  BOOL (__stdcall *v78)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  struct Gre::Base::SESSION_GLOBALS *v79; // rax
  struct Gre::Base::SESSION_GLOBALS *v80; // rax
  SURFOBJ *v81; // rdi
  int v82; // ebx
  __int64 v83; // rcx
  struct _SURFOBJ *v84; // rcx
  __int64 v85; // rax
  _OWORD *v86; // r12
  __int16 v87; // dx
  unsigned int v88; // eax
  unsigned int cEntries; // ecx
  _BYTE *v90; // r8
  __int64 v91; // r10
  __int64 v92; // r9
  char v93; // cl
  __int64 v94; // rax
  char *v95; // rdi
  __int64 v96; // rsi
  CLIPOBJ *v97; // r13
  int v98; // eax
  unsigned int v99; // r15d
  struct tagCOLORADJUSTMENT *v100; // r13
  Gre::Base *v101; // rcx
  struct SURFACE *v102; // rax
  BOOL (__stdcall *v103)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *v104; // rdx
  int v105; // eax
  SURFOBJ *v106; // rdx
  struct Gre::Base::SESSION_GLOBALS *v107; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  POINTL *pptlMask; // [rsp+38h] [rbp-C8h]
  BRUSHOBJ *pbo; // [rsp+40h] [rbp-C0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-B8h]
  __int64 rop4; // [rsp+50h] [rbp-B0h]
  int v114; // [rsp+60h] [rbp-A0h]
  BYTE v115; // [rsp+64h] [rbp-9Ch]
  char v116; // [rsp+68h] [rbp-98h]
  __int64 v117; // [rsp+70h] [rbp-90h] BYREF
  Gre::Base *v118; // [rsp+78h] [rbp-88h] BYREF
  int v119; // [rsp+80h] [rbp-80h] BYREF
  XLATEOBJ *v120; // [rsp+88h] [rbp-78h]
  __int64 v121; // [rsp+90h] [rbp-70h] BYREF
  CLIPOBJ *pco; // [rsp+98h] [rbp-68h]
  XLATEOBJ *v123; // [rsp+A0h] [rbp-60h] BYREF
  POINTL v124; // [rsp+A8h] [rbp-58h] BYREF
  struct SURFACE *v125; // [rsp+B0h] [rbp-50h]
  __int64 v126; // [rsp+B8h] [rbp-48h] BYREF
  char v127; // [rsp+C0h] [rbp-40h]
  int v128; // [rsp+C4h] [rbp-3Ch]
  __int64 *v129; // [rsp+C8h] [rbp-38h]
  struct tagCOLORADJUSTMENT *v130; // [rsp+D0h] [rbp-30h]
  __int64 v131; // [rsp+D8h] [rbp-28h] BYREF
  int v132; // [rsp+E0h] [rbp-20h]
  struct SURFACE *v133; // [rsp+E8h] [rbp-18h] BYREF
  char v134; // [rsp+F0h] [rbp-10h]
  int v135; // [rsp+F4h] [rbp-Ch]
  struct XLATE *v136; // [rsp+F8h] [rbp-8h]
  __int64 v137; // [rsp+100h] [rbp+0h]
  struct SURFACE *v138; // [rsp+108h] [rbp+8h] BYREF
  int v139; // [rsp+110h] [rbp+10h]
  SURFOBJ *psoDest; // [rsp+118h] [rbp+18h]
  SURFOBJ *v141; // [rsp+120h] [rbp+20h]
  __int64 v142; // [rsp+128h] [rbp+28h] BYREF
  __int128 v143; // [rsp+130h] [rbp+30h] BYREF
  __int128 v144; // [rsp+140h] [rbp+40h] BYREF
  _BYTE *v145; // [rsp+150h] [rbp+50h]
  __int64 *v146; // [rsp+158h] [rbp+58h]
  __int64 v147; // [rsp+160h] [rbp+60h]
  _DWORD v148[4]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v149; // [rsp+178h] [rbp+78h]
  int v150; // [rsp+180h] [rbp+80h]
  int v151; // [rsp+184h] [rbp+84h]
  struct PALETTE *v152; // [rsp+188h] [rbp+88h]
  _DWORD v153[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v154; // [rsp+1A0h] [rbp+A0h]
  int v155; // [rsp+1A8h] [rbp+A8h]
  int v156; // [rsp+1ACh] [rbp+ACh]
  _OWORD v157[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v158; // [rsp+1D0h] [rbp+D0h]
  _OWORD v159[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 *v160; // [rsp+1F8h] [rbp+F8h]
  _OWORD v161[2]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v162; // [rsp+220h] [rbp+120h]
  __int16 v163; // [rsp+230h] [rbp+130h] BYREF
  char v164; // [rsp+233h] [rbp+133h]
  __int128 *v165; // [rsp+238h] [rbp+138h]
  __int128 v166; // [rsp+240h] [rbp+140h]
  __int128 v167; // [rsp+250h] [rbp+150h]
  RECTL rclBounds; // [rsp+260h] [rbp+160h]
  RECTL v169; // [rsp+270h] [rbp+170h] BYREF
  __int64 v170; // [rsp+280h] [rbp+180h]
  __int64 v171; // [rsp+288h] [rbp+188h]
  RECTL prclTrg; // [rsp+2A0h] [rbp+1A0h] BYREF
  RECTL pptlSrc; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v174[256]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v136 = a5;
  v130 = a6;
  v129 = a7;
  v118 = a8;
  v120 = (XLATEOBJ *)a9;
  v146 = a10;
  v123 = (XLATEOBJ *)a12;
  pco = a4;
  v142 = a3;
  v141 = a2;
  psoDest = a1;
  v124 = (POINTL)Gre::Base::Globals((Gre::Base *)a1);
  v15 = (struct SURFACE *)((unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL));
  v125 = v15;
  v16 = (struct SURFACE *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL));
  v17 = (Gre::Base *)-a3;
  memset(v159, 0, sizeof(v159));
  v18 = 0;
  v19 = 0;
  v137 = (a3 - 24) & -(__int64)(a3 != 0);
  v160 = 0LL;
  v158 = 0LL;
  v162 = 0LL;
  v145 = 0LL;
  memset(v157, 0, sizeof(v157));
  memset(v161, 0, sizeof(v161));
  v144 = 0LL;
  if ( !v15 )
  {
    return 0xFFFFFFFFLL;
  }
  result = *(_QWORD *)(((unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL)) + 0x30);
  v117 = result;
  if ( result )
  {
    v21 = (*(_DWORD *)(result + 40) & 1) == 0;
    v22 = *(_DWORD *)(result + 40) & 1;
    v139 = v22;
    v119 = v22;
    if ( !v21 )
    {
      v23 = Gre::Base::Globals(v17);
      GreAcquireSemaphore(*((_QWORD *)v23 + 17));
      result = v117;
      v15 = v125;
    }
    if ( a1->iType )
    {
      v24 = *(_DWORD *)(result + 2344);
      if ( v24 )
      {
        switch ( v24 )
        {
          case 2:
            v114 = 2;
            v116 = 2;
            break;
          case 3:
            v116 = -1;
            v114 = 2;
            break;
          case 4:
            v116 = -2;
            v114 = 3;
            break;
          case 5:
            v116 = -3;
            v114 = 4;
            break;
          case 6:
            v116 = 5;
            v114 = 5;
            break;
          case 7:
            v116 = 6;
            v114 = 6;
            break;
          default:
            goto LABEL_57;
        }
        goto LABEL_23;
      }
    }
    else
    {
      if ( *((_DWORD *)v15 + 24) != 1 )
      {
        switch ( *((_DWORD *)v15 + 24) )
        {
          case 2:
            v25 = 0;
            v26 = a1->sizlBitmap.cx + 7;
            v114 = 2;
            v27 = 2;
            v19 = (v26 >> 1) & 0xFFFFFFFC;
            if ( *(_DWORD *)(result + 2344) != 2 )
            {
              v27 = -1;
            }
            LOBYTE(v25) = *(_DWORD *)(result + 2344) != 2;
            v116 = v27;
            v24 = v25 + 2;
            break;
          case 3:
            v24 = 4;
            v116 = -2;
            v19 = (a1->sizlBitmap.cx + 3) & 0xFFFFFFFC;
            v114 = 3;
            break;
          case 4:
            v24 = 5;
            v116 = -3;
            v114 = 4;
            v19 = (2 * a1->sizlBitmap.cx + 2) & 0xFFFFFFFC;
            break;
          case 5:
            v24 = 6;
            v116 = 5;
            v114 = 5;
            v19 = (3 * (a1->sizlBitmap.cx + 1)) & 0xFFFFFFFC;
            break;
          case 6:
            v24 = 7;
            v19 = 4 * a1->sizlBitmap.cx;
            v116 = 6;
            v114 = 6;
            break;
          default:
LABEL_57:
            HTSEMOBJ::~HTSEMOBJ((HTSEMOBJ *)&v119);
            return v18;
        }
        goto LABEL_23;
      }
      v24 = 0;
      v19 = ((a1->sizlBitmap.cx + 31) >> 3) & 0xFFFFFFFC;
    }
    v116 = 1;
    v114 = 1;
LABEL_23:
    pptlSrc.right = a2->sizlBitmap.cx;
    pptlSrc.bottom = a2->sizlBitmap.cy;
    *(_QWORD *)&pptlSrc.left = 0LL;
    ERECTL::operator*=(&pptlSrc.left, (int *)v120);
    if ( ERECTL::bEmpty((ERECTL *)&pptlSrc) )
    {
      v18 = 1;
      goto LABEL_57;
    }
    v28 = PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v117);
    v29 = v130;
    if ( !v28 && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v117, v130) )
    {
LABEL_56:
      v18 = -1;
      goto LABEL_57;
    }
    v126 = 0LL;
    v127 = 0;
    v128 = 0;
    HTSEMOBJ::vRelease((HTSEMOBJ *)&v119);
    if ( !v16 )
    {
      goto LABEL_55;
    }
    if ( (*(_DWORD *)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x70) & 0x1000) != 0 )
    {
      v138 = *(struct SURFACE **)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x30);
      PDEVOBJ::vSync((__int64)&v138, (__int64)a2, 0LL, 0LL);
    }
    if ( a2->iType || a2->iBitmapFormat - 7 <= 1 )
    {
      iBitmapFormat = a2->iBitmapFormat;
      v148[1] = a2->sizlBitmap.cx;
      v148[2] = a2->sizlBitmap.cy;
      v32 = *(_DWORD *)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x70) & 0x40000;
      v148[3] = 0;
      v150 = v32;
      v151 = 0;
      v149 = 0LL;
      if ( iBitmapFormat == 7 )
      {
        v148[0] = 2;
      }
      else if ( iBitmapFormat == 8 )
      {
        v148[0] = 3;
      }
      else
      {
        v148[0] = iBitmapFormat;
      }
      LODWORD(rop4) = 0;
      LODWORD(pptlBrush) = 0;
      LODWORD(pbo) = 1;
      LODWORD(pptlMask) = 0;
      LODWORD(prclDest) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v126,
                            (__int64)v148,
                            0LL,
                            0LL,
                            (__int64)prclDest,
                            0LL,
                            0LL,
                            (__int64)pptlMask,
                            (__int64)pbo,
                            (__int64)pptlBrush,
                            rop4)
        || !EngCopyBits(
              (SURFOBJ *)(-(__int64)(v126 != 0) & (v126 + 24)),
              a2,
              0LL,
              (XLATEOBJ *)(*(_QWORD *)&v124 + 6896LL),
              &pptlSrc,
              (POINTL *)&pptlSrc) )
      {
        if ( v22 )
        {
          v33 = Gre::Base::Globals(v30);
          GreAcquireSemaphore(*((_QWORD *)v33 + 17));
        }
        goto LABEL_55;
      }
      v147 = v126;
    }
    else
    {
      v147 = (unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL);
    }
    if ( v22 )
    {
      v34 = Gre::Base::Globals(v30);
      GreAcquireSemaphore(*((_QWORD *)v34 + 17));
    }
    if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v117) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v117, v29) )
    {
LABEL_55:
      SURFMEM::~SURFMEM((__int64)&v126);
      goto LABEL_56;
    }
    v152 = ppalGetFromXlate(
             (struct SURFACE *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)),
             v125,
             v136,
             1,
             1);
    if ( !v152 )
    {
      SURFMEM::~SURFMEM((__int64)&v126);
      goto LABEL_57;
    }
    v37 = ppalGetFromXlate(
            (struct SURFACE *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)),
            v35,
            v36,
            2,
            1);
    v38 = v117;
    v39 = (__int64)v37;
    v132 = 0;
    v131 = 0LL;
    *(_QWORD *)&prclTrg.left = 0LL;
    if ( v24 == *(_DWORD *)(v117 + 2344) )
    {
      v41 = *(_DWORD *)(v117 + 40) & 0x200;
    }
    else
    {
      if ( !PALMEMOBJ::bCreateHTPalette((PALMEMOBJ *)&v131, v24, (struct _GDIINFO *)(v117 + 2104)) )
      {
LABEL_74:
        PALMEMOBJ::~PALMEMOBJ((__int64)&v131);
        goto LABEL_55;
      }
      *(_QWORD *)&prclTrg.left = &v131;
      v40 = XEPALOBJ::bEqualEntries(&v131, v39);
      v38 = v117;
      v41 = v40;
    }
    LODWORD(v121) = v41;
    memset_0(&v163, 0, 0x68uLL);
    v42 = a11;
    v143 = 0LL;
    if ( a11 == 512 )
    {
      iUniq = v123->iUniq;
      if ( (unsigned __int8)v123->iUniq )
      {
        v42 = 0;
        a11 = 0;
      }
      else
      {
        v44 = 255;
        BYTE1(v143) = BYTE2(v123->iUniq);
        if ( HIBYTE(iUniq) == 1 && BYTE2(iUniq) == 0xFF )
        {
          if ( !(unsigned int)bIsSourceBGRA(v16) )
          {
            goto LABEL_74;
          }
          v42 = 512;
          v45 = 4;
        }
        else
        {
          v45 = 1;
        }
        LOBYTE(v143) = v45;
        if ( v39 )
        {
          *((_QWORD *)&v143 + 1) = *(_QWORD *)(v39 + 112);
          WORD1(v143) = *(_WORD *)(v39 + 28);
          v46 = *(_DWORD *)(v39 + 24);
          if ( (v46 & 8) != 0
            || (v46 & 2) != 0 && (v47 = *(_DWORD **)(v39 + 112), *v47 == 16711680) && v47[1] == 65280 && v47[2] == v44 )
          {
            LOBYTE(v143) = v45 | 2;
          }
        }
        v165 = &v143;
      }
    }
    v48 = v42;
    v163 = v42;
    v49 = *(_OWORD *)&v120->iUniq;
    v167 = *(_OWORD *)v118;
    v170 = *v129;
    v166 = v49;
    v164 = *(_BYTE *)(v38 + 2336);
    if ( v136 )
    {
      v50 = *((_DWORD *)v136 + 18);
      if ( (v50 & 4) != 0 || (v50 & 0x20) == 0 && (v50 & 3) != 0 )
      {
        v48 = v42 | 0x80;
        v163 = v42 | 0x80;
      }
    }
    v51 = v125;
    iDComplexity = 0;
    v53 = pco;
    v54 = v125;
    v138 = v125;
    v133 = 0LL;
    v134 = 0;
    v135 = 0;
    LODWORD(v129) = 0;
    if ( pco )
    {
      iDComplexity = pco->iDComplexity;
    }
    v55 = v114;
    v115 = iDComplexity;
    if ( !psoDest->iType && psoDest->lDelta == v19 && (v114 == 3 || v41) && iDComplexity != 3 )
    {
      if ( psoDest != v141 )
      {
        goto LABEL_123;
      }
      p_rclBounds = v118;
      if ( !(unsigned int)bIntersect((__int64)v120, (__int64)v118) )
      {
        goto LABEL_123;
      }
      v48 = v163;
      v51 = v54;
      v55 = v114;
      v53 = pco;
    }
    else
    {
      p_rclBounds = v118;
    }
    LODWORD(v129) = 1;
    if ( iDComplexity )
    {
      v115 = 0;
      v57 = 0LL;
      p_rclBounds = (Gre::Base *)&v53->rclBounds;
      if ( iDComplexity != 1 )
      {
        v57 = v53;
      }
      pco = v57;
    }
    v58 = (int *)*((_QWORD *)v51 + 7);
    v59 = *((_DWORD *)p_rclBounds + 2);
    v60 = v59;
    v61 = *(_DWORD *)p_rclBounds;
    v120 = (XLATEOBJ *)v58;
    if ( v59 <= v61 )
    {
      v60 = v61;
      v61 = v59;
    }
    v62 = 0;
    if ( v61 >= 0 )
    {
      v62 = v61;
    }
    if ( v60 > (int)v58 )
    {
      v60 = (int)v58;
    }
    v63 = v60 - v62;
    if ( v60 - v62 <= 0 )
    {
      goto LABEL_211;
    }
    v64 = *((_DWORD *)p_rclBounds + 3);
    v65 = v64;
    v169.left = v62;
    v66 = *((_DWORD *)p_rclBounds + 1);
    v169.right = v60;
    if ( v64 <= v66 )
    {
      v65 = v66;
      v66 = v64;
    }
    v67 = 0;
    if ( v66 >= 0 )
    {
      v67 = v66;
    }
    if ( v65 > SHIDWORD(v120) )
    {
      v65 = HIDWORD(v120);
    }
    v68 = v65 - v67;
    if ( v65 - v67 <= 0 )
    {
LABEL_211:
      SURFMEM::~SURFMEM((__int64)&v133);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v131);
      SURFMEM::~SURFMEM((__int64)&v126);
      v18 = 1;
      goto LABEL_57;
    }
    LODWORD(rop4) = 0;
    LODWORD(pptlBrush) = 0;
    LODWORD(pbo) = 1;
    v169.top = v67;
    LODWORD(pptlMask) = 0;
    v69 = *((_DWORD *)v54 + 28) & 0x40000;
    v169.bottom = v65;
    v163 = v48 | 0x10;
    v153[2] = v68;
    LODWORD(prclDesta) = 0;
    v153[3] = 0;
    v156 = 0;
    v153[1] = v63;
    v154 = 0LL;
    v155 = v69;
    v153[0] = v55;
    if ( !(unsigned int)SURFMEM::bCreateDIB(
                          (__int64)&v133,
                          (__int64)v153,
                          0LL,
                          0LL,
                          (__int64)prclDesta,
                          0LL,
                          0LL,
                          (__int64)pptlMask,
                          (__int64)pbo,
                          (__int64)pptlBrush,
                          rop4) )
    {
      goto LABEL_121;
    }
    v54 = v133;
    v138 = v133;
LABEL_123:
    v123 = 0LL;
    v70 = (XLATEOBJ *)(*(_QWORD *)&v124 + 6896LL);
    v120 = (XLATEOBJ *)(*(_QWORD *)&v124 + 6896LL);
    v71 = (Gre::Base *)(*(_QWORD *)&v124 + 6896LL);
    v118 = 0LL;
    v72 = (__int64 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v117);
    if ( !(_DWORD)v121 )
    {
      EPALOBJ::EPALOBJ((EPALOBJ *)&v121, *v72);
      v73 = &v121;
      if ( *(_QWORD *)&prclTrg.left )
      {
        v73 = *(__int64 **)&prclTrg.left;
      }
      if ( !v136 || (v74 = *((_QWORD *)v136 + 7)) == 0 )
      {
        v74 = *(_QWORD *)(*(_QWORD *)&v124 + 6000LL);
      }
      if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                            (Gre::Base *)&v123,
                            0LL,
                            0,
                            *v73,
                            v39,
                            v74,
                            v74,
                            0,
                            0xFFFFFF,
                            0xFFFFFF,
                            0) )
      {
        EPALOBJ::~EPALOBJ((EPALOBJ *)&v121);
LABEL_131:
        EXLATEOBJ::~EXLATEOBJ(&v118);
        EXLATEOBJ::~EXLATEOBJ((Gre::Base **)&v123);
LABEL_121:
        SURFMEM::~SURFMEM((__int64)&v133);
        goto LABEL_74;
      }
      v120 = v123;
      if ( (v137 || a11 == 512) && (_DWORD)v129 )
      {
        if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                              (Gre::Base *)&v118,
                              0LL,
                              0,
                              v39,
                              *v73,
                              v74,
                              v74,
                              0,
                              0xFFFFFF,
                              0xFFFFFF,
                              0) )
        {
          if ( v121 )
          {
            DEC_SHARE_REF_CNT();
          }
          goto LABEL_131;
        }
        v71 = v118;
      }
      if ( v121 )
      {
        DEC_SHARE_REF_CNT();
      }
      v70 = v120;
    }
    HTSEMOBJ::vRelease((HTSEMOBJ *)&v119);
    v75 = psoDest;
    PDEVOBJ::vSync((__int64)&v117, (__int64)psoDest, 0LL, 0LL);
    if ( v137 || a11 == 512 )
    {
      if ( (_DWORD)v129 )
      {
        v77 = *((_DWORD *)v54 + 14);
        ++*((_DWORD *)v54 + 23);
        prclTrg.right = v77;
        prclTrg.bottom = *((_DWORD *)v54 + 15);
        *(_QWORD *)&prclTrg.left = 0LL;
        v78 = (*((_DWORD *)v125 + 28) & 0x400) != 0
            ? *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v117 + 2816)
            : EngCopyBits;
        if ( !((unsigned int (__fastcall *)(unsigned __int64, SURFOBJ *, _QWORD, Gre::Base *, RECTL *, RECTL *))v78)(
                ((unsigned __int64)v54 + 24) & -(__int64)(v54 != 0LL),
                v75,
                0LL,
                v71,
                &prclTrg,
                &v169)
          && !EngBitBlt(
                (SURFOBJ *)(((unsigned __int64)v54 + 24) & -(__int64)(v54 != 0LL)),
                0LL,
                0LL,
                0LL,
                0LL,
                &prclTrg,
                0LL,
                0LL,
                0LL,
                0LL,
                0xFFFFu) )
        {
          if ( v22 )
          {
            v79 = Gre::Base::Globals(v76);
            GreAcquireSemaphore(*((_QWORD *)v79 + 17));
          }
          goto LABEL_131;
        }
      }
    }
    if ( v22 )
    {
      v80 = Gre::Base::Globals(v76);
      GreAcquireSemaphore(*((_QWORD *)v80 + 17));
    }
    if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v117) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v117, v130) )
    {
      goto LABEL_131;
    }
    v81 = (SURFOBJ *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v117);
    v141 = v81;
    v82 = 0;
    v158 = 0LL;
    v83 = v147 + 24;
    if ( !v147 )
    {
      v83 = 0LL;
    }
    if ( !(unsigned int)bSetHTSrcSurfInfo(v83, (__int64)v152, (__int64)v157, (__int64)v136) )
    {
      goto LABEL_208;
    }
    v84 = (struct _SURFOBJ *)((char *)v54 + 24);
    if ( !v54 )
    {
      v84 = 0LL;
    }
    if ( !(unsigned int)bSetHTSurfInfo(v84, (struct _HTSURFACEINFO *)v159, v116) )
    {
      goto LABEL_208;
    }
    v85 = v137;
    if ( v137 )
    {
      if ( !(unsigned int)bSetHTSurfInfo(
                            (struct _SURFOBJ *)(v137 + 24),
                            (struct _HTSURFACEINFO *)v161,
                            *(_DWORD *)(v142 + 72)) )
      {
LABEL_208:
        if ( v158 )
        {
          FreeThreadBufferWithTag(v158);
        }
        EXLATEOBJ::vAltUnlock(&v118);
        EXLATEOBJ::vAltUnlock((Gre::Base **)&v123);
        SURFMEM::~SURFMEM((__int64)&v133);
        PALMEMOBJ::~PALMEMOBJ((__int64)&v131);
        SURFMEM::~SURFMEM((__int64)&v126);
        HTSEMOBJ::vRelease((HTSEMOBJ *)&v119);
        return v82 != 0 ? 1 : -1;
      }
      v85 = v137;
    }
    v86 = 0LL;
    if ( v85 )
    {
      if ( (unsigned int)bUMPDSecurityGateEx() && !v146 )
      {
        if ( v158 )
        {
          FreeThreadBufferWithTag(v158);
        }
        goto LABEL_131;
      }
      v86 = v161;
      v171 = *v146;
    }
    v87 = v163;
    v88 = 256;
    if ( (*(_DWORD *)(v117 + 2348) & 0x100) == 0 )
    {
      v87 = v163 | 2;
      v163 |= 2u;
    }
    v82 = 1;
    if ( v114 == 3 )
    {
      *(_QWORD *)&v144 = 0xFF00010100LL;
      v160 = &v144;
      v145 = v174;
      DWORD2(v144) = 256;
      cEntries = v70->cEntries;
      if ( cEntries > 0x100 || (v88 = v70->cEntries, cEntries) )
      {
        v90 = v174;
        v91 = v88;
        v92 = 0LL;
        do
        {
          v93 = v70->pulXlate[v92++];
          *v90++ = v93;
          --v91;
        }
        while ( v91 );
      }
      v70 = (XLATEOBJ *)(*(_QWORD *)&v124 + 6896LL);
      v120 = (XLATEOBJ *)(*(_QWORD *)&v124 + 6896LL);
    }
    if ( v115 )
    {
      v163 = v87 | 1;
      if ( v115 != 1 )
      {
        XCLIPOBJ::cEnumStart((XCLIPOBJ *)pco, 0, 0, 4u, 0x14u);
        v94 = AllocFreeTmpBuffer(324LL);
        v95 = (char *)v94;
        if ( v94 )
        {
          v96 = (__int64)v141;
          v97 = pco;
          v142 = v94;
          do
          {
            v98 = XCLIPOBJ::bEnum((XCLIPOBJ *)v97, 0x144u, v95, 0LL);
            v99 = 0;
            LODWORD(v121) = v98;
            if ( *(_DWORD *)v95 )
            {
              v100 = v130;
              do
              {
                rclBounds = *(RECTL *)&v95[16 * v99++ + 4];
                v82 = ((int)HT_HalftoneBitmap(v96, (__m128i *)v100, (__int64)v157, (__int64)v86, (__int64)v159, &v163) >= 0) & (unsigned __int8)v82;
              }
              while ( v99 < *(_DWORD *)v95 );
              v98 = v121;
              v97 = pco;
            }
          }
          while ( v98 && v82 );
          AutoResource<&void FreeTmpBuffer(void *)>::~AutoResource<&void FreeTmpBuffer(void *)>(&v142);
          v22 = v139;
          v54 = v138;
          v70 = v120;
        }
        else
        {
          v82 = 0;
        }
        goto LABEL_193;
      }
      rclBounds = pco->rclBounds;
    }
    v82 = (int)HT_HalftoneBitmap((__int64)v81, (__m128i *)v130, (__int64)v157, (__int64)v86, (__int64)v159, &v163) >= 0;
LABEL_193:
    HTSEMOBJ::vRelease((HTSEMOBJ *)&v119);
    if ( (_DWORD)v129 && v82 )
    {
      v102 = v125;
      v124 = 0LL;
      ++*((_DWORD *)v125 + 23);
      if ( psoDest->iType )
      {
        if ( (*((_DWORD *)v102 + 28) & 0x400) != 0 )
        {
          v103 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v117 + 2816);
        }
        else
        {
          v103 = EngCopyBits;
        }
        v104 = (char *)v54 + 24;
        if ( !v54 )
        {
          v104 = 0LL;
        }
        v105 = ((__int64 (__fastcall *)(SURFOBJ *, char *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))v103)(
                 psoDest,
                 v104,
                 pco,
                 v70,
                 &v169,
                 &v124);
      }
      else
      {
        v106 = (SURFOBJ *)((char *)v54 + 24);
        if ( !v54 )
        {
          v106 = 0LL;
        }
        v105 = EngCopyBits(psoDest, v106, pco, v70, &v169, &v124);
      }
      v82 = v105;
    }
    if ( v22 )
    {
      v107 = Gre::Base::Globals(v101);
      GreAcquireSemaphore(*((_QWORD *)v107 + 17));
    }
    goto LABEL_208;
  }
  return result;
}
