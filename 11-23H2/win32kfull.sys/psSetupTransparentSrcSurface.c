/*
 * XREFs of ?psSetupTransparentSrcSurface@@YAPEAVSURFACE@@PEAV1@0PEAU_RECTL@@PEAU_XLATEOBJ@@1AEAVSURFMEM@@KK@Z
 * Callers:
 *     EngAlphaBlend
 *     EngTransparentBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngStretchBlt
 *     memset_0
 */

struct SURFACE *__fastcall psSetupTransparentSrcSurface(
        struct SURFACE *a1,
        struct SURFACE *a2,
        struct _RECTL *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct SURFMEM *a6,
        unsigned int a7,
        unsigned int a8)
{
  struct SURFACE *v10; // rsi
  LONG right; // ecx
  LONG left; // edx
  LONG v13; // r9d
  int v14; // eax
  LONG *p_top; // r8
  bool v16; // al
  LONG *v17; // r9
  LONG v18; // edx
  LONG *v19; // rdx
  LONG v20; // eax
  LONG v21; // ecx
  LONG v22; // eax
  LONG v23; // eax
  LONG v24; // r12d
  LONG v25; // eax
  LONG v26; // r8d
  LONG v27; // ecx
  LONG v28; // edx
  __int64 *v30; // rax
  LONG v31; // r8d
  LONG v32; // edi
  LONG v33; // r12d
  LONG v34; // r10d
  int v35; // r8d
  int v36; // r10d
  int DIB; // r12d
  RECTL *v38; // r13
  LONG v39; // edi
  CLIPOBJ *p_pco; // r12
  int v41; // ecx
  int v42; // edx
  int v43; // edi
  int v44; // edx
  int v45; // ecx
  __int64 v46; // rdi
  __int64 *v47; // rax
  int v48; // r12d
  struct _RECTL *v49; // r13
  BOOL (__stdcall *v50)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  unsigned __int64 v51; // rdx
  _DWORD *v52; // r8
  unsigned __int64 v53; // rdx
  __int64 v54; // rdi
  size_t v55; // r8
  _DWORD *v56; // rdx
  unsigned int j; // ecx
  _BYTE *v58; // r8
  _BYTE *v59; // r9
  _BYTE *v60; // rdx
  __int64 v61; // rcx
  _BYTE *v62; // rdx
  _WORD *v63; // rdx
  unsigned int i; // ecx
  unsigned int v65; // edx
  void *v66; // rcx
  __int64 v67; // rdi
  struct SURFACE *v68; // rcx
  XLATEOBJ *v69; // r8
  struct _RECTL *v70; // rdx
  struct Gre::Base::SESSION_GLOBALS *v71; // rax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-268h]
  RECTL *prclDest; // [rsp+38h] [rbp-250h]
  RECTL *prclSrc; // [rsp+40h] [rbp-248h]
  POINTL *pptlMask; // [rsp+48h] [rbp-240h]
  __int64 iMode; // [rsp+50h] [rbp-238h]
  LONG v77; // [rsp+60h] [rbp-228h]
  LONG top; // [rsp+64h] [rbp-224h]
  __int64 v79; // [rsp+70h] [rbp-218h] BYREF
  int v80; // [rsp+78h] [rbp-210h]
  LONG v81; // [rsp+7Ch] [rbp-20Ch]
  int IsSourceBGRA; // [rsp+80h] [rbp-208h]
  LONG *p_bottom; // [rsp+88h] [rbp-200h] BYREF
  struct SURFACE *v84; // [rsp+90h] [rbp-1F8h]
  struct _RECTL *v85; // [rsp+98h] [rbp-1F0h]
  POINTL pptlHTOrg; // [rsp+A0h] [rbp-1E8h] BYREF
  struct SURFACE *v87; // [rsp+A8h] [rbp-1E0h]
  int v88; // [rsp+B0h] [rbp-1D8h] BYREF
  LONG v89; // [rsp+B4h] [rbp-1D4h]
  LONG v90; // [rsp+B8h] [rbp-1D0h]
  int v91; // [rsp+BCh] [rbp-1CCh]
  __int64 v92; // [rsp+C0h] [rbp-1C8h]
  int v93; // [rsp+C8h] [rbp-1C0h]
  int v94; // [rsp+CCh] [rbp-1BCh]
  LONG bottom; // [rsp+D0h] [rbp-1B8h]
  LONG v96; // [rsp+D4h] [rbp-1B4h]
  LONG v97; // [rsp+D8h] [rbp-1B0h]
  _BYTE *v98; // [rsp+E0h] [rbp-1A8h]
  struct SURFMEM *v99; // [rsp+E8h] [rbp-1A0h]
  struct Gre::Base::SESSION_GLOBALS *v100; // [rsp+F0h] [rbp-198h]
  XLATEOBJ *v101; // [rsp+F8h] [rbp-190h]
  _DWORD *v102; // [rsp+100h] [rbp-188h]
  __int64 v103; // [rsp+108h] [rbp-180h]
  LONG *p_right; // [rsp+110h] [rbp-178h]
  LONG *v105; // [rsp+118h] [rbp-170h]
  _DWORD v106[4]; // [rsp+120h] [rbp-168h] BYREF
  __int64 v107; // [rsp+130h] [rbp-158h]
  int v108; // [rsp+138h] [rbp-150h]
  int v109; // [rsp+13Ch] [rbp-14Ch]
  _DWORD *v110; // [rsp+140h] [rbp-148h]
  _DWORD *v111; // [rsp+148h] [rbp-140h]
  _BYTE *v112; // [rsp+150h] [rbp-138h]
  _WORD *v113; // [rsp+158h] [rbp-130h]
  RECTL v114; // [rsp+160h] [rbp-128h] BYREF
  struct _RECTL v115; // [rsp+170h] [rbp-118h] BYREF
  __int64 v116; // [rsp+180h] [rbp-108h] BYREF
  int v117; // [rsp+188h] [rbp-100h]
  int v118; // [rsp+18Ch] [rbp-FCh]
  RECTL v119; // [rsp+190h] [rbp-F8h] BYREF
  CLIPOBJ pco; // [rsp+1A0h] [rbp-E8h] BYREF

  v10 = a1;
  v84 = a1;
  v87 = a1;
  v85 = a3;
  v101 = a4;
  *(_QWORD *)&v114.left = a5;
  pptlHTOrg = (POINTL)a5;
  v99 = a6;
  v100 = Gre::Base::Globals(a1);
  right = a3->right;
  left = a3->left;
  LODWORD(v79) = right - a3->left;
  bottom = a3->bottom;
  top = a3->top;
  p_right = &a5->right;
  v96 = a5->right;
  v13 = a5->left;
  v14 = v96 - a5->left;
  p_bottom = &a5->bottom;
  p_top = &a5->top;
  v105 = &a5->top;
  LODWORD(v102) = a5->bottom;
  v97 = a5->top;
  v16 = (_DWORD)v79 != v14 || bottom - top != (_DWORD)v102 - v97;
  IsSourceBGRA = 0;
  v80 = 0;
  if ( v10 && a2 )
  {
    if ( !v16 )
    {
      if ( v13 < 0 )
      {
        a3->left = left - v13;
        a5->left = 0;
        right = a3->right;
      }
      v17 = p_right;
      v18 = *((_DWORD *)v10 + 14);
      if ( *p_right > v18 )
      {
        a3->right = v18 + right - *p_right;
        *v17 = *((_DWORD *)v10 + 14);
      }
      if ( *p_top < 0 )
      {
        a3->top -= *p_top;
        *p_top = 0;
      }
      v19 = p_bottom;
      v20 = *((_DWORD *)v10 + 15);
      if ( *p_bottom > v20 )
      {
        a3->bottom += v20 - *p_bottom;
        *v19 = *((_DWORD *)v10 + 15);
      }
      if ( a3->left < 0 )
      {
        a5->left -= a3->left;
        a3->left = 0;
      }
      v21 = a3->right;
      v22 = *((_DWORD *)a2 + 14);
      if ( v21 > v22 )
      {
        *v17 += v22 - v21;
        a3->right = *((_DWORD *)a2 + 14);
      }
      v23 = a3->top;
      if ( v23 < 0 )
      {
        *p_top -= v23;
        a3->top = 0;
      }
      v24 = a3->bottom;
      v25 = *((_DWORD *)a2 + 15);
      if ( v24 > v25 )
      {
        *v19 += v25 - v24;
        v24 = *((_DWORD *)a2 + 15);
        a3->bottom = v24;
      }
      v26 = a3->left;
      v27 = a3->right;
      if ( a3->left >= v27 || (v28 = a3->top, v28 >= v24) )
      {
        a3->left = v27;
        return v10;
      }
      if ( !*((_WORD *)v10 + 50) )
      {
        return v10;
      }
      v106[3] = 0;
      v109 = 0;
      v46 = *((_QWORD *)v10 + 6);
      v47 = (__int64 *)*((_QWORD *)v10 + 16);
      LODWORD(v79) = v27 - v26;
      v48 = v24 - v28;
      v106[1] = v27 - v26;
      v106[2] = v48;
      v106[0] = *((_DWORD *)v10 + 24);
      v108 = *((_DWORD *)v10 + 28) & 0x40000;
      v107 = 0LL;
      if ( v47 )
      {
        v107 = *v47;
      }
      LODWORD(iMode) = 0;
      LODWORD(pptlMask) = 0;
      LODWORD(prclSrc) = 1;
      LODWORD(prclDest) = 0;
      LODWORD(pxlo) = 0;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)a6,
                           (__int64)v106,
                           0LL,
                           0LL,
                           (__int64)pxlo,
                           0LL,
                           0LL,
                           (__int64)prclDest,
                           (__int64)prclSrc,
                           (__int64)pptlMask,
                           iMode) )
      {
        *(_QWORD *)&v115.left = 0LL;
        *(_QWORD *)&v115.right = __PAIR64__(v48, v79);
        SURFACE::hdev(*(_QWORD *)a6, *((_QWORD *)v10 + 6));
        v49 = *(struct _RECTL **)&v114.left;
        LODWORD(p_bottom) = **(_DWORD **)&v114.left;
        HIDWORD(p_bottom) = *v105;
        if ( (*((_DWORD *)v10 + 28) & 0x400) != 0 )
        {
          v50 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v46 + 2816);
        }
        else
        {
          v50 = EngCopyBits;
        }
        ((void (__fastcall *)(__int64, char *, _QWORD, _QWORD, struct _RECTL *, LONG **))v50)(
          (*(_QWORD *)a6 + 24LL) & -(__int64)(*(_QWORD *)a6 != 0LL),
          (char *)v10 + 24,
          0LL,
          0LL,
          &v115,
          &p_bottom);
        *v49 = v115;
        return *(struct SURFACE **)a6;
      }
      return 0LL;
    }
    v91 = 0;
    v94 = 0;
    v30 = (__int64 *)*((_QWORD *)v10 + 16);
    v31 = *((_DWORD *)a2 + 14);
    v32 = *((_DWORD *)a2 + 15);
    v33 = 0;
    if ( left > 0 )
    {
      v33 = left;
    }
    v81 = v33;
    v115.left = v33;
    v34 = 0;
    if ( top > 0 )
    {
      v34 = top;
    }
    v77 = v34;
    v115.top = v34;
    if ( v31 > right )
    {
      v31 = right;
    }
    v115.right = v31;
    if ( v32 > bottom )
    {
      v32 = bottom;
    }
    v115.bottom = v32;
    if ( v33 >= v31 || v34 >= v32 )
    {
      return 0LL;
    }
    if ( v13 < 0 || v96 > *((_DWORD *)v10 + 14) || v97 < 0 || (int)v102 > *((_DWORD *)v10 + 15) )
    {
      v80 = 1;
    }
    if ( !a7 )
    {
      IsSourceBGRA = bIsSourceBGRA(v10);
      v89 = v35 - v33;
      v90 = v32 - v36;
      v88 = 6;
      v93 = *((_DWORD *)v10 + 28) & 0x40000;
      v92 = **((_QWORD **)v100 + 751);
      LODWORD(iMode) = 0;
      LODWORD(pptlMask) = 0;
      LODWORD(prclSrc) = 1;
      LODWORD(prclDest) = 0;
      LODWORD(pxlo) = 0;
      DIB = SURFMEM::bCreateDIB(
              (__int64)a6,
              (__int64)&v88,
              0LL,
              0LL,
              (__int64)pxlo,
              0LL,
              0LL,
              (__int64)prclDest,
              (__int64)prclSrc,
              (__int64)pptlMask,
              iMode);
      if ( !DIB || !v80 || IsSourceBGRA )
      {
        v38 = *(RECTL **)&v114.left;
        v39 = v77;
        goto LABEL_46;
      }
      v51 = *(unsigned int *)(*(_QWORD *)a6 + 64LL);
      v52 = *(_DWORD **)(*(_QWORD *)a6 + 72LL);
      v102 = v52;
      v110 = v52;
      v53 = v51 >> 2;
      v103 = v53;
      if ( !v53 )
      {
        goto LABEL_73;
      }
      if ( ((unsigned __int8)v52 & 4) != 0 )
      {
        *v52 = -16777216;
        v103 = --v53;
        if ( !v53 )
        {
LABEL_73:
          v38 = *(RECTL **)&v114.left;
          v39 = v77;
          goto LABEL_46;
        }
        v110 = ++v52;
      }
      memset64(v52, 0xFF000000FF000000uLL, v53 >> 1);
      if ( (v53 & 1) != 0 )
      {
        v52[v53 - 1] = -16777216;
      }
      goto LABEL_73;
    }
    v89 = v79;
    v90 = bottom - top;
    v88 = *((_DWORD *)v10 + 24);
    v93 = *((_DWORD *)v10 + 28) & 0x40000;
    v92 = 0LL;
    if ( v30 )
    {
      v92 = *v30;
    }
    LODWORD(iMode) = 0;
    LODWORD(pptlMask) = 0;
    LODWORD(prclSrc) = 1;
    LODWORD(prclDest) = 0;
    LODWORD(pxlo) = 0;
    DIB = SURFMEM::bCreateDIB(
            (__int64)a6,
            (__int64)&v88,
            0LL,
            0LL,
            (__int64)pxlo,
            0LL,
            0LL,
            (__int64)prclDest,
            (__int64)prclSrc,
            (__int64)pptlMask,
            iMode);
    if ( DIB && v80 )
    {
      v54 = *(_QWORD *)a6;
      v55 = *(unsigned int *)(*(_QWORD *)a6 + 64LL);
      if ( *((_DWORD *)v10 + 24) == 1 )
      {
        v66 = *(void **)(v54 + 72);
        if ( a8 )
        {
          v65 = 255;
        }
        else
        {
          v65 = 0;
        }
      }
      else
      {
        if ( *((_DWORD *)v10 + 24) == 2 )
        {
          v65 = a8 | (16 * a8);
        }
        else
        {
          if ( *((_DWORD *)v10 + 24) != 3 )
          {
            switch ( *((_DWORD *)v10 + 24) )
            {
              case 4:
                v63 = *(_WORD **)(v54 + 72);
                v113 = v63;
                for ( i = 0; i < (unsigned int)v55 >> 1; ++i )
                {
                  *v63++ = a8;
                  v113 = v63;
                }
                break;
              case 5:
                v58 = *(_BYTE **)(v54 + 80);
                v112 = v58;
                v59 = &v58[*(_DWORD *)(v54 + 60) * *(_DWORD *)(v54 + 88)];
                while ( v58 != v59 )
                {
                  v60 = v58;
                  v98 = v58;
                  v61 = 3 * *(_DWORD *)(v54 + 56) - 2LL;
                  while ( v60 < &v58[v61] )
                  {
                    *v60 = a8;
                    v62 = v60 + 1;
                    *v62++ = BYTE1(a8);
                    *v62 = BYTE2(a8);
                    v60 = v62 + 1;
                    v98 = v60;
                  }
                  v54 = *(_QWORD *)a6;
                  v58 += *(int *)(*(_QWORD *)a6 + 88LL);
                  v112 = v58;
                }
                break;
              case 6:
                v56 = *(_DWORD **)(v54 + 72);
                v111 = v56;
                for ( j = 0; j < (unsigned int)v55 >> 2; ++j )
                {
                  *v56++ = a8;
                  v111 = v56;
                }
                break;
            }
            goto LABEL_103;
          }
          v65 = a8;
        }
        v66 = *(void **)(v54 + 72);
      }
      memset_0(v66, v65, v55);
    }
