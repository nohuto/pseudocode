/*
 * XREFs of ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ECLIPOBJTMPIFNEEDED@@QEAA@XZ
 *     ??1MULTISURF@@QEAA@XZ
 *     ?bFindSurface@MSURF@@QEAAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLoadSource@MULTISURF@@QEAAHPEAU_DISPSURF@@@Z
 *     ?bNextSurface@MSURF@@QEAAHXZ
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?IsMetaDevBitmapForMirroring@@YAHPEAU_SURFOBJ@@@Z
 *     ?IsMetaRedirectionBitmap@@YAHPEAU_SURFOBJ@@@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vInit@MULTISURF@@AEAAXPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     __security_check_cookie
 *     EngStretchBlt
 *     OffStretchBlt
 */

__int64 __fastcall MulStretchBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *a5,
        struct tagCOLORADJUSTMENT *a6,
        struct _POINTL *a7,
        struct _RECTL *a8,
        struct _RECTL *a9,
        struct _POINTL *a10,
        ULONG a11)
{
  unsigned int v11; // edi
  RECTL *v12; // rsi
  struct _SURFOBJ *v13; // r14
  struct _RECTL *v14; // r12
  struct _SURFOBJ *v15; // r15
  RECTL v16; // xmm0
  HDEV hdev; // rbx
  LONG right; // eax
  __int64 *v19; // r8
  _DWORD *v20; // r9
  int v21; // r10d
  int v22; // eax
  __m128i v23; // xmm0
  int v24; // edx
  __int32 v25; // ebx
  __int32 v26; // ecx
  int v27; // r14d
  LONG v28; // eax
  LONG v29; // ecx
  LONG v30; // edx
  LONG left; // r9d
  LONG v32; // r8d
  LONG v33; // r10d
  LONG top; // eax
  Gre::Base *bottom; // rcx
  struct Gre::Base::SESSION_GLOBALS *v36; // rax
  BOOL v37; // ebx
  int Surface; // eax
  int v39; // r14d
  int v40; // ebx
  int Source; // eax
  SURFOBJ *v42; // r8
  XLATEOBJ *v43; // r14
  PVOID *v44; // rdx
  int v45; // esi
  HDEV pulXlate; // rbx
  Gre::Base *v47; // rcx
  struct Gre::Base::SESSION_GLOBALS *v48; // r11
  __int64 v49; // rdx
  struct PALETTE *v50; // rax
  int v51; // r8d
  FLONG flXlate; // r12d
  int v53; // r9d
  ULONG iUniq; // r10d
  __int64 v55; // rax
  ULONG *v56; // r11
  ULONG v57; // r14d
  int inited; // eax
  __int64 v59; // r11
  struct _CLIPOBJ *v60; // r10
  BOOL (__stdcall *v61)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // rbx
  RECTL *v62; // rcx
  int *v63; // rdx
  int v64; // eax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  RECTL *prclDest; // [rsp+38h] [rbp-C8h]
  RECTL *prclSrc; // [rsp+40h] [rbp-C0h]
  POINTL *pptlMask; // [rsp+48h] [rbp-B8h]
  __int64 iMode; // [rsp+50h] [rbp-B0h]
  int v71; // [rsp+70h] [rbp-90h]
  PVOID *p_pvScan0; // [rsp+78h] [rbp-88h]
  int v73[2]; // [rsp+80h] [rbp-80h] BYREF
  struct _SURFOBJ *v74; // [rsp+88h] [rbp-78h]
  __int64 v75; // [rsp+90h] [rbp-70h] BYREF
  char v76; // [rsp+98h] [rbp-68h]
  int v77; // [rsp+9Ch] [rbp-64h]
  struct _RECTL *v78; // [rsp+A0h] [rbp-60h]
  CLIPOBJ *pco; // [rsp+A8h] [rbp-58h]
  XLATEOBJ *v80; // [rsp+B0h] [rbp-50h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v81; // [rsp+B8h] [rbp-48h]
  POINTL *v82; // [rsp+C0h] [rbp-40h]
  POINTL *pptlHTOrg; // [rsp+C8h] [rbp-38h]
  COLORADJUSTMENT *pca; // [rsp+D0h] [rbp-30h]
  SURFOBJ *psoMask; // [rsp+D8h] [rbp-28h]
  __int64 v86; // [rsp+E0h] [rbp-20h] BYREF
  char v87; // [rsp+E8h] [rbp-18h]
  int v88; // [rsp+ECh] [rbp-14h]
  _DWORD v89[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v90; // [rsp+100h] [rbp+0h]
  int v91; // [rsp+108h] [rbp+8h]
  int v92; // [rsp+10Ch] [rbp+Ch]
  _BYTE v93[40]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v94; // [rsp+138h] [rbp+38h]
  char v95; // [rsp+140h] [rbp+40h]
  int v96; // [rsp+144h] [rbp+44h]
  SURFOBJ *psoSrc; // [rsp+168h] [rbp+68h]
  RECTL *v98; // [rsp+170h] [rbp+70h]
  _BYTE v99[56]; // [rsp+180h] [rbp+80h] BYREF
  struct _DISPSURF *v100; // [rsp+1B8h] [rbp+B8h]
  int v101[2]; // [rsp+1C0h] [rbp+C0h]
  struct _CLIPOBJ *v102; // [rsp+1C8h] [rbp+C8h]
  int v103[2]; // [rsp+1D0h] [rbp+D0h]
  RECTL v104; // [rsp+1E0h] [rbp+E0h] BYREF
  RECTL v105; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v106; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v107[40]; // [rsp+210h] [rbp+110h] BYREF
  __int64 v108; // [rsp+238h] [rbp+138h]
  char v109; // [rsp+240h] [rbp+140h]
  int v110; // [rsp+244h] [rbp+144h]
  __int64 v111; // [rsp+248h] [rbp+148h]
  __int64 v112; // [rsp+260h] [rbp+160h]
  SURFOBJ *psoDest; // [rsp+268h] [rbp+168h]
  RECTL *v114; // [rsp+270h] [rbp+170h]
  int v115; // [rsp+290h] [rbp+190h]
  __int64 v116; // [rsp+2A0h] [rbp+1A0h]
  int v117; // [rsp+2A8h] [rbp+1A8h]

  v11 = 0;
  v12 = a9;
  v13 = a1;
  v14 = a8;
  v15 = a2;
  pca = a6;
  v16 = *a9;
  v74 = a1;
  hdev = a2->hdev;
  pptlHTOrg = a7;
  v105 = v16;
  pco = a4;
  psoMask = a3;
  v78 = a8;
  v82 = a10;
  v86 = 0LL;
  v87 = 0;
  v88 = 0;
  p_pvScan0 = &a2[-1].pvScan0;
  v81 = Gre::Base::Globals((Gre::Base *)&a2[-1].pvScan0);
  if ( v15->iType != 1 || !hdev || ((_DWORD)hdev[10] & 0x20000) == 0 )
  {
LABEL_8:
    right = a8->right;
    v106 = 0LL;
    v75 = 0LL;
    v76 = 0;
    v77 = 0;
    if ( (a8->left >= right || a8->top >= a8->bottom) && !IsMetaRedirectionBitmap(v13) )
    {
      v22 = v20[14];
      v23 = *(__m128i *)v12;
      v89[3] = 0;
      v92 = 0;
      v104 = (RECTL)v23;
      v24 = v23.m128i_i32[2];
      v25 = v23.m128i_i32[1];
      v26 = v23.m128i_i32[3];
      v27 = _mm_cvtsi128_si32(v23);
      if ( v27 < 0 )
      {
        v27 = 0;
      }
      if ( v23.m128i_i32[2] > v22 )
      {
        v24 = v22;
      }
      if ( v23.m128i_i32[1] < 0 )
      {
        v25 = 0;
      }
      if ( v23.m128i_i32[3] > v20[15] )
      {
        v26 = v20[15];
      }
      if ( v24 <= v27 || v26 <= v25 )
      {
        SURFMEM::~SURFMEM((__int64)&v75);
        goto LABEL_6;
      }
      v89[1] = v24 - v27;
      v89[2] = v26 - v25;
      if ( v19 )
      {
        v90 = *v19;
      }
      else
      {
        v90 = 0LL;
      }
      LODWORD(iMode) = 0;
      LODWORD(pptlMask) = 0;
      LODWORD(prclSrc) = v21;
      v89[0] = v20[24];
      LODWORD(prclDest) = 0;
      v91 = v20[28] & 0x40000;
      LODWORD(pxlo) = 0;
      SURFMEM::bCreateDIB(
        (__int64)&v75,
        (__int64)v89,
        0LL,
        0LL,
        (__int64)pxlo,
        0LL,
        0LL,
        (__int64)prclDest,
        (__int64)prclSrc,
        (__int64)pptlMask,
        iMode);
      if ( !v75 )
      {
        goto LABEL_35;
      }
      v28 = v105.left - v27;
      v29 = v105.right - v27;
      v30 = v105.top - v25;
      left = a8->left;
      v32 = v105.bottom - v25;
      v33 = a8->right;
      v105.left -= v27;
      v105.right -= v27;
      v105.top -= v25;
      v105.bottom -= v25;
      if ( left < v33 )
      {
        LODWORD(v106) = left;
        DWORD2(v106) = v33;
        v104.left = v28;
        v104.right = v29;
      }
      else
      {
        LODWORD(v106) = v33;
        DWORD2(v106) = left;
        v104.left = v29;
        v104.right = v28;
      }
      top = a8->top;
      bottom = (Gre::Base *)(unsigned int)a8->bottom;
      if ( top < (int)bottom )
      {
        DWORD1(v106) = a8->top;
        HIDWORD(v106) = (_DWORD)bottom;
        v104.top = v30;
        v104.bottom = v32;
      }
      else
      {
        DWORD1(v106) = a8->bottom;
        HIDWORD(v106) = top;
        v104.top = v32;
        v104.bottom = v30;
      }
      v36 = Gre::Base::Globals(bottom);
      if ( !EngStretchBlt(
              (SURFOBJ *)((v75 + 24) & -(__int64)(v75 != 0)),
              v15,
              0LL,
              0LL,
              (XLATEOBJ *)((char *)v36 + 6896),
              0LL,
              0LL,
              &v104,
              v12,
              0LL,
              3u) )
      {
LABEL_35:
        SURFMEM::~SURFMEM((__int64)&v75);
        goto LABEL_99;
      }
      v14 = (struct _RECTL *)&v106;
      v13 = v74;
      v12 = &v105;
      v78 = (struct _RECTL *)&v106;
      v15 = (struct _SURFOBJ *)((v75 + 24) & -(__int64)(v75 != 0));
      p_pvScan0 = &v15[-1].pvScan0;
    }
    v71 = 1;
    v37 = IsMetaDevBitmapForMirroring(v13);
    Surface = MSURF::bFindSurface((MSURF *)v99, v13, pco, v14);
    v94 = 0LL;
    v95 = 0;
    v96 = 0;
    v39 = Surface;
    MULTISURF::vInit((MULTISURF *)v93, v15, v12);
    if ( v37 )
    {
      v108 = 0LL;
      v109 = 0;
      v110 = 0;
      MULTISURF::vInit((MULTISURF *)v107, v74, v14);
      v71 = EngStretchBlt(psoDest, psoSrc, psoMask, pco, a5, pca, pptlHTOrg, v114, v98, v82, a11);
      v40 = v71;
      MULTISURF::~MULTISURF((MULTISURF *)v107);
    }
    else
    {
      v40 = 1;
    }
    if ( !v39 )
    {
LABEL_98:
      MULTISURF::~MULTISURF((MULTISURF *)v93);
      SURFMEM::~SURFMEM((__int64)&v75);
      v11 = v40;
      goto LABEL_99;
    }
    while ( 1 )
    {
      *(_QWORD *)v73 = *(_QWORD *)v101;
      v80 = 0LL;
      Source = MULTISURF::bLoadSource((MULTISURF *)v93, (HDEV *)v100);
      v42 = psoSrc;
      v43 = a5;
      if ( !Source )
      {
LABEL_40:
        v44 = p_pvScan0;
        v45 = 1;
        goto LABEL_68;
      }
      v44 = &psoSrc[-1].pvScan0;
      pulXlate = psoSrc[1].hdev;
      v45 = 0;
      p_pvScan0 = &psoSrc[-1].pvScan0;
      if ( *((_DWORD *)v100 + 6) )
      {
        break;
      }
LABEL_68:
      if ( !v45 )
      {
        v59 = *(_QWORD *)v101;
        v60 = v102;
        v112 = 0LL;
        LODWORD(psoDest) = 0;
        v115 = 1;
        v116 = 0LL;
        v111 = 0LL;
        v117 = 0;
        if ( (*(_DWORD *)(*(_QWORD *)v101 + 88LL) & 2) != 0 )
        {
          v61 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(*((_QWORD *)v100 + 7) + 2824LL);
        }
        else
        {
          v61 = EngStretchBlt;
        }
        if ( v42->iType == 1 && v44[6] != *(PVOID *)(*(_QWORD *)v73 + 24LL) )
        {
          v61 = EngStretchBlt;
        }
        if ( a11 == 4 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v73 + 24LL) + 1792LL) & 0x10) == 0 )
        {
          v61 = EngStretchBlt;
        }
        v62 = v98;
        if ( v98->left >= 0 && v98->top >= 0 && v98->right <= v42->sizlBitmap.cx && v98->bottom <= v42->sizlBitmap.cy )
        {
          if ( v61 == EngStretchBlt )
          {
            goto LABEL_85;
          }
          goto LABEL_92;
        }
        v61 = EngStretchBlt;
LABEL_85:
        if ( a11 == 4 && pco && pco->iDComplexity )
        {
          v63 = *(int **)v103;
          if ( **(_DWORD **)v103 || *(_DWORD *)(*(_QWORD *)v103 + 4LL) )
          {
            v45 = 1;
            ECLIPOBJTMPIFNEEDED::vSetup(
              (ECLIPOBJTMPIFNEEDED *)v107,
              1,
              *(struct REGION **)&v102[2].rclBounds.top,
              (struct ERECTL *)&v102->rclBounds,
              1u);
            if ( v111 )
            {
              v59 = *(_QWORD *)v101;
              v60 = (struct _CLIPOBJ *)v107;
              v62 = v98;
              v45 = 0;
              v42 = psoSrc;
              goto LABEL_92;
            }
LABEL_94:
            ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v107);
            goto LABEL_95;
          }
        }
        else
        {
LABEL_92:
          v63 = *(int **)v103;
        }
        *(_QWORD *)v73 = 0LL;
        v71 &= OffStretchBlt(
                 (__int64 (__fastcall *)(__int64, __int64, __int64, struct _CLIPOBJ *, __int64, __int64, __int64 *, _DWORD *, _DWORD *, __int64, int))v61,
                 v63,
                 v59,
                 v73,
                 (__int64)v42,
                 (__int64)psoMask,
                 v60,
                 (__int64)v43,
                 (__int64)pca,
                 (__int64 *)pptlHTOrg,
                 &v14->left,
                 v62,
                 (__int64)v82,
                 a11);
        goto LABEL_94;
      }
