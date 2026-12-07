/*
 * XREFs of EngBitBlt
 * Callers:
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?EngTextOutBitBlt@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@KPEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?PanBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?RedirBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     EngHTBlt
 *     NtGdiEngBitBlt
 *     SimBitBlt
 * Callees:
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     ?vDIBnPatBltSrccopy6x6@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@P6AXPEAU_PATBLTFRAME@@H@Z@Z
 *     ?vDIBPatBlt@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?vDIBPatBltSrccopy8x8@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@P6AXPEAU_PATBLTFRAME@@H@Z@Z
 *     ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngCopyBits
 *     EngTransparentBlt
 *     SimBitBlt
 */

BOOL __stdcall EngBitBlt(
        SURFOBJ *psoTrg,
        SURFOBJ *psoSrc,
        SURFOBJ *psoMask,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclTrg,
        POINTL *pptlSrc,
        POINTL *pptlMask,
        BRUSHOBJ *pbo,
        POINTL *pptlBrush,
        ROP4 rop4)
{
  POINTL *v11; // rbx
  unsigned int v12; // r13d
  PVOID *p_pvScan0; // r14
  PVOID *v15; // rax
  struct SURFACE *v16; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v21; // r8
  char v22; // r8
  _DWORD *v23; // rcx
  signed __int32 v24; // ett
  ULONG iSolidColor; // r9d
  __int64 (__fastcall *v27)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  ULONG iTransColor; // eax
  LONG x; // edx
  int v30; // ecx
  LONG y; // edx
  void (*v32)(struct _PATBLTFRAME *, int); // rax
  unsigned int v33; // eax
  char *pvRbrush; // rax
  int v35; // edx
  int v36; // ecx
  _QWORD *v37; // rbx
  int v38; // eax
  void (__fastcall *v39)(char *, SURFOBJ *, _QWORD, XLATEOBJ *, __int64 *, POINTL *); // rax
  char *v40; // rcx
  struct SURFACE *v41; // r13
  Gre::Base *v42; // rcx
  struct Gre::Base::SESSION_GLOBALS *v43; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 ulReserved; // [rsp+38h] [rbp-C8h]
  struct _BRUSHOBJ *v46; // [rsp+40h] [rbp-C0h]
  POINTL *v47; // [rsp+48h] [rbp-B8h]
  __int64 v48; // [rsp+50h] [rbp-B0h]
  struct _POINTL *v49; // [rsp+60h] [rbp-A0h]
  PVOID *v50; // [rsp+68h] [rbp-98h]
  XLATEOBJ *v51; // [rsp+70h] [rbp-90h]
  struct SURFACE *v54; // [rsp+88h] [rbp-78h] BYREF
  char v55; // [rsp+90h] [rbp-70h]
  int v56; // [rsp+94h] [rbp-6Ch]
  PVOID v57; // [rsp+98h] [rbp-68h] BYREF
  POINTL *v58; // [rsp+A0h] [rbp-60h]
  SURFOBJ *v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h] BYREF
  struct _POINTL *v61; // [rsp+B8h] [rbp-48h]
  struct SURFACE *v62; // [rsp+C0h] [rbp-40h]
  _DWORD v63[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-28h]
  int v65; // [rsp+E0h] [rbp-20h]
  int v66; // [rsp+E4h] [rbp-1Ch]
  RECTL prclSrc; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v68; // [rsp+F8h] [rbp-8h] BYREF
  int v69; // [rsp+100h] [rbp+0h]
  int v70; // [rsp+104h] [rbp+4h]

  v11 = pptlBrush;
  v12 = 0;
  p_pvScan0 = &psoTrg[-1].pvScan0;
  v15 = &psoSrc[-1].pvScan0;
  if ( !psoSrc )
  {
    v15 = 0LL;
  }
  v51 = pxlo;
  v50 = v15;
  v16 = (struct SURFACE *)&psoMask[-1].pvScan0;
  v49 = pptlSrc;
  if ( !psoMask )
  {
    v16 = 0LL;
  }
  v58 = pptlMask;
  v62 = v16;
  v59 = psoMask;
  v61 = pptlBrush;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v18 = *ThreadWin32Thread;
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 40);
      if ( v19 != v18 + 40 )
      {
        v20 = v19 - 40;
        if ( v20 )
        {
          if ( (*(_DWORD *)(v20 + 428) & 0x100) != 0
            && (_InterlockedCompareExchange((volatile signed __int32 *)(v20 + 436), 0, 0) & 0x7FFFFFFF) != 0 )
          {
            v21 = gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)];
            if ( (v21 & 0xE8) != 0 && (!pbo || pbo->iSolidColor == -1 && !pptlBrush) )
            {
              return 0;
            }
            v22 = v21 & 0xD4;
            if ( v22 )
            {
              if ( !psoSrc || !pptlSrc )
              {
                return 0;
              }
            }
            if ( (unsigned int)(*((_DWORD *)p_pvScan0 + 24) - 9) <= 1
              || v22 && (unsigned int)(*((_DWORD *)v50 + 24) - 9) <= 1 )
            {
              return 1;
            }
          }
        }
      }
    }
  }
  if ( psoTrg->iType )
  {
    return SimBitBlt(psoTrg, psoSrc, v59, pco, pxlo, prclTrg, pptlSrc, v58, pbo, pptlBrush, rop4, 0LL);
  }
  v23 = p_pvScan0[6];
  if ( v23 )
  {
    _m_prefetchw(v23 + 10);
    do
    {
      v24 = v23[10];
    }
    while ( v24 != _InterlockedCompareExchange(v23 + 10, v24 | 0x40000, v24) );
  }
  v57 = p_pvScan0[6];
  PDEVOBJ::vSync((__int64)&v57, (__int64)psoTrg, 0LL, 0LL);
  ++*((_DWORD *)p_pvScan0 + 23);
  if ( rop4 == 61680 )
  {
    goto LABEL_51;
  }
  if ( rop4 <= 0x5A5A )
  {
    if ( rop4 == 23130 )
    {
      if ( pbo->iSolidColor != -1 )
      {
        vDIBSolidBlt((struct SURFACE *)p_pvScan0, prclTrg, pco, pbo->iSolidColor, 1);
        return 1;
      }
      if ( *((_DWORD *)p_pvScan0 + 24) < 3u || !pvGetEngRbrush(pbo) || *((_DWORD *)pbo[1].pvRbrush + 5) < 4u )
      {
        goto LABEL_79;
      }
      vDIBPatBlt((struct SURFACE *)p_pvScan0, pco, prclTrg, pbo, pptlBrush, 2u);
      return 1;
    }
    if ( rop4 )
    {
      if ( rop4 != 3855 )
      {
        if ( rop4 == 21845 )
        {
          vDIBSolidBlt((struct SURFACE *)p_pvScan0, prclTrg, pco, -1, 1);
          return 1;
        }
        goto LABEL_79;
      }
LABEL_51:
      if ( pbo->iSolidColor != -1 )
      {
        iSolidColor = ~pbo->iSolidColor;
        if ( (rop4 & 1) == 0 )
        {
          iSolidColor = pbo->iSolidColor;
        }
        goto LABEL_42;
      }
      if ( *((_DWORD *)p_pvScan0 + 24) == 3
        && rop4 == 61680
        && pvGetEngRbrush(pbo)
        && *(_QWORD *)((char *)pbo[1].pvRbrush + 20) == 0x800000008LL )
      {
        v32 = (void (*)(struct _PATBLTFRAME *, int))vPatCpyRect8_8x8;
        goto LABEL_60;
      }
      v33 = *((_DWORD *)p_pvScan0 + 24);
      if ( v33 < 3 )
      {
        if ( v33 == 2 )
        {
          if ( rop4 == 61680 && pvGetEngRbrush(pbo) && *(_QWORD *)((char *)pbo[1].pvRbrush + 20) == 0x800000008LL )
          {
            v32 = (void (*)(struct _PATBLTFRAME *, int))vPatCpyRect4_8x8;
            goto LABEL_60;
          }
        }
        else if ( v33 == 1 && rop4 == 61680 && pvGetEngRbrush(pbo) )
        {
          pvRbrush = (char *)pbo[1].pvRbrush;
          if ( *(_QWORD *)(pvRbrush + 20) != 0x800000008LL )
          {
            if ( *((_DWORD *)pvRbrush + 5) == 6 && *((_DWORD *)pvRbrush + 6) == 6 )
            {
              vDIBnPatBltSrccopy6x6((struct SURFACE *)p_pvScan0, pco, prclTrg, pbo, pptlBrush);
              return 1;
            }
            goto LABEL_79;
          }
          v32 = (void (*)(struct _PATBLTFRAME *, int))vPatCpyRect1_8x8;
LABEL_60:
          vDIBPatBltSrccopy8x8((struct SURFACE *)p_pvScan0, pco, prclTrg, pbo, pptlBrush, v32);
          return 1;
        }
      }
      else if ( pvGetEngRbrush(pbo) && *((_DWORD *)pbo[1].pvRbrush + 5) >= 4u )
      {
        LOBYTE(v12) = rop4 != 61680;
        vDIBPatBlt((struct SURFACE *)p_pvScan0, pco, prclTrg, pbo, pptlBrush, v12);
        return 1;
      }
LABEL_79:
      if ( psoSrc )
      {
        v57 = v50[6];
        PDEVOBJ::vSync((__int64)&v57, (__int64)psoSrc, 0LL, 0LL);
      }
      v54 = 0LL;
      v55 = 0;
      v56 = 0;
      if ( ((gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)]) & 0xD4) == 0 || !*((_WORD *)v50 + 50) )
      {
        v41 = (struct SURFACE *)v50;
LABEL_91:
        if ( *((_DWORD *)p_pvScan0 + 24) <= 6u || !(unsigned int)bUMPDSecurityGateEx() )
        {
          BltLnk(
            (struct SURFACE *)p_pvScan0,
            v41,
            v62,
            (struct ECLIPOBJ *)pco,
            (struct XLATE *)v51,
            prclTrg,
            v49,
            v58,
            pbo,
            v11,
            rop4);
        }
        SURFMEM::~SURFMEM((__int64)&v54);
        return 1;
      }
      v35 = prclTrg->right - prclTrg->left;
      v36 = prclTrg->bottom - prclTrg->top;
      v37 = v50[6];
      LODWORD(v48) = 0;
      LODWORD(v47) = 0;
      LODWORD(v46) = 1;
      v63[0] = *((_DWORD *)p_pvScan0 + 24);
      LODWORD(ulReserved) = 0;
      v38 = (_DWORD)v50[14] & 0x40000;
      v69 = v35;
      v70 = v36;
      v63[1] = v35;
      v63[2] = v36;
      v65 = v38;
      LODWORD(prclDest) = 0;
      v68 = 0LL;
      v63[3] = 0;
      v66 = 0;
      v64 = 0LL;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&v54,
                           (__int64)v63,
                           0LL,
                           0LL,
                           (__int64)prclDest,
                           0LL,
                           0LL,
                           ulReserved,
                           (__int64)v46,
                           (__int64)v47,
                           v48) )
      {
        v39 = (void (__fastcall *)(char *, SURFOBJ *, _QWORD, XLATEOBJ *, __int64 *, POINTL *))v37[352];
        if ( v39 )
        {
          v40 = (char *)v54 + 24;
          if ( !v54 )
          {
            v40 = 0LL;
          }
          v39(v40, psoSrc, 0LL, pxlo, &v68, pptlSrc);
          v60 = 0LL;
          v41 = v54;
          v49 = (struct _POINTL *)&v60;
          v43 = Gre::Base::Globals(v42);
          v11 = v61;
          v51 = (XLATEOBJ *)((char *)v43 + 6896);
          goto LABEL_91;
        }
      }
      SURFMEM::~SURFMEM((__int64)&v54);
      return 0;
    }
