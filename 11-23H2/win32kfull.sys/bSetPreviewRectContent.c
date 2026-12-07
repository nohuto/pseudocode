/*
 * XREFs of ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 * Callers:
 *     bMoveDevPreviewRect
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?EngNineGridHelper@@YAHAEAVXDCOBJ@@PEAVPALETTE@@1PEAU_SURFOBJ@@2PEAU_RECTL@@3PEAU_MARGINS@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     GreUpdateSprite
 */

__int64 __fastcall bSetPreviewRectContent(struct _SPRITESTATE *a1, const struct _RECTL *a2)
{
  LONG v4; // r8d
  unsigned int updated; // r14d
  __int64 CompatibleDC; // rax
  HDC v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdi
  LONG top; // ecx
  void *v12; // rbx
  HDEV HDEV; // rax
  struct tagPOINT *v15; // [rsp+20h] [rbp-E0h]
  struct tagPOINT *v16; // [rsp+20h] [rbp-E0h]
  struct tagPOINT *v17; // [rsp+20h] [rbp-E0h]
  struct tagPOINT *v18; // [rsp+20h] [rbp-E0h]
  struct tagSIZE *v19; // [rsp+28h] [rbp-D8h]
  struct tagSIZE *v20; // [rsp+28h] [rbp-D8h]
  HDC v21; // [rsp+30h] [rbp-D0h]
  HDC v22; // [rsp+30h] [rbp-D0h]
  struct tagPOINT *v23; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v24; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v25; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  struct _BLENDFUNCTION *v31; // [rsp+48h] [rbp-B8h]
  struct _BLENDFUNCTION *v32; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+50h] [rbp-B0h]
  struct _BLENDFUNCTION v35; // [rsp+80h] [rbp-80h] BYREF
  struct tagSIZE v36; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h] BYREF
  char v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  struct PALETTE *v40; // [rsp+A0h] [rbp-60h] BYREF
  int v41; // [rsp+A8h] [rbp-58h]
  __int128 v42; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-30h] BYREF
  char v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+DCh] [rbp-24h]
  struct tagPOINT v47[2]; // [rsp+E0h] [rbp-20h] BYREF
  struct PALETTE *v48; // [rsp+F0h] [rbp-10h] BYREF
  int v49; // [rsp+F8h] [rbp-8h]
  _QWORD v50[4]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v51[32]; // [rsp+120h] [rbp+20h] BYREF
  struct _RECTL v52; // [rsp+140h] [rbp+40h] BYREF
  struct _RECTL v53; // [rsp+150h] [rbp+50h] BYREF
  __m128i si128; // [rsp+160h] [rbp+60h] BYREF
  int v55; // [rsp+170h] [rbp+70h]
  __m128i v56; // [rsp+174h] [rbp+74h]

  v4 = a2->right - a2->left;
  updated = 0;
  v36.cy = a2->bottom - a2->top;
  v42 = 0LL;
  v36.cx = v4;
  v43 = 0LL;
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(gpDispInfo + 56LL));
  v7 = (HDC)CompatibleDC;
  if ( CompatibleDC )
  {
    GreSetDCOwnerEx(CompatibleDC, 0LL, 0LL, 0LL);
    DCOBJ::DCOBJ((DCOBJ *)v50, (__int64)v7);
    if ( v50[0] )
    {
      v49 = 0;
      LODWORD(v27) = 1;
      LODWORD(v23) = 768;
      LODWORD(v21) = 255;
      LODWORD(v19) = 65280;
      LODWORD(v15) = 16711680;
      v48 = 0LL;
      if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                           (__int64)&v48,
                           8LL,
                           0LL,
                           0LL,
                           (__int64)v15,
                           (__int64)v19,
                           (__int64)v21,
                           (__int64)v23,
                           v27) )
      {
        LODWORD(v28) = 1;
        LODWORD(v24) = 512;
        LODWORD(v22) = 255;
        LODWORD(v20) = 65280;
        LODWORD(v16) = 16711680;
        v41 = 0;
        v40 = 0LL;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v40,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)v16,
                             (__int64)v20,
                             (__int64)v22,
                             (__int64)v24,
                             v28) )
        {
          LODWORD(v33) = 0;
          LODWORD(v31) = 0;
          *(struct tagSIZE *)((char *)&v42 + 4) = v36;
          LODWORD(v29) = 1;
          LODWORD(v25) = 0;
          v41 = 1;
          LODWORD(v42) = 6;
          HIDWORD(v42) = 0;
          *(_QWORD *)&v43 = *(_QWORD *)v40;
          DWORD2(v43) = 1;
          v37 = 0LL;
          v38 = 0;
          v39 = 0;
          LODWORD(v17) = 0;
          if ( (unsigned int)SURFMEM::bCreateDIB(
                               (__int64)&v37,
                               (__int64)&v42,
                               0LL,
                               0LL,
                               (__int64)v17,
                               0LL,
                               0LL,
                               (__int64)v25,
                               v29,
                               (__int64)v31,
                               v33)
            && v37 )
          {
            LOBYTE(v8) = 5;
            HmgSetOwner(*(_QWORD *)(v37 + 32), 0LL, v8);
            LODWORD(v34) = 0;
            LODWORD(v32) = 0;
            LODWORD(v30) = 1;
            *((_QWORD *)&v42 + 1) = 0x2400000003LL;
            LODWORD(v26) = 0;
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            v55 = 1174412344;
            v56 = si128;
            *(_QWORD *)&v42 = 0x300000006LL;
            *(_QWORD *)&v43 = *(_QWORD *)v40;
            DWORD2(v43) = 1;
            v44 = 0LL;
            v45 = 0;
            v46 = 0;
            LODWORD(v18) = 0;
            if ( (unsigned int)SURFMEM::bCreateDIB(
                                 (__int64)&v44,
                                 (__int64)&v42,
                                 (__int64)&si128,
                                 0LL,
                                 (__int64)v18,
                                 0LL,
                                 0LL,
                                 (__int64)v26,
                                 v30,
                                 (__int64)v32,
                                 v34) )
            {
              if ( v44 )
              {
                *(struct tagSIZE *)&v52.right = v36;
                *(_QWORD *)&v52.left = 0LL;
                v53 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
                *(__m128i *)&v47[0].x = _mm_load_si128((const __m128i *)&_xmm);
                updated = EngNineGridHelper(
                            (struct XDCOBJ *)v50,
                            v40,
                            v48,
                            (struct _SURFOBJ *)(v37 + 24),
                            (struct _SURFOBJ *)(v44 + 24),
                            &v52,
                            &v53,
                            (struct _MARGINS *)v47);
                if ( updated )
                {
                  v9 = *(_QWORD *)(v37 + 32);
                  *(_DWORD *)(v37 + 112) |= 0x4000000u;
                  v10 = GreSelectBitmap((__int64)v7, v9);
                  *(_DWORD *)(v37 + 112) &= ~0x4000000u;
                  v52.left = a2->left;
                  top = a2->top;
                  v12 = (void *)*((_QWORD *)a1 + 145);
                  v52.top = top;
                  v35 = (struct _BLENDFUNCTION)33488896;
                  v47[0] = 0LL;
                  HDEV = (HDEV)UserGetHDEV();
                  updated = GreUpdateSprite(
                              HDEV,
                              0LL,
                              v12,
                              0LL,
                              (struct tagPOINT *)&v52,
                              &v36,
                              v7,
                              v47,
                              0,
                              &v35,
                              2u,
                              0LL,
                              0LL,
                              1,
                              0,
                              0);
                  *(_DWORD *)(v37 + 112) |= 0x4000000u;
                  GreSelectBitmap((__int64)v7, v10);
                  *(_DWORD *)(v37 + 112) &= ~0x4000000u;
                }
              }
            }
            SURFMEM::~SURFMEM((__int64)&v44);
          }
          XEPALOBJ::vUnrefPalette((__int64)&v40);
          SURFMEM::~SURFMEM((__int64)&v37);
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v40);
      }
      PALMEMOBJ::~PALMEMOBJ((__int64)&v48);
    }
    GreSetDCOwnerEx((__int64)v7, 2147483650LL, 0LL, 0LL);
    GreDeleteDC((__int64)v7);
    if ( v50[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v50);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v51);
  }
  return updated;
}
