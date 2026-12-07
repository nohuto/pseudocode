/*
 * XREFs of ?bSpUpdateCursor@@YAHPEAVSPRITE@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callees:
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?vSpDeleteShape@@YAXPEAVSPRITE@@@Z
 *     __security_check_cookie
 *     EngCopyBits
 */

__int64 __fastcall bSpUpdateCursor(
        struct SPRITE *a1,
        SURFOBJ *psoSrc,
        struct _SURFOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5)
{
  _QWORD *v5; // rax
  unsigned int v6; // edi
  struct _RECTL v8; // xmm0
  __int64 v11; // rbx
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 v13; // r14
  LONG cy; // eax
  __int64 v15; // r8
  _QWORD *v16; // rdx
  RECTL *prclDest; // [rsp+20h] [rbp-91h]
  __int64 v19; // [rsp+38h] [rbp-79h]
  struct _RECTL *v20; // [rsp+40h] [rbp-71h]
  __int64 v21; // [rsp+48h] [rbp-69h]
  __int64 v22; // [rsp+50h] [rbp-61h]
  __int64 v23; // [rsp+60h] [rbp-51h] BYREF
  char v24; // [rsp+68h] [rbp-49h]
  int v25; // [rsp+6Ch] [rbp-45h]
  struct _POINTL v26; // [rsp+78h] [rbp-39h] BYREF
  struct _SURFOBJ *v27; // [rsp+80h] [rbp-31h]
  struct _XLATEOBJ *v28; // [rsp+88h] [rbp-29h]
  _QWORD *v29; // [rsp+90h] [rbp-21h]
  __int128 v30; // [rsp+98h] [rbp-19h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-9h]
  RECTL pptlSrc; // [rsp+B8h] [rbp+7h] BYREF

  v5 = (_QWORD *)*((_QWORD *)a1 + 2);
  pptlSrc = 0LL;
  v6 = 0;
  v28 = a4;
  v30 = 0LL;
  v23 = 0LL;
  v8 = *a5;
  v24 = 0;
  v31 = 0LL;
  v25 = 0;
  v11 = *v5;
  *((struct _RECTL *)a1 + 6) = v8;
  v27 = a3;
  v29 = v5;
  v12 = Gre::Base::Globals(a1);
  v26 = 0LL;
  if ( !psoSrc )
  {
    *((_DWORD *)a1 + 1) = 2;
    *((_DWORD *)a1 + 50) = 33488896;
    bSpCreateShape(a1, &v26, a3, 0LL, a5, *((struct PALETTE **)v12 + 751), 6u, 1u, 0LL);
    LOBYTE(v6) = *((_QWORD *)a1 + 16) != 0LL;
    goto LABEL_16;
  }
  v13 = *((_QWORD *)a1 + 15);
  if ( !v13 )
  {
LABEL_8:
    LODWORD(v22) = 0;
    LODWORD(v21) = 0;
    LODWORD(v20) = 1;
    LODWORD(v19) = 0;
    DWORD1(v30) = psoSrc->sizlBitmap.cx;
    cy = psoSrc->sizlBitmap.cy;
    LODWORD(prclDest) = 0;
    LODWORD(v30) = 1;
    DWORD2(v30) = cy;
    DWORD2(v31) = 1;
    *(_QWORD *)&v31 = 0LL;
    if ( (unsigned int)SURFMEM::bCreateDIB(
                         (__int64)&v23,
                         (__int64)&v30,
                         0LL,
                         0LL,
                         (__int64)prclDest,
                         0LL,
                         0LL,
                         v19,
                         (__int64)v20,
                         v21,
                         v22) )
    {
      LOBYTE(v15) = 5;
      v24 |= 1u;
      v13 = (v23 + 24) & -(__int64)(v23 != 0);
      HmgSetOwner(*(_QWORD *)(v23 + 32), 0LL, v15);
    }
    *((_QWORD *)a1 + 15) = v13;
    if ( !v13 )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v13 + 32) != psoSrc->sizlBitmap.cx || *(_DWORD *)(v13 + 36) != psoSrc->sizlBitmap.cy )
  {
    bDeleteSurface(*(_QWORD *)(v13 + 8));
    v13 = 0LL;
    goto LABEL_8;
  }
  *((_QWORD *)a1 + 15) = v13;
LABEL_11:
  pptlSrc = *a5;
  pptlSrc.bottom = (*(int *)(v13 + 36) >> 1) + _mm_srli_si128(*(__m128i *)&pptlSrc, 8).m128i_i32[1];
  EngCopyBits((SURFOBJ *)v13, psoSrc, 0LL, 0LL, &pptlSrc, (POINTL *)&pptlSrc);
LABEL_12:
  if ( v27 )
  {
    bSpCreateShape(a1, &v26, v27, v28, a5, *(struct PALETTE **)(v11 + 1776), 0, 0, 0LL);
    LOBYTE(v6) = *((_QWORD *)a1 + 16) != 0LL;
  }
  else
  {
    vSpDeleteShape(a1);
    v6 = 1;
  }
  v16 = v29;
  *((_DWORD *)a1 + 1) = 0x1000000;
  *((_DWORD *)a1 + 39) = *((_DWORD *)v16 + 28);
  *((_DWORD *)a1 + 38) = *((_DWORD *)v16 + 27);
LABEL_16:
  SURFMEM::~SURFMEM((__int64)&v23);
  return v6;
}
