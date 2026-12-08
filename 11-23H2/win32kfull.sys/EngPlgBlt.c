/*
 * XREFs of EngPlgBlt
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@AEAVSURFMEM@@1KK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?RedirPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     EngPlgBlt
 *     NtGdiAlphaBlend
 *     NtGdiEngPlgBlt
 *     NtGdiTransparentBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInitPlgDDA@@YAHPEAU_PLGDDA@@PEAU_RECTL@@1PEAU_POINTFIX@@@Z
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?lSizeDDA@@YAJPEAU_PLGDDA@@@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vAdvYDDA@@YAXPEAU_PLGDDA@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngEraseSurface
 *     EngPlgBlt
 */

BOOL __stdcall EngPlgBlt(
        SURFOBJ *psoTrg,
        SURFOBJ *psoSrc,
        SURFOBJ *psoMsk,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlBrushOrg,
        POINTFIX *pptfx,
        RECTL *prcl,
        POINTL *pptl,
        ULONG iMode)
{
  ULONG v11; // r13d
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r15
  BOOL v14; // edi
  int v15; // ecx
  int v16; // eax
  ULONG v17; // r8d
  __int64 v18; // r9
  char v19; // r12
  Gre::Base *v20; // rcx
  LONG v21; // eax
  int v22; // r10d
  __int64 v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned __int64 v26; // r12
  CLIPOBJ *v27; // r13
  BOOL (__stdcall *v28)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  unsigned __int64 v29; // rdx
  ULONG v30; // r8d
  XLATEOBJ *v31; // rax
  BOOL (__stdcall *v32)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  unsigned __int64 v33; // rdx
  struct _PLGDDA *v34; // rax
  struct _PLGDDA *v35; // r14
  unsigned int v36; // eax
  unsigned __int64 v37; // rdx
  void (*const near *v38)(struct _PLGRUN *, struct _PLGRUN *, struct SURFACE *, struct _CLIPOBJ *); // rax
  LONG top; // r11d
  struct Gre::Base::SESSION_GLOBALS *v40; // r15
  XLATEOBJ *v41; // rcx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rax
  int v45; // r11d
  int v46; // r12d
  int *v47; // r15
  FIX x; // edx
  FIX y; // eax
  struct _RECTL *v50; // r9
  __int64 v51; // r9
  CLIPOBJ *v52; // r13
  int v53; // r9d
  int v54; // r10d
  int v55; // r8d
  int v56; // edx
  int (*v57)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r11
  int *v58; // r8
  unsigned __int64 v59; // rcx
  BOOL (__stdcall *v60)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r10
  int *v61; // r8
  unsigned __int64 v62; // rcx
  RECTL *v64; // [rsp+20h] [rbp-4F8h]
  XLATEOBJ *v65; // [rsp+20h] [rbp-4F8h]
  COLORADJUSTMENT *v66; // [rsp+28h] [rbp-4F0h]
  POINTFIX *v67; // [rsp+38h] [rbp-4E0h]
  POINTFIX *v68; // [rsp+38h] [rbp-4E0h]
  RECTL *v69; // [rsp+40h] [rbp-4D8h]
  RECTL *v70; // [rsp+40h] [rbp-4D8h]
  POINTL *v71; // [rsp+48h] [rbp-4D0h]
  POINTL *v72; // [rsp+48h] [rbp-4D0h]
  __int64 v73; // [rsp+50h] [rbp-4C8h]
  __int64 v74; // [rsp+50h] [rbp-4C8h]
  char v75; // [rsp+60h] [rbp-4B8h]
  char v76; // [rsp+61h] [rbp-4B7h]
  ULONG v77; // [rsp+64h] [rbp-4B4h]
  int v78; // [rsp+68h] [rbp-4B0h]
  XLATEOBJ *v79; // [rsp+70h] [rbp-4A8h]
  __int64 v80; // [rsp+78h] [rbp-4A0h] BYREF
  struct REGION *v81; // [rsp+80h] [rbp-498h] BYREF
  POINTFIX *v82; // [rsp+88h] [rbp-490h] BYREF
  struct REGION *v83; // [rsp+90h] [rbp-488h] BYREF
  XLATEOBJ *v84; // [rsp+98h] [rbp-480h]
  __int64 v85; // [rsp+A0h] [rbp-478h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v86; // [rsp+A8h] [rbp-470h]
  POINTL *v87; // [rsp+B0h] [rbp-468h]
  unsigned __int64 v88; // [rsp+B8h] [rbp-460h]
  POINTFIX *v89; // [rsp+C0h] [rbp-458h]
  void *v90; // [rsp+C8h] [rbp-450h]
  RECTL *v91; // [rsp+D0h] [rbp-448h] BYREF
  unsigned __int64 v92; // [rsp+D8h] [rbp-440h] BYREF
  char v93; // [rsp+E0h] [rbp-438h]
  int v94; // [rsp+E4h] [rbp-434h]
  int *v95; // [rsp+E8h] [rbp-430h] BYREF
  char v96; // [rsp+F0h] [rbp-428h]
  int v97; // [rsp+F4h] [rbp-424h]
  __int64 v98; // [rsp+F8h] [rbp-420h]
  RECTL *v99; // [rsp+100h] [rbp-418h]
  CLIPOBJ *v100; // [rsp+108h] [rbp-410h]
  __int64 v101; // [rsp+110h] [rbp-408h] BYREF
  SURFOBJ *v102; // [rsp+118h] [rbp-400h]
  SURFOBJ *v103; // [rsp+120h] [rbp-3F8h]
  CLIPOBJ *v104; // [rsp+128h] [rbp-3F0h] BYREF
  char v105; // [rsp+130h] [rbp-3E8h]
  int v106; // [rsp+134h] [rbp-3E4h]
  unsigned __int64 v107; // [rsp+138h] [rbp-3E0h] BYREF
  char v108; // [rsp+140h] [rbp-3D8h]
  int v109; // [rsp+144h] [rbp-3D4h]
  __int64 v110; // [rsp+148h] [rbp-3D0h] BYREF
  unsigned __int64 v111; // [rsp+150h] [rbp-3C8h]
  XLATEOBJ *v112; // [rsp+158h] [rbp-3C0h]
  XLATEOBJ *v113; // [rsp+160h] [rbp-3B8h]
  void (*const near *v114)(struct _PLGRUN *, struct _PLGRUN *, struct SURFACE *, struct _CLIPOBJ *); // [rsp+168h] [rbp-3B0h]
  int v115; // [rsp+170h] [rbp-3A8h] BYREF
  LONG right; // [rsp+174h] [rbp-3A4h]
  LONG bottom; // [rsp+178h] [rbp-3A0h]
  int v118; // [rsp+17Ch] [rbp-39Ch]
  __int64 v119; // [rsp+180h] [rbp-398h]
  int v120; // [rsp+188h] [rbp-390h]
  int v121; // [rsp+18Ch] [rbp-38Ch]
  __int64 v122; // [rsp+190h] [rbp-388h]
  _DWORD v123[4]; // [rsp+198h] [rbp-380h] BYREF
  __int64 v124; // [rsp+1A8h] [rbp-370h]
  int v125; // [rsp+1B0h] [rbp-368h]
  int v126; // [rsp+1B4h] [rbp-364h]
  unsigned __int64 v127; // [rsp+1B8h] [rbp-360h]
  _QWORD v128[4]; // [rsp+1C0h] [rbp-358h] BYREF
  char v129[8]; // [rsp+1E0h] [rbp-338h] BYREF
  __int64 v130; // [rsp+1E8h] [rbp-330h]
  RECTL v131; // [rsp+260h] [rbp-2B8h] BYREF
  RECTL v132; // [rsp+270h] [rbp-2A8h] BYREF
  __int64 v133; // [rsp+280h] [rbp-298h] BYREF
  int v134; // [rsp+288h] [rbp-290h]
  int v135; // [rsp+28Ch] [rbp-28Ch]
  __int128 v136; // [rsp+290h] [rbp-288h] BYREF
  __int128 v137; // [rsp+2A0h] [rbp-278h] BYREF
  _BYTE v138[160]; // [rsp+2B0h] [rbp-268h] BYREF
  char v139[4]; // [rsp+350h] [rbp-1C8h] BYREF
  char v140[156]; // [rsp+354h] [rbp-1C4h] BYREF
  CLIPOBJ pcoa; // [rsp+3F0h] [rbp-128h] BYREF
  POINTFIX v142; // [rsp+490h] [rbp-88h] BYREF
  POINTFIX v143; // [rsp+498h] [rbp-80h]
  POINTFIX v144; // [rsp+4A0h] [rbp-78h]
  int v145; // [rsp+4A8h] [rbp-70h]
  int v146; // [rsp+4ACh] [rbp-6Ch]
  struct _POINTL v147; // [rsp+4B0h] [rbp-68h] BYREF
  struct _POINTL v148; // [rsp+4B8h] [rbp-60h] BYREF
  __int64 v149; // [rsp+4C0h] [rbp-58h]
  int v150; // [rsp+4C8h] [rbp-50h]
  FIX v151; // [rsp+4CCh] [rbp-4Ch]

  v100 = pco;
  v102 = psoSrc;
  v103 = psoTrg;
  v104 = pco;
  v79 = pxlo;
  v89 = pptfx;
  v91 = prcl;
  v87 = pptl;
  v11 = iMode;
  v77 = iMode;
  v12 = (unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL);
  v127 = v12;
  v13 = (unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL);
  v88 = (unsigned __int64)&psoMsk[-1].pvScan0 & -(__int64)(psoMsk != 0LL);
  v128[1] = v88;
  v78 = 0;
  if ( iMode != 4 || ((unsigned __int64)&psoMsk[-1].pvScan0 & -(__int64)(psoMsk != 0LL)) != 0 )
  {
    v75 = 0;
    v14 = 1;
  }
  else
  {
    v14 = 1;
    v75 = 1;
  }
  if ( iMode - 1 <= 3 )
  {
    v15 = *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x60);
    if ( (unsigned int)(v15 - 7) > 2 )
    {
      v16 = *(_DWORD *)(((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL)) + 0x60);
      if ( v16 != 9 && v15 != 10 && v16 != 10 )
      {
        ERECTL::vOrder((ERECTL *)prcl);
        if ( iMode < v17 && !v18 && (*(_DWORD *)(v13 + 96) == 1 || *(_DWORD *)(v12 + 96) == 1) )
        {
          v19 = 1;
          v76 = 1;
        }
        else
        {
          v19 = 0;
          v76 = 0;
          if ( iMode < v17 )
          {
            v11 = v17;
          }
          v77 = v11;
        }
        v101 = *(_QWORD *)(v12 + 48);
        v110 = *(_QWORD *)(v13 + 48);
        v92 = 0LL;
        v93 = 0;
        v94 = 0;
        ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v138);
        v84 = 0LL;
        v112 = 0LL;
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v85);
        v20 = (Gre::Base *)*(unsigned int *)(v13 + 60);
        v21 = *(_DWORD *)(v13 + 56);
        *(_QWORD *)&v132.left = 0LL;
        v132.right = v21;
        v132.bottom = (int)v20;
        v86 = Gre::Base::Globals(v20);
        if ( v110 && v13 == *(_QWORD *)(v110 + 2528) && (*(_DWORD *)(v110 + 40) & 0x20000) != 0 )
        {
          ERECTL::bOffsetAdd((ERECTL *)&v132, (const struct _POINTL *)(v110 + 2560), 0);
        }
        if ( !v19 && !*(_WORD *)(v12 + 100) && *(_QWORD *)(v12 + 32) != *(_QWORD *)(v13 + 32) && !v75 )
        {
          goto LABEL_42;
        }
        v142 = *v89;
        v143 = v89[1];
        v144 = v89[2];
        v145 = v144.x + v143.x - v142.x;
        v146 = v89[1].y + v89[2].y - v89->y;
        v22 = (v143.x <= v145) ^ (v143.x > v142.x);
        v23 = (v143.y <= v146) ^ (unsigned int)(v143.y > v142.y);
        if ( *(&v142.x + 2 * v22) > *(&v142.x + 2 * (v22 ^ 3LL)) )
        {
          v22 ^= 3u;
        }
        if ( *(&v142.y + 2 * v23) > *(&v142.y + 2 * ((unsigned int)v23 ^ 3LL)) )
        {
          v23 = (unsigned int)v23 ^ 3;
        }
        v131.left = (*(&v142.x + 2 * v22) >> 4) - 1;
        v131.top = (*(&v142.y + 2 * v23) >> 4) - 1;
        v131.right = ((*(&v142.x + 2 * (v22 ^ 3LL)) + 15) >> 4) + 1;
        v131.bottom = ((*(&v142.y + 2 * (v23 ^ 3)) + 15) >> 4) + 1;
        v24 = *(_DWORD *)(v12 + 60);
        v25 = *(_DWORD *)(v12 + 56);
        *(_QWORD *)&v136 = 0LL;
        *((_QWORD *)&v136 + 1) = __PAIR64__(v24, v25);
        if ( v101 && v12 == *(_QWORD *)(v101 + 2528) && (*(_DWORD *)(v101 + 40) & 0x20000) != 0 )
        {
          ERECTL::bOffsetAdd((ERECTL *)&v136, (const struct _POINTL *)(v101 + 2560), 0);
        }
        ERECTL::operator*=(&v131.left, (XLATEOBJ *)&v136);
        if ( ERECTL::bEmpty((ERECTL *)&v131) )
        {
          goto LABEL_153;
        }
        if ( v19
          || *(_WORD *)(v12 + 100)
          || v75
          || v131.left <= prcl->right
          && v131.right >= prcl->left
          && v131.top <= prcl->bottom
          && v131.bottom >= prcl->top )
        {
          v142.x -= 16 * v131.left;
          v142.y -= 16 * v131.top;
          v143.x -= 16 * v131.left;
          v143.y -= 16 * v131.top;
          v144.x -= 16 * v131.left;
          v144.y -= 16 * v131.top;
          v123[3] = 0;
          v126 = 0;
          v123[1] = v131.right - v131.left + 1;
          v123[2] = v131.bottom - v131.top + 1;
          v124 = 0LL;
          v123[0] = *(_DWORD *)(v12 + 96);
          v125 = *(_DWORD *)(v12 + 112) & 0x40000;
          if ( v19 )
          {
            v123[0] = 1;
          }
          else if ( v75 )
          {
            v123[0] = *(_DWORD *)(v13 + 96);
          }
          LODWORD(v73) = 0;
          LODWORD(v71) = 0;
          LODWORD(v69) = 1;
          LODWORD(v67) = 0;
          LODWORD(v64) = 0;
          SURFMEM::bCreateDIB(
            (__int64)&v92,
            (__int64)v123,
            0LL,
            0LL,
            (__int64)v64,
            0LL,
            0LL,
            (__int64)v67,
            (__int64)v69,
            (__int64)v71,
            v73);
          if ( !v92 )
          {
            goto LABEL_152;
          }
          v80 = *(_QWORD *)&v131.left;
          if ( !v85 )
          {
            goto LABEL_152;
          }
          *(_QWORD *)&v131.left = 0LL;
          v131.right -= v80;
          v131.bottom -= HIDWORD(v80);
          RGNOBJ::vSet((__int64)&v85, (__int64)&v131);
          XCLIPOBJ::vSetup((__int64)v138, v85, (__int64)&v131, 1LL);
          PDEVOBJ::vSync((__int64)&v101, (__int64)v103, 0LL, 0LL);
          if ( v88 )
          {
            if ( (*(_DWORD *)(v12 + 112) & 0x400) != 0 )
            {
              v28 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v101 + 2816);
            }
            else
            {
              v28 = EngCopyBits;
            }
            v29 = v12 + 24;
            if ( !v12 )
            {
              v29 = 0LL;
            }
            v84 = (XLATEOBJ *)((char *)v86 + 6896);
            v66 = (COLORADJUSTMENT *)&v80;
            v64 = &v131;
            ((void (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD))v28)(
              (v92 + 24) & -(__int64)(v92 != 0),
              v29,
              0LL);
          }
          else
          {
            v84 = (XLATEOBJ *)((char *)v86 + 6896);
          }
          if ( v19 )
          {
            v30 = -1;
            if ( v11 != 1 )
            {
              v30 = 0;
            }
            if ( !EngEraseSurface((SURFOBJ *)((v92 + 24) & -(__int64)(v92 != 0)), &v131, v30) )
            {
LABEL_152:
              v14 = 0;
              goto LABEL_153;
            }
          }
          v26 = v92;
          v111 = v92;
          v82 = &v142;
          v27 = (CLIPOBJ *)v138;
          v81 = (struct REGION *)v138;
          if ( v76 && *(_DWORD *)(v13 + 96) == 1 || v75 )
          {
            v31 = pxlo;
            v84 = pxlo;
            v79 = 0LL;
          }
          else
          {
            v31 = v84;
          }
          v112 = v31;
        }
        else
        {
LABEL_42:
          v26 = v12;
          v111 = v12;
          v82 = v89;
          v27 = v100;
          v81 = (struct REGION *)v100;
        }
        PDEVOBJ::vSync((__int64)&v110, (__int64)v102, 0LL, 0LL);
        ERECTL::operator*=(&v132.left, (XLATEOBJ *)prcl);
        if ( ERECTL::bEmpty((ERECTL *)&v132) )
        {
LABEL_153:
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v85);
          SURFMEM::~SURFMEM((__int64)&v92);
          return v14;
        }
        v107 = 0LL;
        v108 = 0;
        v109 = 0;
        v137 = 0LL;
        if ( *(_WORD *)(v13 + 100) || (unsigned int)(*(_DWORD *)(v13 + 96) - 7) <= 1 )
        {
          v148.y = 0;
          v151 = 0;
          v147.y = v132.right - v132.left + 1;
          v148.x = v132.bottom - v132.top + 1;
          v149 = 0LL;
          v147.x = *(_DWORD *)(v26 + 96);
          v150 = *(_DWORD *)(v13 + 112) & 0x40000;
          LODWORD(v73) = 0;
          LODWORD(v71) = 0;
          LODWORD(v69) = 1;
          LODWORD(v67) = 0;
          LODWORD(v64) = 0;
          SURFMEM::bCreateDIB(
            (__int64)&v107,
            (__int64)&v147,
            0LL,
            0LL,
            (__int64)v64,
            0LL,
            0LL,
            (__int64)v67,
            (__int64)v69,
            (__int64)v71,
            v73);
          if ( !v107 )
          {
LABEL_72:
            v14 = 0;
            SURFMEM::~SURFMEM((__int64)&v107);
            goto LABEL_153;
          }
          DWORD2(v137) = v132.right - v132.left;
          HIDWORD(v137) = v132.bottom - v132.top;
          if ( (*(_DWORD *)(v13 + 112) & 0x400) != 0 )
          {
            v32 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v110 + 2816);
          }
          else
          {
            v32 = EngCopyBits;
          }
          v33 = v13 + 24;
          if ( !v13 )
          {
            v33 = 0LL;
          }
          ((void (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, XLATEOBJ *, __int128 *, RECTL *))v32)(
            (v107 + 24) & -(__int64)(v107 != 0),
            v33,
            0LL,
            v79,
            &v137,
            &v132);
          LODWORD(v137) = prcl->left - v132.left;
          DWORD1(v137) = prcl->top - v132.top;
          DWORD2(v137) = prcl->right - v132.left;
          HIDWORD(v137) = prcl->bottom - v132.top;
          v13 = v107;
          v79 = 0LL;
          v113 = 0LL;
          v99 = (RECTL *)&v137;
          v132.right -= v132.left;
          v132.bottom -= v132.top;
          *(_QWORD *)&v132.left = 0LL;
        }
        else
        {
          v113 = v79;
          v99 = prcl;
        }
        v128[0] = *(_QWORD *)(v26 + 48);
        PDEVOBJ::vSync((__int64)v128, v26 + 24, 0LL, 0LL);
        v34 = (struct _PLGDDA *)Win32AllocPoolZInit(396LL, 1650946119LL);
        v35 = v34;
        v128[2] = v34;
        if ( !v34 )
        {
LABEL_151:
          SURFMEM::~SURFMEM((__int64)&v107);
          v14 = v78;
          goto LABEL_153;
        }
        if ( !(unsigned int)bInitPlgDDA(v34, &v132, v99, v82) )
        {
LABEL_81:
          v78 = 1;
LABEL_150:
          Win32FreePool(v35);
          goto LABEL_151;
        }
        v102 = (SURFOBJ *)(&apfnRead)[*(unsigned int *)(v13 + 96)];
        v128[3] = v102;
        v36 = lSizeDDA(v35);
        v37 = v36 * (unsigned __int64)(unsigned int)(v132.right - v132.left + 2);
        if ( v37 > 0xFFFFFFFF || !(_DWORD)v37 )
        {
          goto LABEL_150;
        }
        if ( v76 )
        {
          *(_DWORD *)v35 = 1;
          v38 = (&apfnBogus)[v77];
        }
        else
        {
          *(_DWORD *)v35 = 0;
          v38 = (&apfnWrite)[*(unsigned int *)(v26 + 96)];
        }
        v103 = (SURFOBJ *)v38;
        v114 = v38;
        v90 = (void *)Win32AllocPoolZInit((unsigned int)v37, 1650946119LL);
        if ( !v90 )
        {
          goto LABEL_150;
        }
        v95 = (int *)(v13 + 88);
        top = v132.top;
        v98 = *(_QWORD *)(v13 + 80) + *(_DWORD *)(v13 + 88) * v132.top;
        v122 = 0LL;
        if ( !v88 )
        {
          v40 = 0LL;
          goto LABEL_94;
        }
        if ( !(unsigned int)bUMPDSecurityGateEx() || v87 )
        {
          LODWORD(v122) = v132.left + v87->x - v99->left;
          top = v132.top;
          v40 = (struct Gre::Base::SESSION_GLOBALS *)(*(_QWORD *)(v88 + 80)
                                                    + *(_DWORD *)(v88 + 88) * (v132.top + v87->y - v99->top));
LABEL_94:
          v86 = v40;
          v41 = v79;
          if ( v79 )
          {
            if ( (v79->flXlate & 1) != 0 )
            {
              v41 = 0LL;
            }
            v79 = v41;
            v113 = v41;
          }
          if ( !v27 || !v27->iDComplexity )
          {
            v42 = *(_DWORD *)(v26 + 60);
            v43 = *(_DWORD *)(v26 + 56);
            v133 = 0LL;
            v134 = v43;
            v135 = v42;
            RGNOBJ::vSet((__int64)&v85, (__int64)&v133);
            XCLIPOBJ::vSetup((__int64)v138, v85, (__int64)&v133, 1LL);
            v27 = (CLIPOBJ *)v138;
            v81 = (struct REGION *)v138;
            top = v132.top;
            v41 = v79;
          }
          if ( v27->rclBounds.left >= v27->rclBounds.right || v27->rclBounds.top >= v27->rclBounds.bottom )
          {
            Win32FreePool(v90);
            goto LABEL_150;
          }
          while ( 1 )
          {
            LODWORD(v87) = top;
            if ( top >= v132.bottom )
            {
              break;
            }
            *(_OWORD *)((char *)v35 + 68) = *(_OWORD *)((char *)v35 + 4);
            *(_OWORD *)((char *)v35 + 84) = *(_OWORD *)((char *)v35 + 20);
            *(_OWORD *)((char *)v35 + 100) = *(_OWORD *)((char *)v35 + 36);
            *(_OWORD *)((char *)v35 + 116) = *(_OWORD *)((char *)v35 + 52);
            LODWORD(v66) = v132.left;
            v44 = ((__int64 (__fastcall *)(struct _PLGDDA *, void *, __int64, struct Gre::Base::SESSION_GLOBALS *, XLATEOBJ *, COLORADJUSTMENT *, LONG, _DWORD))v102)(
                    v35,
                    v90,
                    v98,
                    v40,
                    v41,
                    v66,
                    v132.right,
                    v122);
            ((void (__fastcall *)(void *, __int64, unsigned __int64, CLIPOBJ *))v114)(v90, v44, v26, v27);
            vAdvYDDA(v35);
            v98 += *v95;
            if ( v40 )
            {
              v40 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v40 + *(int *)(v88 + 88));
              v86 = v40;
            }
            top = v45 + 1;
            v41 = v79;
          }
          Win32FreePool(v90);
          if ( v26 == v12 )
          {
            goto LABEL_81;
          }
          v46 = 0;
          v95 = 0LL;
          v96 = 0;
          v97 = 0;
          v47 = 0LL;
          if ( v91->right - v91->left == v132.right && v91->bottom - v91->top == v132.bottom )
          {
            v46 = 1;
          }
          else
          {
            v118 = 0;
            v121 = 0;
            right = v131.right + 1;
            bottom = v131.bottom + 1;
            v119 = 0LL;
            v115 = 1;
            v120 = *(_DWORD *)(v12 + 112) & 0x40000;
            LODWORD(v73) = 0;
            LODWORD(v71) = 0;
            LODWORD(v69) = 1;
            LODWORD(v67) = 0;
            LODWORD(v64) = 0;
            SURFMEM::bCreateDIB(
              (__int64)&v95,
              (__int64)&v115,
              0LL,
              0LL,
              (__int64)v64,
              0LL,
              0LL,
              (__int64)v67,
              (__int64)v69,
              (__int64)v71,
              v73);
            if ( v95 )
            {
              v104 = 0LL;
              v105 = 0;
              v106 = 0;
              right = v132.right;
              bottom = v132.bottom;
              v119 = 0LL;
              v115 = 1;
              v120 = *(_DWORD *)(v12 + 112) & 0x40000;
              LODWORD(v74) = 0;
              LODWORD(v72) = 0;
              LODWORD(v70) = 1;
              LODWORD(v68) = 0;
              LODWORD(v65) = 0;
              SURFMEM::bCreateDIB(
                (__int64)&v104,
                (__int64)&v115,
                0LL,
                0LL,
                (__int64)v65,
                0LL,
                0LL,
                (__int64)v68,
                (__int64)v70,
                (__int64)v72,
                v74);
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v81);
              if ( v104 )
              {
                if ( v81 )
                {
                  RGNOBJ::vSet((__int64)&v81, (__int64)&v131);
                  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pcoa, v81, (struct ERECTL *)&v131, 1LL);
                  if ( EngEraseSurface((SURFOBJ *)((unsigned __int64)(v95 + 6) & -(__int64)(v95 != 0LL)), &v131, 0) )
                  {
                    if ( EngEraseSurface(
                           (SURFOBJ *)((unsigned __int64)&v104[1] & -(__int64)(v104 != 0LL)),
                           &v132,
                           0xFFFFFFFF)
                      && EngPlgBlt(
                           (SURFOBJ *)((unsigned __int64)(v95 + 6) & -(__int64)(v95 != 0LL)),
                           (SURFOBJ *)((unsigned __int64)&v104[1] & -(__int64)(v104 != 0LL)),
                           0LL,
                           &pcoa,
                           0LL,
                           0LL,
                           0LL,
                           v82,
                           v99,
                           0LL,
                           3u) )
                    {
                      v47 = v95;
                      v46 = 1;
                    }
                  }
                }
              }
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v81);
              SURFMEM::~SURFMEM((__int64)&v104);
            }
          }
          PATHMEMOBJ::PATHMEMOBJ((__int64)v129);
          if ( !v46 )
          {
            goto LABEL_148;
          }
          if ( !v130 )
          {
            goto LABEL_148;
          }
          v147 = (struct _POINTL)*v89;
          v148 = (struct _POINTL)v89[1];
          x = v89[2].x;
          LODWORD(v149) = x + v148.x - v147.x;
          y = v89[2].y;
          HIDWORD(v149) = y + v148.y - v147.y;
          v150 = x;
          v151 = y;
          if ( !(unsigned int)EPATHOBJ::bMoveTo((EPATHOBJ *)v129, 0LL, &v147)
            || !(unsigned int)EPATHOBJ::bPolyLineTo((EPATHOBJ *)v129, 0LL, &v148, 3LL) )
          {
LABEL_148:
            PATHMEMOBJ::~PATHMEMOBJ((__int64)v129);
            SURFMEM::~SURFMEM((__int64)&v95);
            goto LABEL_150;
          }
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v82, (struct EPATHOBJ *)v129, 1LL, v50);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v83);
          if ( v82 && v83 )
          {
            v52 = v100;
            if ( !v100 )
            {
              if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v83, (__int64)&v82) )
              {
                goto LABEL_147;
              }
