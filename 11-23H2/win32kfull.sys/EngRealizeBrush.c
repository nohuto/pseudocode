/*
 * XREFs of ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngCopyBits
 *     EngHTBlt
 *     EngStretchBlt
 */

__int64 __fastcall EngRealizeBrush(
        struct _BRUSHOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _SURFOBJ *a4,
        struct _XLATEOBJ *a5,
        unsigned int a6)
{
  __int64 v6; // r13
  __int64 p_sizlBitmap; // rbx
  PVOID *p_pvScan0; // r15
  Gre::Base *v9; // rbx
  __int64 p_iBitmapFormat; // rax
  PVOID v11; // rdi
  unsigned int v12; // esi
  unsigned __int16 *v13; // r14
  __int64 v14; // rax
  Gre::Base *v15; // rcx
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  LONG v17; // esi
  __int64 v18; // rax
  unsigned __int64 v19; // r12
  unsigned int v20; // r12d
  unsigned __int64 v21; // rcx
  unsigned int v22; // ecx
  unsigned int v23; // r15d
  __int64 v24; // r14
  bool v25; // zf
  LONG v26; // eax
  LONG v27; // r15d
  unsigned int v28; // eax
  ULONG iSolidColor; // r15d
  int v30; // r12d
  unsigned __int64 v31; // rcx
  XLATEOBJ *v32; // r15
  SURFOBJ *v33; // rcx
  LONG v34; // eax
  struct Gre::Base::SESSION_GLOBALS *v35; // rax
  PVOID *v36; // r15
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rax
  unsigned __int64 v41; // rdx
  struct _BRUSHOBJ *v42; // r12
  __int64 v43; // r15
  __int64 v44; // rdx
  char v45; // dl
  ULONG v46; // eax
  int v47; // ecx
  XLATEOBJ *v48; // rdx
  SURFOBJ *v49; // rcx
  XLATEOBJ *v50; // rdi
  SURFOBJ *v51; // r12
  SURFOBJ *v52; // rcx
  LONG right; // eax
  LONG v54; // ecx
  int v55; // eax
  int v56; // esi
  LONG v57; // ebx
  __int64 v58; // r8
  unsigned __int64 v59; // rcx
  SURFOBJ *v60; // rcx
  LONG v61; // eax
  struct Gre::Base::SESSION_GLOBALS *v62; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-D8h]
  POINTL *pptlHTOrg; // [rsp+30h] [rbp-D0h]
  RECTL *v67; // [rsp+38h] [rbp-C8h]
  RECTL *v68; // [rsp+38h] [rbp-C8h]
  RECTL *prclSrc; // [rsp+40h] [rbp-C0h]
  RECTL *prclSrca; // [rsp+40h] [rbp-C0h]
  POINTL *pptlMask; // [rsp+48h] [rbp-B8h]
  POINTL *pptlMaska; // [rsp+48h] [rbp-B8h]
  __int64 iMode; // [rsp+50h] [rbp-B0h]
  __int64 iModea; // [rsp+50h] [rbp-B0h]
  int v75; // [rsp+60h] [rbp-A0h] BYREF
  int v76; // [rsp+64h] [rbp-9Ch]
  struct _BRUSHOBJ *v77; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v78; // [rsp+70h] [rbp-90h]
  int v79; // [rsp+74h] [rbp-8Ch]
  XLATEOBJ *pxlo; // [rsp+78h] [rbp-88h]
  POINTL v81; // [rsp+80h] [rbp-80h] BYREF
  XLATEOBJ *v82; // [rsp+88h] [rbp-78h] BYREF
  int v83; // [rsp+90h] [rbp-70h]
  POINTL v84; // [rsp+98h] [rbp-68h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-60h] BYREF
  char v86; // [rsp+A8h] [rbp-58h]
  int v87; // [rsp+ACh] [rbp-54h]
  PVOID v88; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v89; // [rsp+B8h] [rbp-48h] BYREF
  char v90; // [rsp+C0h] [rbp-40h]
  int v91; // [rsp+C4h] [rbp-3Ch]
  __int64 v92; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v93; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v94; // [rsp+E0h] [rbp-20h]
  __int64 v95; // [rsp+F0h] [rbp-10h]
  __int64 v96; // [rsp+F8h] [rbp-8h]
  SURFOBJ *psoSrc; // [rsp+100h] [rbp+0h]
  __int64 p_hdev; // [rsp+108h] [rbp+8h]
  PVOID *v99; // [rsp+110h] [rbp+10h]
  __int64 v100; // [rsp+118h] [rbp+18h] BYREF
  int v101; // [rsp+120h] [rbp+20h]
  __int64 *v102; // [rsp+128h] [rbp+28h]
  RECTL v103; // [rsp+130h] [rbp+30h] BYREF
  RECTL v104; // [rsp+140h] [rbp+40h] BYREF

  pxlo = a5;
  v77 = a1;
  v6 = (__int64)a3;
  if ( a3 )
  {
    psoSrc = a3;
    p_hdev = (__int64)&a3[1].hdev;
    p_sizlBitmap = (__int64)&a3->sizlBitmap;
    v96 = (__int64)a3;
    v95 = (__int64)&a3[1].hdev;
  }
  else
  {
    psoSrc = (SURFOBJ *)24;
    v6 = 24LL;
    p_hdev = 128LL;
    v96 = 24LL;
    v95 = 128LL;
    p_sizlBitmap = 56LL;
  }
  p_pvScan0 = &a4[-1].pvScan0;
  if ( !a4 )
  {
    p_pvScan0 = 0LL;
  }
  v9 = *(Gre::Base **)p_sizlBitmap;
  p_iBitmapFormat = (__int64)&a2->iBitmapFormat;
  v99 = p_pvScan0;
  v83 = 0;
  v88 = 0LL;
  if ( !a2 )
  {
    p_iBitmapFormat = 96LL;
  }
  v79 = 0;
  v81 = 0LL;
  v76 = 0;
  LODWORD(v11) = 0;
  v82 = (XLATEOBJ *)v9;
  v12 = *(_DWORD *)p_iBitmapFormat;
  v13 = 0LL;
  v14 = (__int64)&a2->hdev;
  v78 = v12;
  if ( !a2 )
  {
    v14 = 48LL;
  }
  v102 = (__int64 *)v14;
  v103 = 0LL;
  v92 = *(_QWORD *)v14;
  v93 = 0LL;
  v94 = 0LL;
  v84 = (POINTL)Gre::Base::Globals((Gre::Base *)0x30);
  v75 = 1;
  v16 = Gre::Base::Globals(v15);
  GreAcquireSemaphore(*((_QWORD *)v16 + 17));
  if ( PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v92) || (unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v92, 0LL) )
  {
    v13 = (unsigned __int16 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v92);
  }
  if ( v12 == 1 )
  {
    if ( (((_DWORD)v9 - 8) & 0xFFFFFFE7) != 0 || (_DWORD)v9 == 24 )
    {
      v18 = 1LL;
      v17 = ((_DWORD)v9 + 63) & 0xFFFFFFE0;
    }
    else
    {
      v17 = 32;
      v18 = 1LL;
      if ( !v13 )
      {
        goto LABEL_62;
      }
      v38 = v13[4];
      switch ( v38 )
      {
        case 10:
          v17 = 160;
          break;
        case 12:
          v17 = 96;
          break;
        case 14:
          v17 = 224;
          break;
        default:
          goto LABEL_62;
      }
      v76 = 1;
    }
LABEL_62:
    if ( v17 < (int)v9 )
    {
      goto LABEL_118;
    }
    goto LABEL_18;
  }
  if ( v12 != 2 )
  {
    switch ( v12 )
    {
      case 3u:
        v18 = 8LL;
        v17 = ((_DWORD)v9 + 7) & 0xFFFFFFFC;
        break;
      case 4u:
        v18 = 16LL;
        v17 = ((_DWORD)v9 + 7) & 0xFFFFFFFC;
        break;
      case 5u:
        v18 = 24LL;
        v17 = ((_DWORD)v9 + 7) & 0xFFFFFFFC;
        break;
      default:
        v17 = (int)v9;
        v18 = 32LL;
        goto LABEL_18;
    }
    goto LABEL_62;
  }
  if ( (_DWORD)v9 != 8 )
  {
    v18 = 4LL;
    v17 = ((_DWORD)v9 + 15) & 0xFFFFFFF8;
    goto LABEL_62;
  }
  v17 = 8;
  v18 = 4LL;
