/*
 * XREFs of DxgkEngBltViaGDI
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?DxEngSelectPaletteToSurface@@YAPEAUHPALETTE__@@PEAU_SURFOBJ@@PEAU1@@Z
 *     ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     GreStretchBltInternal
 *     IntersectRect
 *     NtGdiBitBltInternal
 *     NtGdiTransparentBlt
 *     UserGetRedirectedWindowOrigin
 */

__int64 __fastcall DxgkEngBltViaGDI(
        __int64 a1,
        __int64 a2,
        const RECT *a3,
        __int64 a4,
        PVOID pvBits,
        LONG lWidth,
        LONG a7,
        LONG a8,
        char a9,
        char a10,
        unsigned int a11,
        __int64 a12,
        unsigned int (__fastcall *a13)(RECT *, RECT *, __int64, __int64))
{
  unsigned int v16; // r12d
  HPALETTE v17; // rax
  HPALETTE v18; // rsi
  HBITMAP Bitmap; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  char v24; // bl
  __int64 DisplayDC; // rax
  __int64 v26; // r14
  __int64 v27; // rcx
  const RECT *v28; // rsi
  int v29; // ebx
  __int64 v30; // rax
  RECT v31; // xmm0
  LONG left; // eax
  RECT v33; // xmm0
  LONG top; // rax^4
  int v35; // edx
  int v36; // r9d
  LONG v37; // r8d
  int v38; // ebx
  LONG v39; // eax
  LONG v40; // edi
  int v41; // r8d
  LONG v42; // r15d
  int v43; // r10d
  LONG v44; // r14d
  unsigned int v45; // esi
  LONG v46; // r10d
  LONG v47; // r11d
  int right; // r9d
  int bottom; // ecx
  LONG v50; // edx
  LONG v51; // r8d
  int v52; // ecx
  int v53; // r9d
  int v54; // eax
  int v55; // r9d
  int v56; // r15d
  __int64 v57; // rcx
  int v58; // ebx
  unsigned int v59; // edi
  HDC v60; // r14
  void (__fastcall *v61)(RECT *, RECT *, tagRECT *, tagRECT *, int, int); // r12
  int v62; // r9d
  unsigned int v63; // eax
  _BYTE v65[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int (__fastcall *v66)(RECT *, RECT *, __int64, __int64); // [rsp+78h] [rbp-88h]
  tagRECT v67; // [rsp+80h] [rbp-80h] BYREF
  SIZEL sizl; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h]
  tagRECT rcDst; // [rsp+A0h] [rbp-60h] BYREF
  struct _POINTL v71; // [rsp+B0h] [rbp-50h] BYREF
  struct _POINTL v72; // [rsp+B8h] [rbp-48h] BYREF
  HDC v73; // [rsp+C0h] [rbp-40h]
  HPALETTE hpal; // [rsp+C8h] [rbp-38h]
  int v75; // [rsp+D0h] [rbp-30h]
  unsigned int v76; // [rsp+D4h] [rbp-2Ch]
  __int64 v77; // [rsp+D8h] [rbp-28h]
  HSURF hsurf; // [rsp+E0h] [rbp-20h]
  __int64 v79[4]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v80[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v81[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v82; // [rsp+150h] [rbp+50h]
  RECT rcSrc1; // [rsp+158h] [rbp+58h] BYREF
  RECT rcSrc2; // [rsp+168h] [rbp+68h] BYREF
  tagRECT v85; // [rsp+178h] [rbp+78h] BYREF
  tagRECT v86; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v87[96]; // [rsp+1A0h] [rbp+A0h] BYREF

  *(_QWORD *)&v67.left = a12;
  v66 = a13;
  v77 = a4;
  v73 = (HDC)a2;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v87);
  v16 = 0;
  if ( !a2 )
  {
    goto LABEL_78;
  }
  DCOBJ::DCOBJ((DCOBJ *)v79, a2);
  if ( v79[0] )
  {
    v17 = a9
        ? EngCreatePalette(2u, 0, 0LL, 0xF800u, 0x7E0u, 0x1Fu)
        : EngCreatePalette(2u, 0, 0LL, 0xFF0000u, 0xFF00u, 0xFFu);
    hpal = v17;
    if ( v17 )
    {
      sizl = (SIZEL)__PAIR64__(a8, a7);
      v18 = hpal;
      Bitmap = EngCreateBitmap((SIZEL)__PAIR64__(a8, a7), lWidth, a9 != 0 ? 4 : 6, 1u, pvBits);
      hsurf = (HSURF)Bitmap;
      DxEngSetPaletteState((__int64)hpal, v20, v21);
      if ( !Bitmap )
      {
LABEL_74:
        EngDeletePalette(v18);
        goto LABEL_75;
      }
      DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v65);
      SURFREF::SURFREF((SURFREF *)v81);
      LOBYTE(v22) = 5;
      v23 = HmgShareLockCheckIgnoreStockBit((__int64)Bitmap, v22);
      v82 = v23;
      if ( v23 )
      {
        v24 = 1;
        DxEngSelectPaletteToSurface((struct _SURFOBJ *)(v23 + 24), (__int64)v18);
        *(_DWORD *)(v82 + 112) |= 0x100000u;
        *(_DWORD *)(v82 + 112) |= 0x4000u;
        *(_DWORD *)(v82 + 112) |= 0x200u;
        v23 = v82;
      }
      else
      {
        v24 = 0;
      }
      if ( v23 )
      {
        DEC_SHARE_REF_CNT(v23);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v81);
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v65);
      if ( !v24
        || (DisplayDC = GreCreateDisplayDC(*(_QWORD *)(v79[0] + 48), 1LL, 0LL), v69 = DisplayDC, (v26 = DisplayDC) == 0) )
      {
LABEL_73:
        EngDeleteSurface(hsurf);
        goto LABEL_74;
      }
      if ( !hbmSelectBitmap(DisplayDC, (__int64)hsurf, 0LL, 1LL) )
      {
LABEL_72:
        GrepDeleteDC(v26, 20971520LL);
        goto LABEL_73;
      }
      v27 = v79[0];
      v28 = 0LL;
      sizl = 0LL;
      rcSrc1 = 0LL;
      v29 = 0;
      v30 = *(_QWORD *)(v79[0] + 976);
      rcDst = 0LL;
      v76 = *(_DWORD *)(v30 + 108);
      v75 = v76 & 7;
      if ( (v76 & 7) != 0 )
      {
        DC::dwSetLayout(v79[0], 0xFFFFFFFFLL, 0LL);
        v27 = v79[0];
      }
      GreLockVisRgnShared(*(_QWORD *)(v27 + 48));
      if ( a3 )
      {
        if ( *(_QWORD *)(a1 + 8) )
        {
          if ( (*(_DWORD *)(v79[0] + 36) & 0x4000) != 0 )
          {
            v29 = 1;
            goto LABEL_22;
          }
          if ( *(_QWORD *)(a1 + 8) )
          {
LABEL_22:
            v31 = *(RECT *)(v79[0] + 1032);
            v71 = 0LL;
            rcSrc1 = v31;
            if ( (*(_DWORD *)(v79[0] + 36) & 0x4000) != 0 )
            {
              v72 = 0LL;
              if ( (unsigned int)UserGetRedirectedWindowOrigin(a2, (__int64)&v72) )
              {
                ERECTL::bOffsetAdd((ERECTL *)&rcSrc1, &v72, 0);
              }
            }
            if ( v29 && (unsigned int)UserGetRedirectedWindowOrigin(a2, (__int64)&v71) )
            {
              ERECTL::bOffsetAdd((ERECTL *)&rcSrc1, &v71, 0);
            }
            IntersectRect(&rcDst, &rcSrc1, a3);
            left = rcSrc1.left;
            if ( rcSrc1.left != rcDst.left
              || rcSrc1.right != rcDst.right
              || rcSrc1.top != rcDst.top
              || rcSrc1.bottom != rcDst.bottom )
            {
              sizl = (SIZEL)a3;
              rcDst.left -= rcSrc1.left;
              rcDst.right -= rcSrc1.left;
              rcDst.top -= rcSrc1.top;
              rcDst.bottom -= rcSrc1.top;
              v28 = a3;
            }
LABEL_37:
            rcSrc1.right -= left;
            top = rcSrc1.top;
            v35 = *(_DWORD *)(a1 + 88);
            rcSrc1.left = 0;
            rcSrc1.top = 0;
            rcSrc2.top = 0;
            rcSrc2.left = 0;
            rcSrc1.bottom -= top;
            rcSrc2.right = a7;
            rcSrc2.bottom = a8;
            if ( v66(
                   &rcSrc2,
                   &rcSrc1,
                   (a1 + 48) & -(__int64)((v35 & 0x80u) != 0),
                   (a1 + 32) & -(__int64)((v35 & 0x40) != 0))
              && (v36 = rcSrc1.right) != 0
              && (v37 = rcSrc1.bottom) != 0 )
            {
              if ( !a3 || *(_QWORD *)(a1 + 8) )
              {
                v40 = rcSrc1.top;
                v38 = rcSrc1.left;
              }
              else
              {
                v36 = a3->left + rcSrc1.right;
                v38 = a3->left + rcSrc1.left;
                rcSrc1.right = v36;
                v39 = a3->top;
                v40 = v39 + rcSrc1.top;
                rcSrc1.left = v38;
                v37 = v39 + rcSrc1.bottom;
                rcSrc1.top += v39;
                rcSrc1.bottom += v39;
              }
              v41 = v37 - v40;
              v42 = rcSrc2.top;
              v43 = rcSrc2.bottom - rcSrc2.top;
              v44 = rcSrc2.left;
              if ( v41 == rcSrc2.bottom - rcSrc2.top && v36 - v38 == rcSrc2.right - rcSrc2.left )
              {
                v45 = 0;
                if ( *(_DWORD *)(a1 + 64) )
                {
                  while ( 1 )
                  {
                    v67 = 0LL;
                    IntersectRect(&v67, (const RECT *)(v77 + 16LL * v45), &rcSrc2);
                    v46 = v67.left;
                    v47 = v67.top;
                    right = v38 - v44 + v67.right;
                    v67.right = right;
                    bottom = v40 - v42 + v67.bottom;
                    v67.bottom = bottom;
                    v50 = v38 + v67.left - v44;
                    v67.left = v50;
                    v51 = v40 + v67.top - v42;
                    v67.top = v51;
                    if ( sizl )
                    {
                      IntersectRect(&v67, &v67, &rcDst);
                      v50 = v67.left;
                      v51 = v67.top;
                      bottom = v67.bottom;
                      right = v67.right;
                      v46 = v44 + v67.left - v38;
                      v47 = v42 + v67.top - v40;
                    }
                    v26 = v69;
                    v52 = bottom - v51;
                    v53 = right - v50;
                    v54 = a10
                        ? NtGdiTransparentBlt((__int64)v73, v50, v51, v53, v52, (HDC)v69, v46, v47, v53, v52, a11)
                        : NtGdiBitBltInternal(v73, v50, v51, v53, v52, (HDC)v69, v46, v47, -2134114272, 0, 0);
                    ++v45;
                    LODWORD(v66) = v54;
                    if ( v45 >= *(_DWORD *)(a1 + 64) )
                    {
                      break;
                    }
                    v42 = rcSrc2.top;
                    v44 = rcSrc2.left;
                    v40 = rcSrc1.top;
                    v38 = rcSrc1.left;
                  }
                  v16 = (unsigned int)v66;
                  goto LABEL_69;
                }
              }
              else
              {
                v55 = v36 - v38;
                LODWORD(v66) = 0;
                v56 = 0;
                v57 = *(_QWORD *)(v79[0] + 976);
                v65[0] = *(_BYTE *)(v57 + 215);
                v72.x = (v55 << 16) / (rcSrc2.right - rcSrc2.left);
                v71.x = (v41 << 16) / v43;
                if ( v28 )
                {
                  v56 = ((rcSrc2.right - rcSrc2.left) << 16) / v55;
                  v58 = (v43 << 16) / v41;
                  LODWORD(v66) = v58;
                }
                else
                {
                  v58 = (int)v66;
                }
                v59 = 0;
                *(_BYTE *)(v57 + 215) = 3;
                if ( *(_DWORD *)(a1 + 64) )
                {
                  v60 = (HDC)v69;
                  do
                  {
                    v85 = 0LL;
                    v86 = 0LL;
                    IntersectRect(&v86, (const RECT *)(v77 + 16LL * v59), &rcSrc2);
                    v61 = *(void (__fastcall **)(RECT *, RECT *, tagRECT *, tagRECT *, int, int))&v67.left;
                    (*(void (__fastcall **)(RECT *, RECT *, tagRECT *, tagRECT *, LONG, LONG))&v67.left)(
                      &rcSrc1,
                      &rcSrc2,
                      &v85,
                      &v86,
                      v72.x,
                      v71.x);
                    if ( *(_QWORD *)&sizl && IntersectRect(&v85, &v85, &rcDst) )
                    {
                      v61(&rcSrc2, &rcSrc1, &v86, &v85, v56, v58);
                    }
                    v62 = v85.right - v85.left;
                    if ( a10 )
                    {
                      v63 = NtGdiTransparentBlt(
                              (__int64)v73,
                              v85.left,
                              v85.top,
                              v62,
                              v85.bottom - v85.top,
                              v60,
                              v86.left,
                              v86.top,
                              v86.right - v86.left,
                              v86.bottom - v86.top,
                              a11);
                    }
                    else
                    {
                      v63 = GreStretchBltInternal(
                              v73,
                              v85.left,
                              v85.top,
                              v62,
                              v85.bottom - v85.top,
                              v60,
                              v86.left,
                              v86.top,
                              v86.right - v86.left,
                              v86.bottom - v86.top,
                              -2134114272,
                              0,
                              0);
                    }
                    v58 = (int)v66;
                    ++v59;
                    v16 = v63;
                  }
                  while ( v59 < *(_DWORD *)(a1 + 64) );
                }
                *(_BYTE *)(*(_QWORD *)(v79[0] + 976) + 215LL) = v65[0];
              }
              v26 = v69;
            }
            else
            {
              v16 = 1;
            }
LABEL_69:
            GreUnlockVisRgn(*(_QWORD *)(v79[0] + 48));
            if ( v75 )
            {
              DC::dwSetLayout(v79[0], 0xFFFFFFFFLL, v76);
            }
            v18 = hpal;
            goto LABEL_72;
          }
        }
        v33 = *a3;
      }
      else
      {
        v33 = *(RECT *)(v79[0] + 1032);
      }
      rcSrc1 = v33;
      left = v33.left;
      goto LABEL_37;
    }
  }
LABEL_75:
  if ( v79[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v79);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v80);
LABEL_78:
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v87);
  return v16;
}
