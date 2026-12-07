/*
 * XREFs of EngAlphaBlend
 * Callers:
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?PanAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?RedirAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?SpAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     GrePtInSprite
 *     NtGdiEngAlphaBlend
 * Callees:
 *     ?AlphaScanLineBlend@@YAHPEAEPEAU_RECTL@@J0JPEAU_POINTL@@PEAU_XLATEOBJ@@33VXEPALOBJ@@4PEAU_ALPHA_DISPATCH_FORMAT@@@Z
 *     ?bDetermineAlphaBlendFunction@@YAHPEAVSURFACE@@0PEAVXEPALOBJ@@1PEAVXLATE@@JPEAU_ALPHA_DISPATCH_FORMAT@@H@Z
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?psSetupTransparentSrcSurface@@YAPEAVSURFACE@@PEAV1@0PEAU_RECTL@@PEAU_XLATEOBJ@@1AEAVSURFMEM@@KK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngHTBlt
 *     memset_0
 */

BOOL __stdcall EngAlphaBlend(
        SURFOBJ *psoDest,
        SURFOBJ *psoSrc,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDest,
        RECTL *prclSrc,
        BLENDOBJ *pBlendObj)
{
  BOOL v7; // edi
  BOOL v10; // r15d
  PVOID *p_pvScan0; // rsi
  struct SURFACE *v12; // r14
  struct XLATE *v13; // r12
  __int64 v14; // rax
  RECTL v15; // xmm1
  _DWORD *v16; // rcx
  signed __int32 v17; // ett
  struct SURFACE *v18; // r10
  LONG left; // r12d
  LONG right; // r13d
  __int64 v21; // r15
  struct _RECTL v22; // xmm6
  bool v23; // zf
  _QWORD *v24; // rbx
  __int64 *v25; // rax
  Gre::Base *v26; // rcx
  struct Gre::Base::SESSION_GLOBALS *v27; // r9
  BOOL (__stdcall *v28)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  __int64 v29; // rcx
  ULONG *pulXlate; // rax
  __int64 v31; // rbx
  XCLIPOBJ *v32; // r14
  unsigned __int64 v33; // rcx
  int v34; // eax
  struct _RECTL v35; // xmm0
  XCLIPOBJ *v36; // rsi
  LONG v37; // r10d
  LONG v38; // r11d
  unsigned int v39; // r14d
  struct SURFACE *v40; // rsi
  struct XLATE *v41; // rdi
  int *v42; // rdx
  int v43; // r9d
  LONG v44; // eax
  LONG v45; // r8d
  __int64 v46; // r9
  int v47; // r8d
  __int64 v48; // rcx
  int v49; // eax
  PVOID *v50; // rsi
  PVOID v52; // rbx
  struct Gre::Base::SESSION_GLOBALS *v53; // rax
  struct _RECTL *v54; // [rsp+20h] [rbp-E0h]
  int *v55; // [rsp+28h] [rbp-D8h]
  __int64 v56; // [rsp+38h] [rbp-C8h]
  __int64 v57; // [rsp+40h] [rbp-C0h]
  __int64 v58; // [rsp+48h] [rbp-B8h]
  __int64 v59; // [rsp+50h] [rbp-B0h]
  ULONG *v60; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+68h] [rbp-98h] BYREF
  LONG v62; // [rsp+70h] [rbp-90h]
  LONG bottom; // [rsp+74h] [rbp-8Ch]
  HDEV hdev; // [rsp+78h] [rbp-88h] BYREF
  PVOID *v65; // [rsp+80h] [rbp-80h] BYREF
  XLATEOBJ *v66; // [rsp+88h] [rbp-78h] BYREF
  HDEV v67; // [rsp+90h] [rbp-70h] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h] BYREF
  char v69; // [rsp+A0h] [rbp-60h]
  int v70; // [rsp+A4h] [rbp-5Ch]
  LONG v71; // [rsp+A8h] [rbp-58h]
  LONG top; // [rsp+ACh] [rbp-54h]
  XCLIPOBJ *v73; // [rsp+B0h] [rbp-50h]
  int v74[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct SURFACE *v75; // [rsp+C0h] [rbp-40h]
  struct XLATE *v76; // [rsp+C8h] [rbp-38h]
  __int64 v77; // [rsp+D0h] [rbp-30h] BYREF
  char v78; // [rsp+D8h] [rbp-28h]
  int v79; // [rsp+DCh] [rbp-24h]
  _DWORD v80[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v81; // [rsp+F0h] [rbp-10h]
  int v82; // [rsp+F8h] [rbp-8h]
  int v83; // [rsp+FCh] [rbp-4h]
  __int64 v84; // [rsp+100h] [rbp+0h]
  __int64 v85; // [rsp+108h] [rbp+8h]
  _OWORD v86[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v87; // [rsp+130h] [rbp+30h]
  struct _RECTL v88; // [rsp+140h] [rbp+40h] BYREF
  struct _RECTL v89; // [rsp+150h] [rbp+50h] BYREF
  struct _RECTL v90; // [rsp+160h] [rbp+60h] BYREF
  struct _RECTL v91; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v92; // [rsp+180h] [rbp+80h] BYREF
  struct _RECTL v93; // [rsp+184h] [rbp+84h] BYREF
  char v94[316]; // [rsp+194h] [rbp+94h] BYREF

  v7 = 0;
  v66 = pxlo;
  v73 = (XCLIPOBJ *)pco;
  v10 = 1;
  if ( psoDest )
  {
    p_pvScan0 = &psoDest[-1].pvScan0;
  }
  else
  {
    p_pvScan0 = 0LL;
  }
  v65 = p_pvScan0;
  if ( psoSrc )
  {
    v12 = (struct SURFACE *)&psoSrc[-1].pvScan0;
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(struct XLATE **)&pBlendObj[2].BlendFunction.BlendOp;
  v85 = *(_QWORD *)&pBlendObj[4].BlendFunction.BlendOp;
  v14 = *(_QWORD *)&pBlendObj[6].BlendFunction.BlendOp;
  v76 = v13;
  v84 = v14;
  v15 = *prclSrc;
  v88 = *prclDest;
  memset(v86, 0, sizeof(v86));
  v87 = 0LL;
  v89 = v15;
  if ( !p_pvScan0 )
  {
    return 0;
  }
  v16 = p_pvScan0[6];
  DWORD2(v87) = *pBlendObj;
  v68 = 0LL;
  v69 = 0;
  v70 = 0;
  v77 = 0LL;
  v78 = 0;
  v79 = 0;
  if ( v16 )
  {
    _m_prefetchw(v16 + 10);
    do
    {
      v17 = v16[10];
    }
    while ( v17 != _InterlockedCompareExchange(v16 + 10, v17 | 0x40000, v17) );
    pco = (CLIPOBJ *)v73;
  }
  if ( (pBlendObj->BlendFunction.BlendFlags & 1) == 0
    || (hdev = 0LL, v88.right - v88.left == v89.right - v89.left) && v88.bottom - v88.top == v89.bottom - v89.top )
  {
    hdev = psoDest->hdev;
    PDEVOBJ::vSync((__int64)&hdev, (__int64)psoDest, 0LL, 0LL);
    v67 = psoSrc->hdev;
    PDEVOBJ::vSync((__int64)&v67, (__int64)psoSrc, 0LL, 0LL);
    v75 = psSetupTransparentSrcSurface(
            v12,
            (struct SURFACE *)p_pvScan0,
            &v88,
            (struct _XLATEOBJ *)v13,
            &v89,
            (struct SURFMEM *)&v77,
            0,
            0);
    v18 = v75;
    if ( !v75 )
    {
      goto LABEL_58;
    }
    left = v88.left;
    right = v88.right;
    if ( v88.left == v88.right )
    {
      goto LABEL_58;
    }
    v71 = v89.left;
    v21 = (__int64)p_pvScan0;
    top = v89.top;
    v22 = v88;
    v91 = v88;
    bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v88, 12));
    v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v88, 4));
    hdev = (HDEV)EngCopyBits;
    LODWORD(v60) = bottom - v62;
    if ( *((_WORD *)p_pvScan0 + 50) )
    {
      v23 = ((_DWORD)p_pvScan0[14] & 0x40000) == 0;
      v24 = p_pvScan0[6];
      v25 = (__int64 *)p_pvScan0[16];
      v80[2] = bottom - v62;
      v80[0] = *((_DWORD *)p_pvScan0 + 24);
      v80[3] = 0;
      v83 = 0;
      v80[1] = v88.right - v88.left;
      if ( v23 )
      {
        v82 = 0;
      }
      else
      {
        v82 = 0x40000;
      }
      v81 = 0LL;
      if ( v25 )
      {
        v81 = *v25;
      }
      LODWORD(v59) = 0;
      LODWORD(v58) = 0;
      LODWORD(v57) = 1;
      LODWORD(v56) = 0;
      LODWORD(v54) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v68,
                            (__int64)v80,
                            0LL,
                            0LL,
                            (__int64)v54,
                            0LL,
                            0LL,
                            v56,
                            v57,
                            v58,
                            v59) )
      {
        goto LABEL_79;
      }
      SURFACE::hdev(v68, (__int64)p_pvScan0[6]);
      v90.bottom = (int)v60;
      v74[0] = v88.left;
      v74[1] = v88.top;
      *(_QWORD *)&v90.left = 0LL;
      v90.right = right - left;
      v27 = Gre::Base::Globals(v26);
      v28 = ((_DWORD)p_pvScan0[14] & 0x400) != 0
          ? (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))v24[352]
          : EngCopyBits;
      v29 = v68 ? v68 + 24 : 0LL;
      v55 = v74;
      if ( ((unsigned int (__fastcall *)(__int64, PVOID *, _QWORD, char *, struct _RECTL *))v28)(
             v29,
             p_pvScan0 + 3,
             0LL,
             (char *)v27 + 6896,
             &v90) )
      {
        v22 = v90;
        v21 = v68;
        v88 = v90;
      }
      else
      {
        v22 = v88;
        v21 = 0LL;
      }
      if ( !v21 )
      {
LABEL_79:
        v10 = 0;
LABEL_58:
        SURFMEM::~SURFMEM((__int64)&v77);
        SURFMEM::~SURFMEM((__int64)&v68);
        return v10;
      }
      right = v88.right;
      left = v88.left;
      v18 = v75;
      bottom = v88.bottom;
      v62 = v88.top;
    }
    pulXlate = (ULONG *)*((_QWORD *)v18 + 16);
    v31 = *(_QWORD *)(v21 + 128);
    v60 = pulXlate;
    v61 = v31;
    if ( !pulXlate )
    {
      if ( !v66 || (pulXlate = v66[1].pulXlate) == 0LL )
      {
        pulXlate = *(ULONG **)(*((_QWORD *)v18 + 6) + 1776LL);
      }
      v60 = pulXlate;
    }
    if ( !v31 )
    {
      v31 = *(_QWORD *)(*(_QWORD *)(v21 + 48) + 1776LL);
      v61 = v31;
    }
    if ( pulXlate && v31 )
    {
      v32 = 0LL;
      if ( (PVOID *)v21 == p_pvScan0 )
      {
        v32 = v73;
      }
      v67 = (HDEV)v32;
      LODWORD(v60) = bDetermineAlphaBlendFunction(
                       (struct SURFACE *)v21,
                       v18,
                       (struct XEPALOBJ *)&v61,
                       (struct XEPALOBJ *)&v60,
                       v76,
                       (int)v55,
                       (struct _ALPHA_DISPATCH_FORMAT *)v86);
      if ( (_DWORD)v60 )
      {
        memset_0(v94, 0, 0x130uLL);
        v92 = 1;
        v34 = 0;
        LODWORD(v61) = 0;
        v93 = v22;
        if ( v32 )
        {
          v33 = (unsigned int)*((unsigned __int8 *)v32 + 20) - 1;
          if ( *((_BYTE *)v32 + 20) == 1 )
          {
            v35 = *(struct _RECTL *)((char *)v32 + 4);
            LODWORD(v61) = 0;
            v93 = v35;
          }
          else if ( *((_BYTE *)v32 + 20) == 3 )
          {
            LODWORD(v61) = 1;
            XCLIPOBJ::cEnumStart(v32, 0, 0, 1u, 0x14u);
            v34 = v61;
          }
        }
        v36 = v32;
        if ( v34 )
        {
          goto LABEL_61;
        }
        v37 = bottom;
        v38 = v62;
        while ( 1 )
        {
          v39 = 0;
          if ( v92 )
          {
            v40 = v75;
            v41 = v76;
            do
            {
              v42 = &v93.left + 4 * v39;
              v33 = (unsigned int)*v42;
              if ( (int)v33 < left )
              {
                *v42 = left;
                v33 = (unsigned int)left;
              }
              v43 = v42[2];
              if ( v43 > right )
              {
                v42[2] = right;
                v43 = right;
              }
              v44 = v42[1];
              if ( v44 < v38 )
              {
                v42[1] = v38;
                v44 = v38;
              }
              v45 = v42[3];
              if ( v45 > v37 )
              {
                v42[3] = v37;
                v45 = v37;
              }
              if ( v44 < v45 && (int)v33 < v43 )
              {
                v46 = *((_QWORD *)v40 + 10);
                v47 = *(_DWORD *)(v21 + 88);
                LODWORD(v66) = v71 + v33 - left;
                v48 = *(_QWORD *)(v21 + 80);
                HIDWORD(v66) = top + v44 - v38;
                v49 = AlphaScanLineBlend(
                        v48,
                        v42,
                        v47,
                        v46,
                        *((_DWORD *)v40 + 22),
                        &v66,
                        (__int64)v41,
                        v85,
                        v84,
                        v31,
                        v59,
                        (__int64)v86);
                v37 = v88.bottom;
                v38 = v88.top;
                right = v88.right;
                left = v88.left;
                LODWORD(v60) = v49;
              }
              ++v39;
            }
            while ( v39 < v92 );
            v34 = v61;
            v36 = (XCLIPOBJ *)v67;
            v62 = v38;
            bottom = v37;
          }
          if ( !v34 )
          {
            break;
          }
LABEL_61:
          v34 = XCLIPOBJ::bEnum(v36, 0x144u, (char *)&v92, 0LL);
          v37 = v88.bottom;
          v38 = v88.top;
          right = v88.right;
          left = v88.left;
          bottom = v88.bottom;
          v62 = v88.top;
          LODWORD(v61) = v34;
        }
        v50 = v65;
        if ( (PVOID *)v21 != v65 )
        {
          v52 = v65[6];
          v65 = 0LL;
          v53 = Gre::Base::Globals((Gre::Base *)v33);
          if ( ((_DWORD)v50[14] & 0x400) != 0 )
          {
            hdev = (HDEV)*((_QWORD *)v52 + 352);
          }
          ((void (__fastcall *)(PVOID *, __int64, XCLIPOBJ *, char *, struct _RECTL *, PVOID **))hdev)(
            v50 + 3,
            v21 + 24,
            v73,
            (char *)v53 + 6896,
            &v91,
            &v65);
        }
        v10 = (int)v60;
      }
      else
      {
        v10 = 0;
      }
      goto LABEL_58;
    }
    goto LABEL_79;
  }
  LOBYTE(v7) = (unsigned int)EngHTBlt(
                               psoDest,
                               psoSrc,
                               0LL,
                               pco,
                               (struct XLATE *)pxlo,
                               0LL,
                               (__int64 *)&hdev,
                               (Gre::Base *)prclDest,
                               &prclSrc->left,
                               0LL,
                               512,
                               (Gre::Base *)pBlendObj) == 1;
  SURFMEM::~SURFMEM((__int64)&v77);
  SURFMEM::~SURFMEM((__int64)&v68);
  return v7;
}
