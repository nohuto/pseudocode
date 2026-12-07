/*
 * XREFs of ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 * Callers:
 *     GreGetBitmapBits
 *     NtGdiGetBitmapBits
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bDoGetSetBitmapBits@@YAHPEAU_SURFOBJ@@0H@Z
 *     __security_check_cookie
 *     EngCopyBits
 */

__int64 __fastcall GreGetBitmapBitsInternal(__int64 a1, __int64 a2, unsigned int *a3)
{
  ULONG cjBits; // edi
  __int64 v7; // rsi
  LONG v8; // ecx
  LONG v9; // edx
  HDEV v10; // rax
  __int64 v11; // rbx
  int v12; // ecx
  __int64 v13; // rdx
  ULONG v14; // ecx
  unsigned int v15; // r14d
  __int64 v16; // rdx
  void *v17; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  _BYTE v24[8]; // [rsp+60h] [rbp-A0h] BYREF
  POINTL pptlSrc; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  char v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+7Ch] [rbp-84h]
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[8]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v31[2]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v32[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+BCh] [rbp-44h]
  struct _SURFOBJ v36; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v37[32]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v38; // [rsp+130h] [rbp+30h]
  RECTL v39; // [rsp+138h] [rbp+38h] BYREF

  cjBits = 0;
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v24);
  SURFREF::SURFREF((SURFREF *)v37, a1);
  v7 = v38;
  if ( v38 && (*(_DWORD *)(v38 + 112) & 0x4000000) != 0 )
  {
    v26 = 0LL;
    v27 = 0;
    v28 = 0;
    v8 = *(_DWORD *)(v38 + 56);
    v9 = *(_DWORD *)(v38 + 60);
    cjBits = v9
           * (((unsigned int)(*(_DWORD *)&gaulConvert[2 * *(unsigned int *)(v38 + 96)] * v8 + 15) >> 3) & 0x1FFFFFFE);
    if ( !*(_QWORD *)a2 )
    {
LABEL_28:
      SURFMEM::~SURFMEM((__int64)&v26);
      goto LABEL_30;
    }
    *(_OWORD *)&v36.dhsurf = 0LL;
    v36.dhpdev = *(DHPDEV *)(v38 + 40);
    v10 = *(HDEV *)(v38 + 48);
    v36.sizlBitmap.cx = v8;
    v36.sizlBitmap.cy = v9;
    v39.right = v8;
    v39.bottom = v9;
    v36.hdev = v10;
    memset(&v36.cjBits, 0, 40);
    pptlSrc = 0LL;
    *(_QWORD *)&v39.left = 0LL;
    v29 = *(_QWORD *)(v38 + 48);
    NEEDGRELOCK::vLock((__int64)v30, (__int64)&v29);
    v11 = 0LL;
    if ( v7 )
    {
      if ( v7 != -24 )
      {
        v12 = *(_DWORD *)(v7 + 112);
        if ( (v12 & 0x80004000) != 0 && (v12 & 0x200) == 0 )
        {
          v11 = v7;
          GreLockDisplayDevice(*(_QWORD *)(v7 + 48));
        }
      }
    }
    v31[0] = 0LL;
    v13 = v38 + 24;
    if ( !v38 )
    {
      v13 = 0LL;
    }
    if ( (unsigned int)SURFREFVIEW::bMap((__int64)v31, v13) )
    {
      if ( *(_WORD *)(v38 + 100) == 3 )
      {
        LODWORD(v23) = 0;
        v32[3] = 0;
        v35 = 0;
        v32[0] = *(_DWORD *)(v38 + 96);
        LODWORD(v22) = 0;
        v32[1] = *(_DWORD *)(v38 + 56);
        LODWORD(v21) = 1;
        v32[2] = *(_DWORD *)(v38 + 60);
        LODWORD(v20) = 0;
        v33 = 0LL;
        v34 = *(_DWORD *)(v38 + 112) & 0x40000;
        LODWORD(prclDest) = 0;
        if ( !(unsigned int)SURFMEM::bCreateDIB(
                              (__int64)&v26,
                              (__int64)v32,
                              0LL,
                              0LL,
                              (__int64)prclDest,
                              0LL,
                              0LL,
                              v20,
                              v21,
                              v22,
                              v23) )
        {
LABEL_24:
          cjBits = 0;
          goto LABEL_25;
        }
        v7 = v26;
        EngCopyBits(
          (SURFOBJ *)(-(__int64)(v26 != 0) & (v26 + 24)),
          (SURFOBJ *)((v38 + 24) & -(__int64)(v38 != 0)),
          0LL,
          0LL,
          &v39,
          &pptlSrc);
      }
      if ( cjBits )
      {
        v14 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 16);
        v15 = *a3;
        if ( (*a3 & 0x80000000) == 0 && v15 < cjBits )
        {
          if ( v14 + v15 > cjBits )
          {
            v14 = cjBits - v15;
          }
          if ( v14 )
          {
            v16 = v7 + 24;
            v17 = (void *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 16));
            v36.cjBits = v14;
            v36.lDelta = v15;
            v36.pvBits = v17;
            if ( !v7 )
            {
              v16 = 0LL;
            }
            bDoGetSetBitmapBits((__int64)&v36, v16, 1);
            cjBits = v36.cjBits;
            *a3 = v15 + v36.cjBits;
            goto LABEL_25;
          }
        }
        goto LABEL_24;
      }
    }
LABEL_25:
    SURFREFVIEW::bUnMap((__int64)v31);
    SURFREFVIEW::bUnMap((__int64)v31);
    if ( v11 )
    {
      GreUnlockDisplayDevice(*(_QWORD *)(v11 + 48));
    }
    NEEDGRELOCK::vUnlock((__int64)v30);
    goto LABEL_28;
  }
  EngSetLastError(6u);
LABEL_30:
  if ( v38 )
  {
    DEC_SHARE_REF_CNT();
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v37);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v24);
  return cjBits;
}