LABEL_18:
  v19 = v18 * (unsigned int)v17;
  if ( v19 <= 0xFFFFFFFF )
  {
    v20 = (unsigned int)v19 >> 3;
    v21 = v20 * (unsigned __int64)HIDWORD(v82);
    v89 = v21;
    if ( v21 <= 0xFFFFFFFF )
    {
      v22 = v21 + 80;
      if ( v22 >= 0x50 )
      {
        if ( p_pvScan0 )
        {
          v11 = p_pvScan0[7];
          v88 = v11;
          if ( (((_DWORD)v11 - 8) & 0xFFFFFFE7) != 0 || (_DWORD)v11 == 24 )
          {
            v39 = ((_DWORD)v11 + 63) & 0xFFFFFFE0;
          }
          else
          {
            v39 = 32;
          }
          v79 = v39;
          if ( v39 < (int)v11 )
          {
            goto LABEL_118;
          }
          v40 = (unsigned int)(v39 >> 3);
          v41 = v40 * HIDWORD(v88);
          v83 = v40;
          if ( v41 > 0xFFFFFFFF || (unsigned int)v41 + v22 < v22 )
          {
            goto LABEL_118;
          }
          v22 += v41;
        }
        v23 = v22 + 76;
        if ( v22 < 0xFFFFFFB4 )
        {
          if ( *(_QWORD *)(*(_QWORD *)&v84 + 200LL) )
          {
            v24 = _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)&v84 + 200LL), 0LL);
            if ( v24 )
            {
              if ( v23 > v22 && *(_DWORD *)(v24 + 4) >= v23 )
              {
LABEL_25:
                v25 = v76 == 0;
                LODWORD(iMode) = 0;
                LODWORD(pptlMask) = 0;
                v77[1].pvRbrush = (PVOID)v24;
                v26 = (int)v9;
                *(_DWORD *)(v24 + 4) = v23;
                if ( !v25 )
                {
                  v26 = v17;
                }
                v27 = HIDWORD(v82);
                *(_DWORD *)(v24 + 20) = v26;
                *(_QWORD *)(v24 + 32) = v24 + 76;
                v28 = v78;
                *(_DWORD *)(v24 + 72) = v78;
                *(_DWORD *)(v24 + 28) = v20;
                *(_DWORD *)(v24 + 16) = v17;
                *(_DWORD *)(v24 + 24) = v27;
                LODWORD(prclSrc) = 1;
                LODWORD(v67) = 0;
                *(_QWORD *)&v94 = 0LL;
                v85 = 0LL;
                v86 = 0;
                v87 = 0;
                *(_QWORD *)&v93 = __PAIR64__(v17, v28);
                DWORD2(v93) = v27;
                DWORD2(v94) = 1;
                LODWORD(prclDest) = 0;
                SURFMEM::bCreateDIB(
                  (__int64)&v85,
                  (__int64)&v93,
                  *(_QWORD *)(v24 + 32),
                  0LL,
                  (__int64)prclDest,
                  0LL,
                  0LL,
                  (__int64)v67,
                  (__int64)prclSrc,
                  (__int64)pptlMask,
                  iMode);
                if ( !v85 )
                {
LABEL_117:
                  SURFMEM::~SURFMEM((__int64)&v85);
                  goto LABEL_118;
                }
                v81 = 0LL;
                *(_QWORD *)&v103.left = 0LL;
                v103.bottom = v27;
                v103.right = (int)v9;
                iSolidColor = v77[2].iSolidColor;
                v30 = *(&v77[2].iSolidColor + 1);
                HTSEMOBJ::vRelease((HTSEMOBJ *)&v75);
                if ( v78 == 1 )
                {
                  if ( a6 < 0xC )
                  {
                    goto LABEL_30;
                  }
                  if ( iSolidColor != v30 )
                  {
                    v42 = v77;
                    goto LABEL_79;
                  }
                }
                if ( v78 == 2 && (v77[3].iSolidColor & 5) != 0 )
                {
                  v25 = iSolidColor == v30;
                  v42 = v77;
                  if ( !v25 || (v77[5].iSolidColor & 0x20000) == 0 )
                  {
LABEL_79:
                    v43 = 0LL;
                    v101 = 0;
                    v100 = 0LL;
                    v44 = *v102;
                    v82 = 0LL;
                    v84 = 0LL;
                    v104 = v103;
                    SURFACE::hdev(v85, v44);
                    if ( a6 >= 6 )
                    {
                      v45 = 0;
                      if ( (v42[5].iSolidColor & 0x20000) == 0 )
                      {
                        goto LABEL_90;
                      }
                    }
                    else
                    {
                      v45 = 1;
                    }
                    v46 = v42[3].iSolidColor;
                    if ( (v46 & 4) != 0 || (v46 & 1) != 0 )
                    {
                      v47 = *(&v42[2].iSolidColor + 1);
                      if ( v45 )
                      {
                        HIDWORD(v77) = v42[1].iSolidColor;
                        LODWORD(v77) = v47;
                      }
                      else
                      {
                        LODWORD(v77) = v42[2].iSolidColor;
                        HIDWORD(v77) = v47;
                      }
                      LODWORD(prclSrca) = 1;
                      LODWORD(v68) = 1024;
                      LODWORD(pptlHTOrg) = 0;
                      LODWORD(pptlSrc) = 0;
                      LODWORD(prclDesta) = 0;
                      if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                                           (__int64)&v100,
                                           1LL,
                                           2LL,
                                           (__int64)&v77,
                                           (__int64)prclDesta,
                                           (__int64)pptlSrc,
                                           (__int64)pptlHTOrg,
                                           (__int64)v68,
                                           (__int64)prclSrca) )
                      {
                        if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                                             (Gre::Base *)&v82,
                                             *(_QWORD *)&v42[2].flColorType,
                                             v42[3].iSolidColor,
                                             v100,
                                             *((_QWORD *)v42[3].pvRbrush + 16),
                                             *(_QWORD *)&v42[4].iSolidColor,
                                             *(_QWORD *)&v42[4].iSolidColor,
                                             v42[2].iSolidColor,
                                             *(&v42[2].iSolidColor + 1),
                                             0xFFFFFF,
                                             0) )
                        {
                          v48 = v82;
                          pxlo = v82;
                          v43 = *(_QWORD *)v95;
                          *(_QWORD *)v95 = 0LL;
                          goto LABEL_91;
                        }
                      }
                    }
LABEL_90:
                    v48 = pxlo;
LABEL_91:
                    if ( v78 == 1 && v76 )
                    {
                      v103.right = v17;
                      v49 = (SURFOBJ *)(v85 + 24);
                      if ( !v85 )
                      {
                        v49 = 0LL;
                      }
                      EngHTBlt(
                        v49,
                        (SURFOBJ *)v96,
                        0LL,
                        0LL,
                        (struct XLATE *)v48,
                        0LL,
                        (__int64 *)&v84,
                        (Gre::Base *)&v103,
                        &v104.left,
                        0LL,
                        64,
                        0LL);
                    }
                    else if ( v103.left != v17 )
                    {
                      v50 = pxlo;
                      v51 = psoSrc;
                      do
                      {
                        v52 = (SURFOBJ *)(v85 + 24);
                        if ( !v85 )
                        {
                          v52 = 0LL;
                        }
                        EngStretchBlt(v52, v51, 0LL, 0LL, v50, 0LL, &v84, &v103, &v104, 0LL, 4u);
                        right = v103.right;
                        v103.left = v103.right;
                        v54 = (_DWORD)v9 + v103.right;
                        if ( (int)v9 + v103.right > v17 )
                        {
                          v54 = v17;
                        }
                        v103.right = v54;
                      }
                      while ( right != v17 );
                      LODWORD(v11) = (_DWORD)v88;
                    }
                    if ( v43 )
                    {
                      *(_QWORD *)p_hdev = v43;
                    }
                    EXLATEOBJ::vAltUnlock((Gre::Base **)&v82);
                    PALMEMOBJ::~PALMEMOBJ((__int64)&v100);
LABEL_37:
                    v35 = Gre::Base::Globals((Gre::Base *)v31);
                    GreAcquireSemaphore(*((_QWORD *)v35 + 17));
                    v36 = v99;
                    if ( !v99 )
                    {
                      *(_QWORD *)(v24 + 56) = 0LL;
LABEL_39:
                      SURFMEM::~SURFMEM((__int64)&v85);
                      HTSEMOBJ::vRelease((HTSEMOBJ *)&v75);
                      return 1LL;
                    }
                    v55 = v83;
                    v56 = v79;
                    v57 = HIDWORD(v88);
                    *(_QWORD *)(v24 + 56) = v24 + (unsigned int)v89 + 76LL;
                    LODWORD(iModea) = 0;
                    *(_DWORD *)(v24 + 64) = v55;
                    *(_DWORD *)(v24 + 40) = v56;
                    *(_DWORD *)(v24 + 44) = (_DWORD)v11;
                    *(_DWORD *)(v24 + 48) = v57;
                    LODWORD(pptlMaska) = 0;
                    LODWORD(prclSrca) = 1;
                    LODWORD(v68) = 0;
                    LODWORD(v93) = 1;
                    *(_QWORD *)((char *)&v93 + 4) = __PAIR64__(v57, v56);
                    *(_QWORD *)&v94 = 0LL;
                    DWORD2(v94) = 1;
                    v58 = *(_QWORD *)(v24 + 56);
                    v89 = 0LL;
                    v90 = 0;
                    v91 = 0;
                    LODWORD(prclDesta) = 0;
                    SURFMEM::bCreateDIB(
                      (__int64)&v89,
                      (__int64)&v93,
                      v58,
                      0LL,
                      (__int64)prclDesta,
                      0LL,
                      0LL,
                      (__int64)v68,
                      (__int64)prclSrca,
                      (__int64)pptlMaska,
                      iModea);
                    if ( v89 )
                    {
                      v81 = 0LL;
                      *(_QWORD *)&v103.left = 0LL;
                      v103.right = (int)v11;
                      v103.bottom = v57;
                      HTSEMOBJ::vRelease((HTSEMOBJ *)&v75);
                      if ( v103.left != v56 )
                      {
                        do
                        {
                          v60 = (SURFOBJ *)(v89 + 24);
                          if ( !v89 )
                          {
                            v60 = 0LL;
                          }
                          EngCopyBits(v60, (SURFOBJ *)(v36 + 3), 0LL, 0LL, &v103, &v81);
                          v61 = v103.right;
                          v103.left = v103.right;
                          v59 = (unsigned int)((_DWORD)v11 + v103.right);
                          if ( (int)v59 > v56 )
                          {
                            v59 = (unsigned int)v56;
                          }
                          v103.right = v59;
                        }
                        while ( v61 != v56 );
                      }
                      v62 = Gre::Base::Globals((Gre::Base *)v59);
                      GreAcquireSemaphore(*((_QWORD *)v62 + 17));
                      SURFMEM::~SURFMEM((__int64)&v89);
                      goto LABEL_39;
                    }
                    SURFMEM::~SURFMEM((__int64)&v89);
                    goto LABEL_117;
                  }
                }
LABEL_30:
                if ( v103.left != v17 )
                {
                  v32 = pxlo;
                  do
                  {
                    if ( v85 )
                    {
                      v33 = (SURFOBJ *)(v85 + 24);
                    }
                    else
                    {
                      v33 = 0LL;
                    }
                    EngCopyBits(v33, (SURFOBJ *)v6, 0LL, v32, &v103, &v81);
                    v34 = v103.right;
                    v103.left = v103.right;
                    v31 = (unsigned int)((_DWORD)v9 + v103.right);
                    if ( (int)v31 > v17 )
                    {
                      v31 = (unsigned int)v17;
                    }
                    v103.right = v31;
                  }
                  while ( v34 != v17 );
                }
                goto LABEL_37;
              }
              Win32FreePool((void *)v24);
            }
          }
          v24 = Win32AllocPoolZInit(v23, 1919051079LL);
          if ( v24 )
          {
            goto LABEL_25;
          }
        }
      }
    }
  }
LABEL_118:
  HTSEMOBJ::vRelease((HTSEMOBJ *)&v75);
  return 0LL;
}
