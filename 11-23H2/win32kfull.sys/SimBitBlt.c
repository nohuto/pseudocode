/*
 * XREFs of SimBitBlt
 * Callers:
 *     EngBitBlt
 *     NtGdiBitBltInternal
 * Callees:
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngBitBlt
 */

int __fastcall SimBitBlt(
        SURFOBJ *psoTrg,
        SURFOBJ *psoSrc,
        SURFOBJ *a3,
        CLIPOBJ *a4,
        XLATEOBJ *a5,
        RECTL *prclTrg,
        POINTL *pptlSrc,
        POINTL *a8,
        BRUSHOBJ *a9,
        POINTL *a10,
        ROP4 a11,
        DEVLOCKBLTOBJ *a12)
{
  SURFOBJ *v13; // r15
  char v15; // r11
  int v16; // r11d
  unsigned __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 p_iType; // rax
  SURFOBJ *v20; // rdx
  int (*v21)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r10
  signed __int32 v26; // ett
  int v27; // r14d
  int v28; // edi
  int v29; // r13d
  POINTL v30; // rax
  int v31; // r9d
  LONG v32; // eax
  int v33; // r8d
  int v34; // eax
  int v35; // edx
  int v36; // ecx
  POINTL *v37; // r12
  LONG right; // ecx
  LONG bottom; // edx
  BOOL (__stdcall *v40)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r14
  __int64 v41; // rax
  __int64 p_hdev; // rdi
  __int64 p_hsurf; // r12
  __int64 v44; // rdi
  int v45; // eax
  struct Gre::Base::SESSION_GLOBALS *v46; // rax
  int v47; // eax
  Gre::Base *v48; // rcx
  struct Gre::Base::SESSION_GLOBALS *v49; // rdi
  BOOL (__stdcall *v50)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  SURFOBJ *v51; // r13
  bool v52; // zf
  int v53; // ebx
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  POINTL *pptlMask; // [rsp+38h] [rbp-C8h]
  BRUSHOBJ *pbo; // [rsp+40h] [rbp-C0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-B8h]
  __int64 rop4; // [rsp+50h] [rbp-B0h]
  POINTL v59; // [rsp+68h] [rbp-98h] BYREF
  int v60; // [rsp+70h] [rbp-90h]
  POINTL v61; // [rsp+78h] [rbp-88h] BYREF
  SURFOBJ *psoMask; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+88h] [rbp-78h] BYREF
  char v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+94h] [rbp-6Ch]
  __int64 v66; // [rsp+98h] [rbp-68h] BYREF
  char v67; // [rsp+A0h] [rbp-60h]
  int v68; // [rsp+A4h] [rbp-5Ch]
  __int64 v69; // [rsp+A8h] [rbp-58h] BYREF
  POINTL v70; // [rsp+B0h] [rbp-50h] BYREF
  BRUSHOBJ *v71; // [rsp+B8h] [rbp-48h]
  XLATEOBJ *v72; // [rsp+C0h] [rbp-40h]
  _DWORD v73[2]; // [rsp+C8h] [rbp-38h] BYREF
  POINTL *v74; // [rsp+D0h] [rbp-30h]
  DEVLOCKBLTOBJ *v75; // [rsp+D8h] [rbp-28h]
  SURFOBJ *v76; // [rsp+E0h] [rbp-20h]
  __int64 v77; // [rsp+E8h] [rbp-18h] BYREF
  CLIPOBJ *v78; // [rsp+F0h] [rbp-10h]
  _DWORD v79[4]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v80; // [rsp+108h] [rbp+8h]
  int v81; // [rsp+110h] [rbp+10h]
  int v82; // [rsp+114h] [rbp+14h]
  _DWORD v83[4]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v84; // [rsp+128h] [rbp+28h]
  int v85; // [rsp+130h] [rbp+30h]
  int v86; // [rsp+134h] [rbp+34h]
  int v87[4]; // [rsp+138h] [rbp+38h] BYREF
  RECTL v88; // [rsp+148h] [rbp+48h] BYREF

  v13 = psoSrc;
  v71 = a9;
  v75 = a12;
  v76 = psoTrg;
  v78 = a4;
  psoMask = a3;
  v15 = gajRop3[(unsigned __int8)a11] | gajRop3[BYTE1(a11)];
  v72 = a5;
  v16 = v15 & 0xD4;
  v74 = a10;
  LODWORD(v69) = v16;
  v17 = (unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL);
  v18 = *(_QWORD *)(v17 + 0x30);
  if ( *(_WORD *)(v17 + 0x64) )
  {
    goto LABEL_10;
  }
  if ( !v16 )
  {
    goto LABEL_6;
  }
  p_iType = (__int64)&psoSrc->iType;
  if ( !psoSrc )
  {
    p_iType = 100LL;
  }
  if ( *(_WORD *)p_iType )
  {
LABEL_10:
    v20 = psoMask;
  }
  else
  {
LABEL_6:
    v20 = psoMask;
    if ( !psoMask )
    {
      if ( (*(_DWORD *)(v18 + 40) & 0x8000) != 0 )
      {
        return EngBitBlt(psoTrg, v13, 0LL, a4, a5, prclTrg, pptlSrc, a8, v71, a10, a11);
      }
      v21 = SURFACE::pfnBitBlt((SURFACE *)v17);
      return ((__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, _QWORD, CLIPOBJ *, XLATEOBJ *, __int64, __int64, POINTL *, BRUSHOBJ *, __int64, ROP4))v21)(
               psoTrg,
               v13,
               0LL,
               a4,
               a5,
               v22,
               v24,
               a8,
               v71,
               v23,
               a11);
    }
  }
  if ( v18 )
  {
    _m_prefetchw((const void *)(v18 + 40));
    do
    {
      v26 = *(_DWORD *)(v18 + 40);
    }
    while ( v26 != _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 40), v26 | 0x40000, v26) );
  }
  if ( *(_WORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x64) == 1
    && v18
    && (*(_DWORD *)(v18 + 40) & 0x20000) != 0 )
  {
    v27 = *(_DWORD *)(v18 + 2564);
    v28 = *(_DWORD *)(v18 + 2560);
    v29 = v28 + *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x38);
    v60 = v27 + *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x3C);
  }
  else
  {
    v28 = 0;
    v29 = *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x38);
    v27 = 0;
    v60 = *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x3C);
  }
  v59 = 0LL;
  v30.y = 0;
  v61 = 0LL;
  *(RECTL *)v87 = *prclTrg;
  if ( v16 )
  {
    v59 = *pptlSrc;
  }
  if ( v20 )
  {
    if ( (unsigned int)bUMPDSecurityGateEx() && !a8 )
    {
      return 0;
    }
    v30 = *a8;
    v16 = v69;
    v61 = *a8;
  }
  v31 = v87[1];
  if ( v87[1] < v27 )
  {
    v87[1] = v27;
    v59.y += v27 - v31;
    v32 = v27 + v30.y - v31;
    v31 = v27;
    v61.y = v32;
  }
  v33 = v87[0];
  if ( v87[0] < v28 )
  {
    v87[0] = v28;
    v59.x += v28 - v33;
    v34 = v28 - v33;
    v33 = v28;
    v61.x += v34;
  }
  v35 = v87[3];
  v36 = v87[2];
  if ( v87[3] > v60 )
  {
    v35 = v60;
  }
  v87[3] = v35;
  if ( v87[2] > v29 )
  {
    v36 = v29;
  }
  v87[2] = v36;
  if ( v31 >= v35 || v33 >= v36 )
  {
    return 1;
  }
  v37 = &v59;
  right = v36 - v33;
  *(_QWORD *)&v88.left = 0LL;
  bottom = v35 - v31;
  v88.right = right;
  v88.bottom = bottom;
  if ( *(_DWORD *)(v17 + 96) != *(_DWORD *)(v18 + 2076) )
  {
    return 0;
  }
  v66 = 0LL;
  v40 = EngCopyBits;
  v67 = 0;
  v68 = 0;
  if ( v16 )
  {
    v41 = (__int64)&v13->iType;
    if ( !v13 )
    {
      v41 = 100LL;
    }
    if ( *(_WORD *)v41 )
    {
      LODWORD(rop4) = 0;
      LODWORD(pptlBrush) = 0;
      p_hdev = (__int64)&v13->hdev;
      LODWORD(pbo) = 1;
      p_hsurf = (__int64)&v13[1].hsurf;
      LODWORD(pptlMask) = 0;
      v79[1] = right;
      if ( !v13 )
      {
        p_hdev = 48LL;
      }
      v79[2] = bottom;
      v79[0] = *(_DWORD *)(v18 + 2076);
      if ( !v13 )
      {
        p_hsurf = 112LL;
      }
      v44 = *(_QWORD *)p_hdev;
      v79[3] = 0;
      v45 = *(_DWORD *)p_hsurf & 0x40000;
      v82 = 0;
      v81 = v45;
      v80 = 0LL;
      LODWORD(pxlo) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v66,
                            (__int64)v79,
                            0LL,
                            0LL,
                            (__int64)pxlo,
                            0LL,
                            0LL,
                            (__int64)pptlMask,
                            (__int64)pbo,
                            (__int64)pptlBrush,
                            rop4) )
      {
        goto LABEL_46;
      }
      if ( (*(_DWORD *)p_hsurf & 0x400) != 0 )
      {
        (*(void (__fastcall **)(__int64, SURFOBJ *, _QWORD, XLATEOBJ *, RECTL *, POINTL *))(v44 + 2816))(
          (v66 + 24) & -(__int64)(v66 != 0),
          v13,
          0LL,
          v72,
          &v88,
          &v59);
      }
      else
      {
        ((void (__fastcall *)(__int64, SURFOBJ *, _QWORD, XLATEOBJ *, RECTL *, POINTL *))EngCopyBits)(
          (v66 + 24) & -(__int64)(v66 != 0),
          v13,
          0LL,
          v72,
          &v88,
          &v59);
      }
      v37 = (POINTL *)&v69;
      v69 = 0LL;
      v13 = (SURFOBJ *)((v66 + 24) & -(__int64)(v66 != 0));
      v46 = Gre::Base::Globals((Gre::Base *)(v66 + 24));
      bottom = v88.bottom;
      right = v88.right;
      v72 = (XLATEOBJ *)((char *)v46 + 6896);
    }
  }
  LODWORD(rop4) = 0;
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  LODWORD(pptlMask) = 0;
  v83[3] = 0;
  v86 = 0;
  v83[0] = *(_DWORD *)(v18 + 2076);
  v47 = *(_DWORD *)(v17 + 112) & 0x40000;
  v83[1] = right;
  v83[2] = bottom;
  v85 = v47;
  v84 = 0LL;
  v63 = 0LL;
  v64 = 0;
  v65 = 0;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v63,
    (__int64)v83,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)pptlMask,
    (__int64)pbo,
    (__int64)pptlBrush,
    rop4);
  if ( !v63 )
  {
    SURFMEM::~SURFMEM((__int64)&v63);
LABEL_46:
    SURFMEM::~SURFMEM((__int64)&v66);
    return 0;
  }
  v73[0] = v87[0];
  v73[1] = v87[1];
  v70 = 0LL;
  if ( v74 )
  {
    v70.x = v74->x - v87[0];
    v70.y = v74->y - v87[1];
  }
  if ( (*(_DWORD *)(v18 + 40) & 0x80u) != 0 && v75 )
  {
    DEVLOCKBLTOBJ::vUnLock(v75);
  }
  v49 = Gre::Base::Globals(v48);
  if ( (*(_DWORD *)(v17 + 112) & 0x400) != 0 )
  {
    v50 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v18 + 2816);
  }
  else
  {
    v50 = EngCopyBits;
  }
  v51 = v76;
  ((void (__fastcall *)(__int64, SURFOBJ *, _QWORD, char *, RECTL *, _DWORD *))v50)(
    (v63 + 24) & -(__int64)(v63 != 0),
    v76,
    0LL,
    (char *)v49 + 6896,
    &v88,
    v73);
  EngBitBlt((SURFOBJ *)((v63 + 24) & -(__int64)(v63 != 0)), v13, psoMask, 0LL, v72, &v88, v37, &v61, v71, &v70, a11);
  ++*(_DWORD *)(v17 + 92);
  v52 = (*(_DWORD *)(v17 + 112) & 0x400) == 0;
  v77 = 0LL;
  if ( !v52 )
  {
    v40 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v18 + 2816);
  }
  v53 = ((__int64 (__fastcall *)(SURFOBJ *, __int64, CLIPOBJ *, char *, int *, __int64 *))v40)(
          v51,
          (v63 + 24) & -(__int64)(v63 != 0),
          v78,
          (char *)v49 + 6896,
          v87,
          &v77);
  SURFMEM::~SURFMEM((__int64)&v63);
  SURFMEM::~SURFMEM((__int64)&v66);
  return v53;
}