LABEL_103:
    v38 = *(RECTL **)&v114.left;
    v39 = v77;
LABEL_46:
    if ( DIB )
    {
      pptlHTOrg = 0LL;
      v114 = *a3;
      ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco);
      p_pco = 0LL;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v79);
      if ( !v79 )
      {
        goto LABEL_111;
      }
      v114.left -= v81;
      v41 = v114.right - v81;
      v114.right -= v81;
      v42 = v114.top - v39;
      v114.top -= v39;
      v43 = v114.bottom - v77;
      v114.bottom -= v77;
      if ( v114.left < 0
        || v41 > *(_DWORD *)(*(_QWORD *)a6 + 56LL)
        || v42 < 0
        || v43 > *(_DWORD *)(*(_QWORD *)a6 + 60LL) )
      {
        v44 = *(_DWORD *)(*(_QWORD *)a6 + 60LL);
        v45 = *(_DWORD *)(*(_QWORD *)a6 + 56LL);
        v116 = 0LL;
        v117 = v45;
        v118 = v44;
        RGNOBJ::vSet((__int64)&v79, (__int64)&v116);
        p_pco = &pco;
        v119 = v114;
        XCLIPOBJ::vSetup((__int64)&pco, v79, (__int64)&v119, 0LL);
      }
      SURFACE::hdev(*(_QWORD *)a6, *((_QWORD *)v10 + 6));
      if ( EngStretchBlt(
             (SURFOBJ *)((*(_QWORD *)a6 + 24LL) & -(__int64)(*(_QWORD *)a6 != 0LL)),
             (SURFOBJ *)((char *)v87 + 24),
             0LL,
             p_pco,
             v101,
             0LL,
             &pptlHTOrg,
             &v114,
             v38,
             0LL,
             3u) )
      {
        v38->left = 0;
        *p_right = v89;
        *v105 = 0;
        *p_bottom = v90;
        *a3 = v115;
        if ( !IsSourceBGRA && !a7 )
        {
          v67 = *(_QWORD *)a6;
          v68 = *(struct SURFACE **)(*(_QWORD *)a6 + 80LL);
          v69 = (XLATEOBJ *)((char *)v68 + *(_DWORD *)(*(_QWORD *)a6 + 60LL) * *(_DWORD *)(*(_QWORD *)a6 + 88LL));
          v101 = v69;
          while ( 1 )
          {
            v84 = v68;
            if ( v68 == (struct SURFACE *)v69 )
            {
              break;
            }
            v70 = (struct _RECTL *)v68;
            v85 = (struct _RECTL *)v68;
            v71 = (struct SURFACE *)((char *)v68 + 4 * *(int *)(v67 + 56));
            v100 = v71;
            while ( v70 != (struct _RECTL *)v71 )
            {
              v70->left ^= 0xFF000000;
              v70 = (struct _RECTL *)((char *)v70 + 4);
              v85 = v70;
            }
            v67 = *(_QWORD *)a6;
            v68 = (struct SURFACE *)((char *)v68 + *(int *)(*(_QWORD *)a6 + 88LL));
          }
        }
        v10 = *(struct SURFACE **)a6;
      }
      else
      {
LABEL_111:
        v10 = 0LL;
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v79);
      return v10;
    }
    return 0LL;
  }
  return 0LL;
}