LABEL_95:
      v64 = 0;
      if ( !v45 )
      {
        v64 = v71;
      }
      v40 = v64;
      v71 = v64;
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v80);
      if ( !(unsigned int)MSURF::bNextSurface((MSURF *)v99) )
      {
        goto LABEL_98;
      }
    }
    v47 = (Gre::Base *)*((_QWORD *)v100 + 6);
    v48 = v81;
    v49 = *((_QWORD *)v81 + 750);
    if ( (*((_DWORD *)v47 + 535) & 0x100) != 0 )
    {
      v50 = DrvRealizeHalftonePalette(v47, 0);
      v42 = psoSrc;
      v49 = (__int64)v50;
      v48 = v81;
    }
    if ( !pulXlate )
    {
      if ( !a5 )
      {
        goto LABEL_53;
      }
      if ( a5[1].pulXlate )
      {
        pulXlate = (HDEV)a5[1].pulXlate;
        v51 = 0;
        goto LABEL_56;
      }
      if ( (a5->flXlate & 1) != 0 )
      {
LABEL_53:
        if ( v42 == v15 )
        {
          pulXlate = v74[1].hdev;
        }
      }
      else
      {
        v49 = *(_QWORD *)&a5[2].iSrcType;
        if ( !v49 )
        {
          goto LABEL_40;
        }
        if ( *((_DWORD *)p_pvScan0 + 24) == v74->iBitmapFormat )
        {
          pulXlate = v74[1].hdev;
        }
      }
    }
    v51 = 0;
    if ( !pulXlate )
    {
LABEL_59:
      v45 = 0;
      if ( a5 )
      {
        flXlate = a5[1].flXlate;
        v53 = *(_DWORD *)&a5[1].iSrcType;
        iUniq = a5[1].iUniq;
      }
      else
      {
        flXlate = 0;
        v53 = 0;
        iUniq = 0;
      }
      v55 = *((_QWORD *)v48 + 750);
      if ( a5 )
      {
        v56 = a5[2].pulXlate;
        v57 = a5[3].iUniq;
      }
      else
      {
        v56 = 0LL;
        v57 = 0;
      }
      inited = EXLATEOBJ::bInitXlateObj(
                 (Gre::Base *)&v80,
                 (__int64)v56,
                 v57,
                 (__int64)pulXlate,
                 *(_QWORD *)(*(_QWORD *)v73 + 104LL),
                 v55,
                 v49,
                 flXlate,
                 v53,
                 iUniq,
                 v51);
      v42 = psoSrc;
      v14 = v78;
      v44 = p_pvScan0;
      if ( inited )
      {
        v43 = v80;
      }
      else
      {
        v45 = 1;
        v43 = a5;
      }
      goto LABEL_68;
    }
LABEL_56:
    if ( ((_DWORD)pulXlate[6] & 0x800) != 0 )
    {
      v51 = 0x2000;
      if ( v49 != *((_QWORD *)v48 + 750) )
      {
        v51 = 0x4000;
      }
    }
    goto LABEL_59;
  }
  if ( (unsigned int)MulCopyDeviceToDIB(v15, (struct SURFMEM *)&v86, &v105) )
  {
    if ( !v86 )
    {
LABEL_6:
      v11 = 1;
      goto LABEL_99;
    }
    v12 = &v105;
    v15 = (struct _SURFOBJ *)((v86 + 24) & -(__int64)(v86 != 0));
    p_pvScan0 = &v15[-1].pvScan0;
    goto LABEL_8;
  }
LABEL_99:
  SURFMEM::~SURFMEM((__int64)&v86);
  return v11;
}
