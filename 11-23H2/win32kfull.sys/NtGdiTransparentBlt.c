/*
 * XREFs of NtGdiTransparentBlt
 * Callers:
 *     DxgkEngBltViaGDI
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bRotationOrMirroring@EXFORMOBJ@@QEBAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bXform@EXFORMOBJ@@QEAAHAEAVERECTL@@@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngPlgBlt
 *     memset_0
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiTransparentBlt(
        __int64 a1,
        LONG a2,
        LONG a3,
        int a4,
        int a5,
        HDC a6,
        LONG a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11)
{
  unsigned int v11; // r12d
  int v15; // ecx
  unsigned int v16; // r13d
  int v17; // r9d
  int v18; // r8d
  int v19; // r11d
  int v20; // ecx
  int v21; // r10d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  HDC v25; // rdi
  __int64 v26; // r14
  __int64 v27; // r15
  HDC v28; // rbx
  int v29; // esi
  __int64 v30; // rdi
  LONG v31; // ecx
  LONG v32; // edx
  bool v33; // cc
  int v34; // eax
  int v35; // esi
  __int64 v36; // rbx
  __int64 v37; // rsi
  struct REGION *v38; // rax
  struct ECLIPOBJ *v39; // rdx
  __int64 ThreadWin32Thread; // rax
  int v41; // eax
  __int64 *v42; // rax
  bool v43; // zf
  BOOL (__stdcall *v44)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  int v45; // edx
  Gre::Base *v46; // rdi
  __int64 v47; // r9
  unsigned int v48; // edx
  unsigned int v49; // edx
  int *v50; // rdi
  __int64 k; // rcx
  _BYTE *v52; // r8
  _BYTE *j; // r10
  _BYTE *v54; // rdx
  unsigned __int64 v55; // rcx
  _BYTE *v56; // rdx
  unsigned int v57; // edx
  _WORD *v58; // rdi
  __int64 i; // rcx
  size_t v60; // r8
  int v61; // edx
  struct Gre::Base::SESSION_GLOBALS *v62; // rax
  SURFOBJ *v63; // rcx
  int inited; // eax
  Gre::Base *v65; // rsi
  ULONG v66; // ecx
  HDC v68; // rbx
  BOOL (__stdcall *v69)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // rax
  char *v70; // rdx
  ULONG v71; // ecx
  int v72; // r12d
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  POINTFIX *pptfx; // [rsp+38h] [rbp-C8h]
  RECTL *prcl; // [rsp+40h] [rbp-C0h]
  POINTL *pptl; // [rsp+48h] [rbp-B8h]
  __int64 iMode; // [rsp+50h] [rbp-B0h]
  int NearestIndexFromColorref; // [rsp+60h] [rbp-A0h]
  Gre::Base *v79; // [rsp+68h] [rbp-98h] BYREF
  int v80; // [rsp+70h] [rbp-90h]
  Gre::Base *v81; // [rsp+78h] [rbp-88h] BYREF
  char v82; // [rsp+80h] [rbp-80h]
  int v83; // [rsp+84h] [rbp-7Ch]
  HDC v84; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+90h] [rbp-70h] BYREF
  char v86; // [rsp+98h] [rbp-68h]
  int v87; // [rsp+9Ch] [rbp-64h]
  __int64 v88; // [rsp+A0h] [rbp-60h] BYREF
  DC *v89[8]; // [rsp+B0h] [rbp-50h] BYREF
  float *v90[2]; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v91[4]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v92; // [rsp+110h] [rbp+10h]
  __int64 v93; // [rsp+118h] [rbp+18h]
  _DWORD v94[4]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v95; // [rsp+130h] [rbp+30h]
  int v96; // [rsp+138h] [rbp+38h]
  int v97; // [rsp+13Ch] [rbp+3Ch]
  _QWORD v98[8]; // [rsp+140h] [rbp+40h] BYREF
  float *v99[2]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v100[320]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v101; // [rsp+2D0h] [rbp+1D0h] BYREF
  RECTL v102; // [rsp+2E0h] [rbp+1E0h] BYREF
  RECTL v103; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v104[4]; // [rsp+300h] [rbp+200h] BYREF
  RECTL v105; // [rsp+304h] [rbp+204h] BYREF
  __int64 v106; // [rsp+338h] [rbp+238h]
  __int64 v107; // [rsp+350h] [rbp+250h]
  int v108; // [rsp+358h] [rbp+258h]
  int v109; // [rsp+380h] [rbp+280h]
  __int64 v110; // [rsp+390h] [rbp+290h]
  int v111; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v112; // [rsp+3A4h] [rbp+2A4h]
  int v113; // [rsp+3A8h] [rbp+2A8h]
  int v114; // [rsp+3ACh] [rbp+2ACh]
  int v115; // [rsp+3B0h] [rbp+2B0h]
  int v116; // [rsp+3B4h] [rbp+2B4h]
  int v117; // [rsp+3B8h] [rbp+2B8h]
  int v118; // [rsp+3BCh] [rbp+2BCh]
  __int128 v119; // [rsp+3C0h] [rbp+2C0h] BYREF
  LONG v120; // [rsp+3D0h] [rbp+2D0h]
  int v121; // [rsp+3D4h] [rbp+2D4h]
  POINTFIX v122; // [rsp+3E0h] [rbp+2E0h] BYREF
  Gre::Base *v123; // [rsp+3E8h] [rbp+2E8h]
  Gre::Base *v124; // [rsp+3F0h] [rbp+2F0h]

  v11 = 0;
  v84 = a6;
  v80 = a8;
  if ( a4 >= 0 && a5 >= 0 && a9 >= 0 && a10 >= 0 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v89, a1);
    DCOBJ::DCOBJ((DCOBJ *)v98, (__int64)v84);
    if ( !v89[0]
      || (*((_DWORD *)v89[0] + 9) & 0x10000) != 0
      || !v98[0]
      || (bSpDwmValidateSurface((struct XDCOBJ *)v98, a7, v80, a9, a10),
          bSpDwmValidateSurface((struct XDCOBJ *)v89, a2, a3, a4, a5),
          EXFORMOBJ::vQuickInit((EXFORMOBJ *)v90, (struct XDCOBJ *)v89, 516LL),
          EXFORMOBJ::vQuickInit((EXFORMOBJ *)v99, (struct XDCOBJ *)v98, 516LL),
          (unsigned int)EXFORMOBJ::bRotationOrMirroring(v99)) )
    {
      EngSetLastError(0x57u);
      goto LABEL_129;
    }
    v102.left = a7;
    v102.right = a9 + a7;
    v102.top = v80;
    v102.bottom = a10 + v80;
    EXFORMOBJ::bXform((EXFORMOBJ *)v99, (struct _POINTL *)&v102);
    ERECTL::vOrder((ERECTL *)&v102);
    `vector constructor iterator'((char *)&v111, 8LL, 4LL, (void (__fastcall *)(char *))EPOINTFIX::EPOINTFIX);
    v80 = EXFORMOBJ::bRotationOrMirroring(v90);
    v15 = a2 + a4;
    v16 = 1;
    if ( v80 )
    {
      v121 = a5 + a3;
      LODWORD(v119) = a2;
      *(_QWORD *)((char *)&v119 + 4) = __PAIR64__(v15, a3);
      HIDWORD(v119) = a3;
      v120 = a2;
      EXFORMOBJ::bXform((__int64)v90, (__int64)&v119, (__int64)&v111, 3LL);
      v17 = v111;
      v18 = v113;
      if ( ((_DWORD)v90[0][8] & 1) != 0 )
      {
        if ( v111 > v113 )
        {
          v17 = v111 + 16;
          v18 = v113 + 16;
          v115 += 16;
          v111 += 16;
          v113 += 16;
        }
        v19 = v112;
        v20 = v116;
        v21 = v114;
        if ( v112 > v116 )
        {
          v19 = v112 + 16;
          v21 = v114 + 16;
          v20 = v116 + 16;
          v112 += 16;
          v116 += 16;
          v114 += 16;
        }
      }
      else
      {
        v20 = v116;
        v21 = v114;
        v19 = v112;
      }
      v117 = v18 + v115 - v17;
      v118 = v20 + v21 - v19;
      v22 = (v18 <= v117) ^ (unsigned int)(v18 > v17);
      v23 = (unsigned int)v22;
      v24 = (v21 > v19) ^ (unsigned int)(v21 <= v118);
      if ( *(&v111 + 2 * v22) > *(&v111 + 2 * ((unsigned int)v22 ^ 3LL)) )
      {
        v23 = (unsigned int)v22 ^ 3;
      }
      if ( *(&v112 + 2 * v24) > *(&v112 + 2 * ((unsigned int)v24 ^ 3LL)) )
      {
        v24 = (unsigned int)v24 ^ 3;
      }
      LODWORD(v101) = (*(&v111 + 2 * v23) + 15) >> 4;
      DWORD1(v101) = (*(&v112 + 2 * v24) + 15) >> 4;
      DWORD2(v101) = (*(&v111 + 2 * ((unsigned int)v23 ^ 3LL)) + 15) >> 4;
      HIDWORD(v101) = (*(&v112 + 2 * (v24 ^ 3)) + 15) >> 4;
    }
    else
    {
      HIDWORD(v101) = a5 + a3;
      LODWORD(v101) = a2;
      *(_QWORD *)((char *)&v101 + 4) = __PAIR64__(v15, a3);
      EXFORMOBJ::bXform((EXFORMOBJ *)v90, (struct _POINTL *)&v101);
      ERECTL::vOrder((ERECTL *)&v101);
    }
    if ( ERECTL::bEmpty((ERECTL *)&v101) )
    {
      v11 = 1;
      goto LABEL_127;
    }
    if ( (*((_DWORD *)v89[0] + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)v89, (struct ERECTL *)&v101);
    }
    DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v100);
    if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v100, (struct XDCOBJ *)v89, (struct XDCOBJ *)v98) )
    {
      v72 = XDCOBJ::bFullScreen((XDCOBJ *)v98);
      v11 = XDCOBJ::bFullScreen((XDCOBJ *)v89) | v72;
      goto LABEL_125;
    }
    v25 = (HDC)*((_QWORD *)v89[0] + 62);
    v84 = v25;
    if ( !v25
      || (v26 = *((_QWORD *)v25 + 16),
          v27 = *((_QWORD *)v89[0] + 11),
          v28 = *(HDC *)(v98[0] + 496LL),
          (v79 = (Gre::Base *)v28) == 0LL) )
    {
      v11 = 1;
      goto LABEL_125;
    }
    if ( !(unsigned int)SrcSurfaceAccessCheck((struct SURFACE *)v28)
      || !(unsigned int)DestSurfaceAccessCheck((struct SURFACE *)v25) )
    {
      v71 = 6;
      goto LABEL_122;
    }
    v29 = 0;
    v119 = v101;
    if ( !(unsigned int)ERECTL::bOffsetAdd(
                          (ERECTL *)&v101,
                          (const struct _POINTL *)v89[0] + (*((_DWORD *)v89[0] + 10) & 1LL) + 127,
                          1)
      || !(unsigned int)ERECTL::bOffsetAdd(
                          (ERECTL *)&v102,
                          (const struct _POINTL *)(v98[0] + 1016LL + 8 * (*(_DWORD *)(v98[0] + 40LL) & 1LL)),
                          1) )
    {
      v29 = 1;
    }
    v30 = *((_QWORD *)v28 + 6);
    if ( *((_WORD *)v28 + 50) == 1 && v30 && (*(_DWORD *)(v30 + 40) & 0x20000) != 0 )
    {
      v31 = *(_DWORD *)(v30 + 2560);
      if ( v102.left < v31 )
      {
        goto LABEL_45;
      }
      v32 = *(_DWORD *)(v30 + 2564);
      if ( v102.top < v32 || v102.right > *((_DWORD *)v28 + 14) + v31 )
      {
        goto LABEL_45;
      }
      v33 = v102.bottom <= v32 + *((_DWORD *)v28 + 15);
    }
    else
    {
      if ( v102.left < 0 || v102.top < 0 || v102.right > *((_DWORD *)v28 + 14) )
      {
        goto LABEL_45;
      }
      v33 = v102.bottom <= *((_DWORD *)v28 + 15);
    }
    v34 = 0;
    if ( v33 )
    {
LABEL_46:
      v35 = v34 | v29;
      if ( v28 != v84
        || (v103 = v102, ERECTL::operator*=(&v103.left, (XLATEOBJ *)&v101), ERECTL::bEmpty((ERECTL *)&v103)) )
      {
        if ( !v35 )
        {
          v36 = *((_QWORD *)v28 + 16);
          v37 = *(_QWORD *)(v98[0] + 88LL);
          NearestIndexFromColorref = ulGetNearestIndexFromColorref(v36, v37, a11, 1LL);
          v38 = XDCOBJ::prgnEffRao(v89);
          v106 = 0LL;
          v107 = 0LL;
          v108 = 0;
          v109 = 1;
          v110 = 0LL;
          XCLIPOBJ::vSetup((__int64)v104, (__int64)v38, (__int64)&v101, 0LL);
          if ( ERECTL::bEmpty((ERECTL *)&v105) )
          {
LABEL_106:
            DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v100);
            `vector destructor iterator'((char *)&v111, 8LL, 4LL, (void (__fastcall *)(char *))vSrcCopyDummy);
            DCOBJ::~DCOBJ((DCOBJ *)v98);
            DCOBJ::~DCOBJ((DCOBJ *)v89);
            return v16;
          }
          if ( (*((_DWORD *)v89[0] + 9) & 0xE0) != 0 )
          {
            v103 = v105;
            XDCOBJ::vAccumulateTight((XDCOBJ *)v89, v39, (__m128i *)&v103);
          }
          v81 = 0LL;
          v82 = 0;
          v83 = 0;
          ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( *(_DWORD *)(ThreadWin32Thread + 640) <= 0x400u
            && (*(_DWORD *)(ThreadWin32Thread + 656) & 0x8000000) != 0
            && (v41 = *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 108LL), (v41 & 1) != 0)
            && (v41 & 9) != 9 )
          {
            v91[3] = 0;
            v93 = 0LL;
            v91[1] = *((_DWORD *)v79 + 14);
            v91[2] = *((_DWORD *)v79 + 15);
            v91[0] = *((_DWORD *)v79 + 24);
            v42 = (__int64 *)*((_QWORD *)v79 + 16);
            if ( v42 )
            {
              v92 = *v42;
            }
            else
            {
              v92 = 0LL;
            }
            LODWORD(iMode) = 0;
            LODWORD(pptl) = 0;
            LODWORD(prcl) = 1;
            LODWORD(pptfx) = 0;
            LODWORD(pxlo) = 0;
            SURFMEM::bCreateDIB(
              (__int64)&v81,
              (__int64)v91,
              0LL,
              0LL,
              (__int64)pxlo,
              0LL,
              0LL,
              (__int64)pptfx,
              (__int64)prcl,
              (__int64)pptl,
              iMode);
            if ( !v81
              || ((*(_QWORD *)&v103.left = 0LL,
                   v88 = 0LL,
                   v43 = (*((_DWORD *)v79 + 28) & 0x400) == 0,
                   *(_QWORD *)&v103.right = *((_QWORD *)v79 + 7),
                   v43)
                ? (v44 = EngCopyBits)
                : (v44 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v30 + 2816)),
                  !((unsigned int (__fastcall *)(char *, char *, _QWORD, _QWORD, RECTL *, __int64 *))v44)(
                     (char *)v81 + 24,
                     (char *)v79 + 24,
                     0LL,
                     0LL,
                     &v103,
                     &v88)
               || (v45 = *((_DWORD *)v81 + 24), (unsigned int)(v45 - 1) > 5)) )
            {
LABEL_105:
              SURFMEM::~SURFMEM((__int64)&v81);
              v16 = 0;
              goto LABEL_106;
            }
            ((void (*)(void))(&apfnMirror)[v45])();
            v46 = v81;
            v79 = v81;
          }
          else
          {
            v46 = v79;
          }
          v85 = 0LL;
          v86 = 0;
          v87 = 0;
          if ( !v80 )
          {
            goto LABEL_101;
          }
          v94[1] = DWORD2(v101) - v101;
          LODWORD(iMode) = 0;
          LODWORD(pptl) = 0;
          v94[2] = HIDWORD(v101) - DWORD1(v101);
          LODWORD(prcl) = 1;
          v94[0] = *((_DWORD *)v46 + 24);
          LODWORD(pptfx) = 0;
          v96 = *((_DWORD *)v46 + 28) & 0x40000;
          v94[3] = 0;
          v97 = 0;
          v95 = 0LL;
          LODWORD(pxlo) = 0;
          if ( (unsigned int)SURFMEM::bCreateDIB(
                               (__int64)&v85,
                               (__int64)v94,
                               0LL,
                               0LL,
                               (__int64)pxlo,
                               0LL,
                               0LL,
                               (__int64)pptfx,
                               (__int64)prcl,
                               (__int64)pptl,
                               iMode) )
          {
            v47 = v85;
            v48 = *(_DWORD *)(v85 + 64);
            if ( *((_DWORD *)v46 + 24) == 1 )
            {
              v60 = *(unsigned int *)(v85 + 64);
              if ( NearestIndexFromColorref )
              {
                v61 = 255;
              }
              else
              {
                v61 = 0;
              }
            }
            else if ( *((_DWORD *)v46 + 24) == 2 )
            {
              v60 = *(unsigned int *)(v85 + 64);
              v61 = NearestIndexFromColorref | (16 * NearestIndexFromColorref);
            }
            else
            {
              if ( *((_DWORD *)v46 + 24) != 3 )
              {
                if ( *((_DWORD *)v46 + 24) == 4 )
                {
                  v57 = v48 >> 1;
                  if ( !v57 )
                  {
                    goto LABEL_97;
                  }
                  v58 = *(_WORD **)(v85 + 72);
                  for ( i = v57; i; --i )
                  {
                    *v58++ = NearestIndexFromColorref;
                  }
                }
                else
                {
                  if ( *((_DWORD *)v46 + 24) == 5 )
                  {
                    v52 = *(_BYTE **)(v85 + 80);
                    for ( j = &v52[*(_DWORD *)(v85 + 60) * *(_DWORD *)(v85 + 88)]; v52 != j; v52 += *(int *)(v47 + 88) )
                    {
                      v54 = v52;
                      v55 = (unsigned __int64)&v52[3 * *(_DWORD *)(v47 + 56) - 2];
                      if ( (unsigned __int64)v52 < v55 )
                      {
                        do
                        {
                          *v54 = NearestIndexFromColorref;
                          v56 = v54 + 1;
                          *v56++ = BYTE1(NearestIndexFromColorref);
                          *v56 = BYTE2(NearestIndexFromColorref);
                          v54 = v56 + 1;
                        }
                        while ( (unsigned __int64)v54 < v55 );
                        v47 = v85;
                      }
                    }
                    goto LABEL_97;
                  }
                  if ( *((_DWORD *)v46 + 24) != 6 || (v49 = v48 >> 2) == 0 )
                  {
LABEL_97:
                    `vector constructor iterator'(
                      (char *)&v122,
                      8LL,
                      3LL,
                      (void (__fastcall *)(char *))EPOINTFIX::EPOINTFIX);
                    LODWORD(v79) = v111 - 16 * v119;
                    HIDWORD(v79) = v112 - 16 * DWORD1(v119);
                    v122 = (POINTFIX)v79;
                    LODWORD(v79) = v113 - 16 * v119;
                    HIDWORD(v79) = v114 - 16 * DWORD1(v119);
                    v123 = v79;
                    LODWORD(v79) = v115 - 16 * v119;
                    HIDWORD(v79) = v116 - 16 * DWORD1(v119);
                    v124 = v79;
                    v62 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v89);
                    if ( v85 )
                    {
                      v63 = (SURFOBJ *)(v85 + 24);
                    }
                    else
                    {
                      v63 = 0LL;
                    }
                    EngPlgBlt(
                      v63,
                      (SURFOBJ *)((char *)v46 + 24),
                      0LL,
                      0LL,
                      (XLATEOBJ *)((char *)v62 + 6896),
                      0LL,
                      0LL,
                      &v122,
                      &v102,
                      0LL,
                      3u);
                    v46 = (Gre::Base *)v85;
                    v102.right = DWORD2(v101) - v101;
                    v102.bottom = HIDWORD(v101) - DWORD1(v101);
                    *(_QWORD *)&v102.left = 0LL;
                    `vector destructor iterator'((char *)&v122, 8LL, 3LL, (void (__fastcall *)(char *))vSrcCopyDummy);
LABEL_101:
                    v79 = 0LL;
                    if ( *(_QWORD *)(v98[0] + 496LL) == *((_QWORD *)v89[0] + 62) )
                    {
                      v65 = 0LL;
                    }
                    else
                    {
                      inited = EXLATEOBJ::bInitXlateObj(
                                 (Gre::Base *)&v79,
                                 0LL,
                                 0,
                                 v36,
                                 v26,
                                 v37,
                                 v27,
                                 *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 184LL),
                                 *(_DWORD *)(*((_QWORD *)v89[0] + 122) + 176LL),
                                 -1,
                                 0);
                      v65 = v79;
                      if ( !inited )
                      {
                        v66 = 6;
                        goto LABEL_112;
                      }
                    }
                    v68 = v84;
                    ++*((_DWORD *)v84 + 23);
                    if ( *((_QWORD *)v89[0] + 6) == *(_QWORD *)(v98[0] + 48LL)
                      || XDCOBJ::bRedirHooked((XDCOBJ *)v89)
                      && *(_QWORD *)(*((_QWORD *)v89[0] + 6) + 3496LL) == *(_QWORD *)(v98[0] + 48LL) )
                    {
                      if ( ((_DWORD)v68[28] & 0x8000) != 0 )
                      {
                        v69 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*((_QWORD *)v68 + 6) + 3256LL);
                      }
                      else
                      {
                        v69 = EngTransparentBlt;
                      }
                      v70 = (char *)v46 + 24;
                      if ( !v46 )
                      {
                        v70 = 0LL;
                      }
                      v11 = ((__int64 (__fastcall *)(HDC, char *, _BYTE *, Gre::Base *, __int128 *, RECTL *, int, _DWORD))v69)(
                              v68 + 6,
                              v70,
                              v104,
                              v65,
                              &v101,
                              &v102,
                              NearestIndexFromColorref,
                              0);
                      goto LABEL_119;
                    }
                    v66 = 87;
LABEL_112:
                    EngSetLastError(v66);
LABEL_119:
                    EXLATEOBJ::vAltUnlock(&v79);
                    SURFMEM::~SURFMEM((__int64)&v85);
                    SURFMEM::~SURFMEM((__int64)&v81);
LABEL_125:
                    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v100);
LABEL_127:
                    `vector destructor iterator'((char *)&v111, 8LL, 4LL, (void (__fastcall *)(char *))vSrcCopyDummy);
LABEL_129:
                    DCOBJ::~DCOBJ((DCOBJ *)v98);
                    DCOBJ::~DCOBJ((DCOBJ *)v89);
                    return v11;
                  }
                  v50 = *(int **)(v85 + 72);
                  for ( k = v49; k; --k )
                  {
                    *v50++ = NearestIndexFromColorref;
                  }
                }
                v46 = v79;
                goto LABEL_97;
              }
              v60 = *(unsigned int *)(v85 + 64);
              v61 = NearestIndexFromColorref;
            }
            memset_0(*(void **)(v85 + 72), v61, v60);
            goto LABEL_97;
          }
          EngSetLastError(8u);
          SURFMEM::~SURFMEM((__int64)&v85);
          goto LABEL_105;
        }
      }
      v71 = 87;
LABEL_122:
      EngSetLastError(v71);
      goto LABEL_125;
    }
LABEL_45:
    v34 = 1;
    goto LABEL_46;
  }
  EngSetLastError(0x57u);
  return 0LL;
}
