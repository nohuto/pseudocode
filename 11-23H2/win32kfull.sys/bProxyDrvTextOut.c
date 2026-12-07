/*
 * XREFs of ?bProxyDrvTextOut@@YAHAEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@K4@Z
 * Callers:
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bAdjusBaseLine@@YAHAEAVRFONTOBJ@@0PEAU_POINTL@@@Z
 *     ?bSimpleFill@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bSimpleStroke@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEBU_LINEATTRS@@K@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?pfnTextOut@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@ZXZ
 *     ?PostTextOut@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?PreTextOut@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?ptlBaseLineAdjustSet@ESTROBJ@@QEAAXAEAU_POINTL@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bOutOfBounds
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall bProxyDrvTextOut(
        struct XDCOBJ *a1,
        struct SURFACE *this,
        STROBJ *pstro,
        struct _CLIPOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        struct _BRUSHOBJ *a7,
        struct _BRUSHOBJ *a8,
        struct _POINTL *a9,
        struct RFONTOBJ *a10,
        struct PDEVOBJ *a11,
        char a12,
        struct _RECTL *a13)
{
  struct XDCOBJ *v13; // r12
  struct RFONTOBJ *v14; // rbx
  struct SURFACE *v15; // r15
  WCHAR *v16; // r11
  CLIPOBJ *v17; // rsi
  WCHAR *pwszOrg; // r10
  struct _RECTL *v20; // r13
  __int64 v21; // rax
  _BOOL8 v22; // r8
  _DWORD *v23; // rdx
  POINTL *v24; // r9
  int v25; // r14d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  RFONTOBJ *v30; // rsi
  ULONG v31; // eax
  struct _SURFOBJ *v32; // r8
  __int64 v33; // r10
  int *v34; // rcx
  int v35; // edx
  LONG left; // ecx
  LONG right; // ecx
  LONG top; // ecx
  LONG bottom; // ecx
  struct _BRUSHOBJ *v40; // rax
  _DWORD *v41; // rdx
  WCHAR *v42; // r8
  WCHAR *v43; // rcx
  _DWORD *v44; // r9
  __int64 v45; // rcx
  RECTL rclBkGround; // xmm0
  __int64 v47; // rbx
  int *v48; // r14
  unsigned int v49; // r15d
  unsigned int v50; // r12d
  int v51; // r13d
  bool v52; // zf
  int v53; // eax
  BOOL v54; // eax
  BOOL (__stdcall *v55)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX); // r14
  int v56; // edx
  __int64 v57; // rax
  __int64 ThreadWin32Thread; // rax
  int *v59; // rbx
  unsigned int v60; // r15d
  unsigned int v61; // r12d
  int v62; // eax
  struct _RECTL *v63; // r9
  __int64 v64; // rax
  __int64 result; // rax
  struct _XLATEOBJ *pbo; // [rsp+28h] [rbp-D8h]
  POINTL *v67; // [rsp+38h] [rbp-C8h]
  POINTL *v68; // [rsp+40h] [rbp-C0h]
  int v69; // [rsp+60h] [rbp-A0h]
  unsigned int v70; // [rsp+64h] [rbp-9Ch]
  __int64 v71; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v72; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v73; // [rsp+74h] [rbp-8Ch] BYREF
  struct SURFACE *v74; // [rsp+78h] [rbp-88h]
  struct _RECTL *v75; // [rsp+80h] [rbp-80h]
  int v76; // [rsp+88h] [rbp-78h]
  ULONG cGlyphs; // [rsp+8Ch] [rbp-74h]
  struct XDCOBJ *v78; // [rsp+90h] [rbp-70h]
  struct RFONTOBJ *v79; // [rsp+98h] [rbp-68h]
  POINTL *v80; // [rsp+A0h] [rbp-60h]
  int *v81; // [rsp+A8h] [rbp-58h] BYREF
  CLIPOBJ *pco; // [rsp+B0h] [rbp-50h]
  BRUSHOBJ *v83; // [rsp+B8h] [rbp-48h]
  _BOOL8 v84; // [rsp+C0h] [rbp-40h]
  WCHAR *v85; // [rsp+C8h] [rbp-38h]
  struct _POINTL v86; // [rsp+D0h] [rbp-30h] BYREF
  struct PDEVOBJ *v87; // [rsp+D8h] [rbp-28h]
  struct _BRUSHOBJ *v88; // [rsp+E0h] [rbp-20h]
  struct _RECTL *v89; // [rsp+E8h] [rbp-18h]
  WCHAR *v90; // [rsp+F0h] [rbp-10h]
  __int64 v91; // [rsp+F8h] [rbp-8h]
  LINEATTRS v92; // [rsp+100h] [rbp+0h] BYREF
  PATHOBJ ppo; // [rsp+130h] [rbp+30h] BYREF
  __int64 v94; // [rsp+138h] [rbp+38h]
  int v95[10]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v96[10]; // [rsp+1D8h] [rbp+D8h] BYREF

  v13 = a1;
  v14 = a10;
  v15 = this;
  v16 = *(WCHAR **)&pstro[4].ulCharInc;
  v17 = a4;
  pwszOrg = pstro->pwszOrg;
  v20 = a6;
  v89 = a5;
  v83 = a7;
  v88 = a8;
  v87 = a11;
  cGlyphs = pstro->cGlyphs;
  v21 = *(_QWORD *)&pstro[1].ulCharInc;
  v78 = a1;
  pstro->pgp = 0LL;
  v22 = 0LL;
  v74 = this;
  v23 = *(_DWORD **)a10;
  v91 = v21;
  pco = a4;
  v24 = a9;
  LODWORD(v21) = v23[179];
  v75 = a6;
  v80 = a9;
  v79 = a10;
  v76 = 0;
  v86 = 0LL;
  v70 = 1;
  v90 = v16;
  v85 = pwszOrg;
  v84 = 0LL;
  if ( (v21 & 4) != 0 )
  {
    v84 = 0LL;
    if ( v23[52] == 1 )
    {
      v22 = *(_DWORD *)(*(_QWORD *)a1 + 1756LL) != v23[98];
      v84 = v22;
    }
  }
  *(_QWORD *)&pstro->flAccel = 0LL;
  v25 = 0;
  v26 = *(_QWORD *)a10;
  v69 = 0;
  if ( *(_DWORD *)(*(_QWORD *)a10 + 840LL) + 4 > 0 )
  {
    while ( 1 )
    {
      v71 = 0LL;
      if ( v25 )
      {
        break;
      }
      v31 = pstro[5].ulCharInc + pstro[5].rclBkGround.left + pstro[5].rclBkGround.top;
      v32 = (struct _SURFOBJ *)*(unsigned int *)(v26 + 840);
      if ( (_DWORD)v32 )
      {
        v33 = (unsigned int)v32;
        v34 = *(int **)&pstro[5].rclBkGround.bottom;
        do
        {
          if ( *(_QWORD *)&pstro[5].rclBkGround.bottom )
          {
            v35 = *v34;
          }
          else
          {
            v35 = 0;
          }
          v31 += v35;
          ++v34;
          --v33;
        }
        while ( v33 );
        v13 = v78;
        pwszOrg = v85;
        v24 = v80;
      }
      if ( v31 == cGlyphs )
      {
        if ( v20 )
        {
          left = a13->left;
          if ( a13->left <= v20->left )
          {
            left = v20->left;
          }
          v17->rclBounds.left = left;
          right = a13->right;
          if ( right >= v20->right )
          {
            right = v20->right;
          }
          v17->rclBounds.right = right;
          top = a13->top;
          if ( top <= v20->top )
          {
            top = v20->top;
          }
          v17->rclBounds.top = top;
          bottom = a13->bottom;
          if ( bottom >= v20->bottom )
          {
            bottom = v20->bottom;
          }
          v17->rclBounds.bottom = bottom;
        }
        if ( v17->rclBounds.left < v17->rclBounds.right && v17->rclBounds.top < v17->rclBounds.bottom && v20 )
        {
          v40 = v88;
          ++*((_DWORD *)v15 + 23);
          TextOutBitBlt(v15, v14, v32, (struct _SURFOBJ *)v24, v17, pbo, v20, v67, v68, v40, v24);
        }
        v17->rclBounds = *a13;
        v20 = 0LL;
        v75 = 0LL;
        goto LABEL_101;
      }
      v30 = v14;
LABEL_48:
      v41 = *(_DWORD **)&pstro[4].rclBkGround.top;
      v42 = pwszOrg;
      v43 = v16;
      v44 = &v41[cGlyphs];
      while ( v41 < v44 )
      {
        if ( *v41 == v25 )
        {
          *v43++ = *v42;
        }
        ++v42;
        ++v41;
      }
      pstro->pwszOrg = v16;
      v45 = v43 - v16;
      v76 += v45;
      pstro->cGlyphs = v45;
      ESTROBJ::vFontSet((ESTROBJ *)pstro, v25);
      if ( v25 && (unsigned int)bAdjusBaseLine(v14, (struct RFONTOBJ *)&v71, &v86) )
      {
        ESTROBJ::ptlBaseLineAdjustSet((ESTROBJ *)pstro, &v86);
      }
      rclBkGround = pstro->rclBkGround;
      *(_QWORD *)&pstro[1].ulCharInc = v30;
      *(RECTL *)((char *)&pstro[3].pgp + 4) = rclBkGround;
      if ( (*(_DWORD *)(*(_QWORD *)v30 + 88LL) & 2) == 0 )
      {
        v20 = 0LL;
        if ( !(unsigned int)bOutOfBounds(pstro, (__int64 *)v30) )
        {
          v55 = SURFACE::pfnTextOut(v15);
          if ( (char *)v55 == (char *)SpTextOut
            || (char *)v55 == (char *)MulTextOut
            || (char *)v55 == (char *)BmpDevTextOut )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v30 + 12LL) & 0x10010000) != 0 )
            {
              *((_QWORD *)v15 + 13) = v13;
              ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
              if ( ThreadWin32Thread )
              {
                *(_QWORD *)(ThreadWin32Thread + 304) = v13;
              }
            }
          }
          else
          {
            v56 = *(_DWORD *)(*(_QWORD *)v30 + 12LL);
            if ( (v56 & 0x10000) != 0
              && ((*(_DWORD *)(*(_QWORD *)v13 + 72LL) & 0x1000000) == 0 || (v56 & 0x10000000) != 0) )
            {
              if ( v55 != EngTextOut )
              {
                *((_QWORD *)v15 + 13) = v13;
                v57 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v57 )
                {
                  *(_QWORD *)(v57 + 304) = v13;
                }
              }
              v55 = (BOOL (__stdcall *)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))SpTextOut;
            }
          }
          RFONTOBJ::PreTextOut(v30, v13);
          v59 = v96;
          v73 = 0;
          v60 = 0;
          v72 = 0;
          v61 = 0;
          v81 = v96;
          if ( v30 != v79 && (*(_DWORD *)(*((_QWORD *)v74 + 6) + 40LL) & 0x8080) == 0x8080 )
          {
            v62 = UMPDReleaseRFONTSem(v79, 0LL, &v73, &v72, (void **)&v81);
            v60 = v73;
            LODWORD(v20) = v62;
            v61 = v72;
            v59 = v81;
          }
          v63 = v89;
          if ( v76 != cGlyphs )
          {
            v63 = 0LL;
          }
          v68 = v80;
          v67 = (POINTL *)v88;
          pbo = (struct _XLATEOBJ *)v75;
          v70 &= -(((unsigned int (__fastcall *)(unsigned __int64, STROBJ *, _QWORD, CLIPOBJ *, struct _RECTL *))v55)(
                     ((unsigned __int64)v74 + 24) & -(__int64)(v74 != 0LL),
                     pstro,
                     *(_QWORD *)v30,
                     pco,
                     v63) != 0);
          if ( (_DWORD)v20 )
          {
            UMPDAcquireRFONTSem(v79, 0LL, v60, v61, v59);
            v20 = 0LL;
            if ( v59 && v59 != v96 )
            {
              Win32FreePool(v59);
            }
          }
          else
          {
            v20 = 0LL;
          }
          v13 = v78;
          RFONTOBJ::PostTextOut(v30, v78);
          v15 = v74;
          *((_QWORD *)v74 + 13) = 0LL;
          v64 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
          v14 = v79;
          v25 = v69;
          if ( v64 )
          {
            *(_QWORD *)(v64 + 304) = 0LL;
          }
        }
        v75 = 0LL;
        goto LABEL_100;
      }
      PATHMEMOBJ::PATHMEMOBJ((__int64)&ppo);
      if ( v94 )
      {
        v47 = *((_QWORD *)v15 + 6);
        v48 = v95;
        v81 = v95;
        v72 = 0;
        v49 = 0;
        v73 = 0;
        v50 = 0;
        v51 = 0;
        v70 = ESTROBJ::bTextToPathWorkhorse(pstro, (struct EPATHOBJ *)&ppo);
        if ( v70 )
        {
          v52 = (*(_DWORD *)(v47 + 40) & 0x8000) == 0;
          v14 = v79;
          if ( !v52 )
          {
            v53 = UMPDReleaseRFONTSem(v79, 0LL, &v72, &v73, (void **)&v81);
            v49 = v72;
            v51 = v53;
            v50 = v73;
            v48 = v81;
          }
          if ( (*(_DWORD *)(*(_QWORD *)v30 + 716LL) & 0x8000) == 0 )
          {
            *(_OWORD *)&v92.fl = glaSimpleStroke;
            memset(&v92.eMiterLimit, 0, 24);
            v54 = EPATHOBJ::bSimpleStroke(&ppo, a12, v87, v74, pco, 0LL, v83, v80, &v92, 0xD0Du);
            goto LABEL_65;
          }
          if ( ppo.cCurves > 1 )
          {
            v54 = EPATHOBJ::bSimpleFill(&ppo, a12, v87, v74, pco, v83, v80, 0xD0Du, 2u);
LABEL_65:
            v70 = v54;
          }
          if ( v51 )
          {
            UMPDAcquireRFONTSem(v14, 0LL, v49, v50, v48);
            if ( v48 )
            {
              if ( v48 != v95 )
              {
                Win32FreePool(v48);
              }
            }
          }
        }
        else
        {
          v14 = v79;
        }
        v15 = v74;
        v25 = v69;
        v13 = v78;
        v20 = v75;
        goto LABEL_73;
      }
      EngSetLastError(8u);
      v70 = 0;
LABEL_73:
      PATHMEMOBJ::~PATHMEMOBJ((__int64)&ppo);
LABEL_100:
      v17 = pco;
      pstro->rclBkGround = *(RECTL *)((char *)&pstro[3].pgp + 4);
LABEL_101:
      v71 = 0LL;
LABEL_102:
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v71);
      v26 = *(_QWORD *)v14;
      ++v25;
      v22 = v84;
      pwszOrg = v85;
      v24 = v80;
      v16 = v90;
      v69 = v25;
      if ( v25 >= *(_DWORD *)(*(_QWORD *)v14 + 840LL) + 4 )
      {
        goto LABEL_103;
      }
    }
    switch ( v25 )
    {
      case 1:
        if ( v22 || !pstro[5].ulCharInc )
        {
          goto LABEL_102;
        }
        v29 = *(_QWORD *)(v26 + 720);
        break;
      case 2:
        if ( v22 || !pstro[5].rclBkGround.left )
        {
          goto LABEL_102;
        }
        v29 = *(_QWORD *)(v26 + 728);
        break;
      case 3:
        if ( v22 || !pstro[5].rclBkGround.top )
        {
          goto LABEL_102;
        }
        v29 = *(_QWORD *)(v26 + 736);
        break;
      default:
        if ( v22 )
        {
          goto LABEL_102;
        }
        v27 = *(_QWORD *)&pstro[5].rclBkGround.bottom;
        if ( !v27 )
        {
          goto LABEL_102;
        }
        v28 = (unsigned int)(v25 - 4);
        if ( !*(_DWORD *)(v27 + 4 * v28) )
        {
          goto LABEL_102;
        }
        v71 = *(_QWORD *)(*(_QWORD *)(v26 + 744) + 8 * v28);
        goto LABEL_23;
    }
    v71 = v29;
LABEL_23:
    v30 = (RFONTOBJ *)&v71;
    goto LABEL_48;
  }
LABEL_103:
  *(_QWORD *)&pstro[1].ulCharInc = v91;
  result = v70;
  pstro->pwszOrg = pwszOrg;
  return result;
}