LABEL_41:
    iSolidColor = -(rop4 != 0);
LABEL_42:
    vDIBSolidBlt((struct SURFACE *)p_pvScan0, prclTrg, pco, iSolidColor, 0);
    return 1;
  }
  if ( rop4 != 52394 )
  {
    if ( rop4 == 52428 )
    {
      if ( !*((_WORD *)v50 + 50) )
      {
        return EngCopyBits(psoTrg, psoSrc, pco, pxlo, prclTrg, pptlSrc);
      }
      v27 = (__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v50[6] + 352);
      if ( v27 )
      {
        return v27(psoTrg, psoSrc, pco, pxlo, prclTrg, pptlSrc);
      }
      return 0;
    }
    if ( rop4 != 0xFFFF )
    {
      goto LABEL_79;
    }
    goto LABEL_41;
  }
  if ( v59 )
  {
    goto LABEL_79;
  }
  if ( pbo->pvRbrush )
  {
    return 1;
  }
  iTransColor = pbo->iSolidColor;
  x = pptlSrc->x;
  prclSrc.right = pptlSrc->x + prclTrg->right - prclTrg->left;
  v30 = prclTrg->bottom - prclTrg->top;
  prclSrc.left = x;
  y = pptlSrc->y;
  prclSrc.bottom = y + v30;
  prclSrc.top = y;
  return EngTransparentBlt(psoTrg, psoSrc, pco, pxlo, prclTrg, &prclSrc, iTransColor, 1u);
}