LABEL_129:
              v136 = *(_OWORD *)((char *)v83 + 56);
              if ( !v52 || (unsigned int)bIntersect((__int64)&v136, (__int64)&v52->rclBounds, (__int64)&v136) )
              {
                ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v139, v83, (struct ERECTL *)&v136, 1LL);
                if ( !ERECTL::bEmpty((ERECTL *)v140) )
                {
                  v53 = v80 + v131.left;
                  v131.left += v80;
                  v54 = HIDWORD(v80) + v131.top;
                  v131.top += HIDWORD(v80);
                  v55 = v80 + v131.right;
                  v131.right += v80;
                  v56 = HIDWORD(v80) + v131.bottom;
                  v131.bottom += HIDWORD(v80);
                  v80 = 0LL;
                  ++*(_DWORD *)(v12 + 92);
                  if ( v75 )
                  {
                    v133 = 0LL;
                    v134 = v55 - v53;
                    v135 = v56 - v54;
                    v91 = 0LL;
                    if ( (*(_DWORD *)(v12 + 112) & 2) != 0 )
                    {
                      v60 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v101 + 2824);
                    }
                    else
                    {
                      v60 = EngStretchBlt;
                    }
                    v61 = v47 + 6;
                    if ( !v47 )
                    {
                      v61 = 0LL;
                    }
                    v62 = v12 + 24;
                    if ( !v12 )
                    {
                      v62 = 0LL;
                    }
                    ((void (__fastcall *)(unsigned __int64, _QWORD, int *, char *, XLATEOBJ *, _QWORD, RECTL **, RECTL *, __int64 *, __int64 *, int))v60)(
                      v62,
                      (v92 + 24) & ((unsigned __int128)-(__int128)v92 >> 64),
                      v61,
                      v139,
                      v84,
                      0LL,
                      &v91,
                      &v131,
                      &v133,
                      &v80,
                      4);
                  }
                  else
                  {
                    v57 = SURFACE::pfnBitBlt((SURFACE *)v12);
                    v58 = v47 + 6;
                    if ( !v47 )
                    {
                      v58 = 0LL;
                    }
                    v59 = v12 + 24;
                    if ( !v12 )
                    {
                      v59 = 0LL;
                    }
                    ((void (__fastcall *)(unsigned __int64, unsigned __int64, int *, char *, XLATEOBJ *, RECTL *, __int64 *, __int64 *, _QWORD, _QWORD, int))v57)(
                      v59,
                      (v92 + 24) & -(__int64)(v92 != 0),
                      v58,
                      v139,
                      v84,
                      &v131,
                      &v80,
                      &v80,
                      0LL,
                      0LL,
                      v47 != 0LL ? 43724 : 52428);
                  }
                }
              }
              v78 = 1;
              goto LABEL_147;
            }
            LOBYTE(v51) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v83, (__int64)&v82, (__int64)&v100[2].rclBounds.top, v51) )
            {
              goto LABEL_129;
            }
          }
LABEL_147:
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v83);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v82);
          goto LABEL_148;
        }
        Win32FreePool(v90);
        Win32FreePool(v35);
        goto LABEL_72;
      }
    }
  }
  return 0;
}
