/*
 * XREFs of ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 * Callers:
 *     GreSetBitmapBits
 *     NtGdiSetBitmapBits
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bDoGetSetBitmapBits@@YAHPEAU_SURFOBJ@@0H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngCopyBits
 */

__int64 __fastcall GreSetBitmapBitsInternal(__int64 a1, __int64 a2, LONG *a3)
{
  ULONG v6; // edi
  ULONG cjBits; // r14d
  unsigned __int64 v9; // rsi
  LONG v10; // r15d
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r8
  int v19; // eax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  _BYTE v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  POINTL pptlSrc; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  char v28; // [rsp+78h] [rbp-88h]
  int v29; // [rsp+7Ch] [rbp-84h]
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[8]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v32[2]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v33[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B8h] [rbp-48h]
  int v36; // [rsp+BCh] [rbp-44h]
  _BYTE v37[32]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v38; // [rsp+E0h] [rbp-20h]
  _SURFOBJ v39; // [rsp+F0h] [rbp-10h] BYREF
  RECTL v40; // [rsp+140h] [rbp+40h] BYREF

  v6 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 16);
  if ( !v6 )
  {
    return 0LL;
  }
  cjBits = 0;
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v25);
  SURFREF::SURFREF((SURFREF *)v37, a1);
  v9 = v38;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  if ( v38 && (*(_DWORD *)(v38 + 112) & 0x4000000) != 0 )
  {
    v10 = *a3;
    *(&v39.cjBits + 1) = 0;
    v39.iBitmapFormat = 0;
    *(_OWORD *)&v39.dhsurf = 0LL;
    v39.dhpdev = *(DHPDEV *)(v38 + 40);
    v39.hdev = *(HDEV *)(v38 + 48);
    v39.sizlBitmap = *(SIZEL *)(v38 + 56);
    v39.pvBits = (PVOID)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 16));
    v39.cjBits = v6;
    v39.pvScan0 = 0LL;
    v39.lDelta = v10;
    v39.iUniq = 0;
    *(_DWORD *)&v39.iType = 0;
    pptlSrc = 0LL;
    *(_QWORD *)&v40.left = 0LL;
    v40.right = *(_DWORD *)(v38 + 56);
    v40.bottom = *(_DWORD *)(v38 + 60);
    v30 = *(_QWORD *)(v38 + 48);
    NEEDGRELOCK::vLock((__int64)v31, (__int64)&v30);
    v11 = 0LL;
    v12 = (v9 + 24) & ((unsigned __int128)-(__int128)v9 >> 64);
    if ( v12 )
    {
      v13 = *(_DWORD *)(((v9 + 24) & ((unsigned __int128)-(__int128)v9 >> 64)) + 0x58);
      if ( (v13 & 0x80004000) != 0 && (v13 & 0x200) == 0 )
      {
        v11 = v12 - 24;
        GreLockDisplayDevice(*(_QWORD *)(((v9 + 24) & ((unsigned __int128)-(__int128)v9 >> 64)) - 24 + 0x30));
      }
    }
    v32[0] = 0LL;
    v14 = v38 + 24;
    if ( !v38 )
    {
      v14 = 0LL;
    }
    if ( !(unsigned int)SURFREFVIEW::bMap((__int64)v32, v14) )
    {
      goto LABEL_23;
    }
    v15 = v38;
    if ( *(_WORD *)(v38 + 100) == 3 )
    {
      LODWORD(v24) = 0;
      v33[3] = 0;
      v36 = 0;
      v33[0] = *(_DWORD *)(v38 + 96);
      LODWORD(v23) = 0;
      v33[1] = *(_DWORD *)(v38 + 56);
      LODWORD(v22) = 1;
      v33[2] = *(_DWORD *)(v38 + 60);
      LODWORD(v21) = 0;
      v34 = 0LL;
      v35 = *(_DWORD *)(v38 + 112) & 0x40000;
      LODWORD(prclDest) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v27,
                            (__int64)v33,
                            0LL,
                            0LL,
                            (__int64)prclDest,
                            0LL,
                            0LL,
                            v21,
                            v22,
                            v23,
                            v24) )
      {
        goto LABEL_23;
      }
      v9 = v27;
      if ( !v10 )
      {
        v15 = v38;
LABEL_17:
        v16 = *(_QWORD *)(v15 + 48);
        v17 = v9 + 24;
        ++*(_DWORD *)(v15 + 92);
        bDoGetSetBitmapBits((v9 + 24) & -(__int64)(v9 != 0), (__int64)&v39, 0);
        cjBits = v39.cjBits;
        v18 = v38;
        *a3 = v10 + v39.cjBits;
        if ( *(_WORD *)(v18 + 100) == 3 )
        {
          if ( (*(_DWORD *)(v18 + 112) & 0x400) != 0 )
          {
            v19 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD, _QWORD, RECTL *, POINTL *))(v16 + 2816))(
                    (v18 + 24) & -(__int64)(v18 != 0),
                    v17 & -(__int64)(v9 != 0),
                    0LL,
                    0LL,
                    &v40,
                    &pptlSrc);
          }
          else
          {
            v19 = ((__int64 (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, _QWORD, RECTL *, POINTL *))EngCopyBits)(
                    (v18 + 24) & -(__int64)(v18 != 0),
                    v17 & -(__int64)(v9 != 0),
                    0LL,
                    0LL,
                    &v40,
                    &pptlSrc);
          }
          cjBits &= -(v19 != 0);
        }
        goto LABEL_23;
      }
      EngCopyBits(
        (SURFOBJ *)(-(__int64)(v27 != 0) & (v27 + 24)),
        (SURFOBJ *)((v38 + 24) & -(__int64)(v38 != 0)),
        0LL,
        0LL,
        &v40,
        &pptlSrc);
      v15 = v38;
    }
    if ( v10 >= 0 )
    {
      goto LABEL_17;
    }
LABEL_23:
    SURFREFVIEW::bUnMap((__int64)v32);
    SURFREFVIEW::bUnMap((__int64)v32);
    if ( v11 )
    {
      GreUnlockDisplayDevice(*(_QWORD *)(v11 + 48));
    }
    NEEDGRELOCK::vUnlock((__int64)v31);
    goto LABEL_27;
  }
  EngSetLastError(6u);
LABEL_27:
  SURFMEM::~SURFMEM((__int64)&v27);
  if ( v38 )
  {
    DEC_SHARE_REF_CNT();
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v37);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v25);
  return cjBits;
}
