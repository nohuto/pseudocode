/*
 * XREFs of ?bIFIMetricsToTextMetricW2@@YAHAEAVDCOBJ@@PEAU_NTMW_INTERNAL@@AEAVPFEOBJ@@HKVEFLOATEXT@@JJ@Z
 * Callers:
 *     cjCopyFontDataW
 * Callees:
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     bFToL
 */

__int64 __fastcall bIFIMetricsToTextMetricW2(
        struct XDCOBJ *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        float a6,
        int a7,
        int a8)
{
  __int64 v12; // rdi
  int v13; // r8d
  int v14; // r8d
  int v15; // ecx
  int v16; // eax
  float v17; // xmm1_4
  int v18; // eax
  __int16 v19; // cx
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // edx
  char v24; // al
  __int16 v25; // ax
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int16 v32; // cx
  float v33; // xmm1_4
  float v34; // xmm0_4
  float v35; // xmm0_4
  float v36; // xmm0_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  float v39; // xmm0_4
  _DWORD v40[2]; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v41[2]; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v42[2]; // [rsp+30h] [rbp-10h] BYREF
  float v43; // [rsp+78h] [rbp+38h] BYREF
  float v44; // [rsp+80h] [rbp+40h] BYREF

  v12 = *(_QWORD *)(*(_QWORD *)a3 + 32LL);
  v13 = *(__int16 *)(v12 + 60) + *(__int16 *)(v12 + 62);
  if ( v13 == 0 || *(_WORD *)(v12 + 56) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v12 + 48) & 0x3000010) != 0 )
  {
    a5 = 0;
    bFToL((float)v13 * a6, &a5, 0);
    v14 = a5;
    *(_DWORD *)(a2 + 8) = a5;
    v15 = *(__int16 *)(v12 + 60);
    v16 = v15 + *(__int16 *)(v12 + 62);
    a5 = 0;
    v17 = (float)v14 / (float)v16;
    bFToL((float)v15 * v17, &a5, 0);
    *(_DWORD *)(a2 + 12) = a5;
    v18 = (__int16)(*(_WORD *)(v12 + 60) + *(_WORD *)(v12 + 62) - *(_WORD *)(v12 + 56));
    a5 = 0;
    bFToL((float)v18 * v17, &a5, 0);
    *(_DWORD *)(a2 + 20) = a5;
    v19 = *(_WORD *)(v12 + 64)
        + *(_WORD *)(v12 + 68)
        - *(_WORD *)(v12 + 62)
        - *(_WORD *)(v12 + 60)
        - *(_WORD *)(v12 + 66);
    a5 = 0;
    if ( v19 <= 0 )
    {
      v19 = 0;
    }
    bFToL((float)v19 * v17, &a5, 0);
    *(_DWORD *)(a2 + 24) = a5;
    v20 = *(__int16 *)(v12 + 76);
    a5 = 0;
    bFToL((float)v20 * v17, &a5, 0);
    *(_DWORD *)(a2 + 28) = a5;
    v21 = *(__int16 *)(v12 + 78);
    a5 = 0;
    bFToL((float)v21 * v17, &a5, 0);
    *(_DWORD *)(a2 + 32) = a5;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = v13;
    *(_DWORD *)(a2 + 12) = *(__int16 *)(v12 + 60);
    *(_DWORD *)(a2 + 20) = (__int16)(*(_WORD *)(v12 + 60) + *(_WORD *)(v12 + 62) - *(_WORD *)(v12 + 56));
    v32 = *(_WORD *)(v12 + 64)
        + *(_WORD *)(v12 + 68)
        - *(_WORD *)(v12 + 62)
        - *(_WORD *)(v12 + 60)
        - *(_WORD *)(v12 + 66);
    if ( v32 <= 0 )
    {
      v32 = 0;
    }
    *(_DWORD *)(a2 + 24) = v32;
    *(_DWORD *)(a2 + 28) = *(__int16 *)(v12 + 76);
    *(_DWORD *)(a2 + 32) = *(__int16 *)(v12 + 78);
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v42, a1, 1026LL);
  if ( !v42[0] )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v42[0] + 32LL) & 2) != 0 )
  {
    goto LABEL_8;
  }
  v40[1] = 0;
  v40[0] = 1065353216;
  if ( !(unsigned int)EXFORMOBJ::bXform((__int64)v42, (__int64)v40, (__int64)v40, 1LL) )
  {
    return 0LL;
  }
  EFLOAT::eqLength((__int64)&v43, (__int64)&a5, (__int64)v40);
  v41[0] = 0;
  v41[1] = 1065353216;
  if ( (*(_DWORD *)(v42[0] + 32LL) & 2) == 0
    && !(unsigned int)EXFORMOBJ::bXform((__int64)v42, (__int64)v41, (__int64)v41, 1LL) )
  {
    return 0LL;
  }
  EFLOAT::eqLength((__int64)&v44, (__int64)&a5, (__int64)v41);
  v33 = v44;
  v34 = (float)*(int *)(a2 + 8);
  a5 = 0;
  bFToL(v34 * v44, &a5, 0);
  v35 = (float)*(int *)(a2 + 12);
  *(_DWORD *)(a2 + 8) = a5;
  a5 = 0;
  bFToL(v35 * v33, &a5, 0);
  v36 = (float)*(int *)(a2 + 28);
  *(_DWORD *)(a2 + 12) = a5;
  a5 = 0;
  bFToL(v36 * v43, &a5, 0);
  v37 = (float)*(int *)(a2 + 32);
  *(_DWORD *)(a2 + 28) = a5;
  a5 = 0;
  bFToL(v37 * v43, &a5, 0);
  v38 = (float)*(int *)(a2 + 20);
  *(_DWORD *)(a2 + 32) = a5;
  a5 = 0;
  bFToL(v38 * v33, &a5, 0);
  v39 = (float)*(int *)(a2 + 24);
  *(_DWORD *)(a2 + 20) = a5;
  a5 = 0;
  bFToL(v39 * v33, &a5, 0);
  *(_DWORD *)(a2 + 24) = a5;
LABEL_8:
  v22 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a2 + 44) = a7;
  *(_DWORD *)(a2 + 48) = a8;
  *(_DWORD *)(a2 + 16) = v22;
  *(_DWORD *)(a2 + 36) = *(unsigned __int16 *)(v12 + 46);
  *(_BYTE *)(a2 + 60) = -((*(_BYTE *)(v12 + 52) & 1) != 0);
  *(_BYTE *)(a2 + 61) = *(_BYTE *)(v12 + 52) & 2;
  *(_BYTE *)(a2 + 62) = *(_BYTE *)(v12 + 52) & 0x10;
  *(_WORD *)(a2 + 52) = *(_WORD *)(v12 + 112);
  *(_WORD *)(a2 + 54) = *(_WORD *)(v12 + 114);
  *(_WORD *)(a2 + 56) = *(_WORD *)(v12 + 116);
  *(_WORD *)(a2 + 58) = *(_WORD *)(v12 + 118);
  *(_BYTE *)(a2 + 64) = *(_BYTE *)(v12 + 44);
  v23 = *(_DWORD *)(v12 + 48);
  v24 = *(_BYTE *)(v12 + 45);
  *(_DWORD *)(a2 + 40) = 0;
  *(_DWORD *)(a2 + 68) = 0;
  *(_BYTE *)(a2 + 63) = (a4 != 0 ? 8 : 0) | v24 & 0xF0 | (v23 >> 1) & 2 | ((v23 & 1) != 0 ? 6 : 0) | ((v23 & 8) != 0 ? 0xA : 0) | ((v23 & 0x401000) == 0);
  v25 = *(_WORD *)(v12 + 52);
  if ( (v25 & 0x21) != 0 )
  {
    v26 = 0;
    if ( (v25 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 68) = 1;
      v26 = 1;
    }
    if ( (*(_BYTE *)(v12 + 52) & 0x20) == 0 )
    {
      goto LABEL_11;
    }
    v26 |= 0x20u;
  }
  else
  {
    v26 = 64;
  }
  *(_DWORD *)(a2 + 68) = v26;
LABEL_11:
  if ( (*(_DWORD *)(v12 + 48) & 0x20000000) != 0 )
  {
    v26 |= 0x10000u;
    *(_DWORD *)(a2 + 68) = v26;
  }
  v27 = *(_DWORD *)(v12 + 48);
  if ( v27 < 0 )
  {
    if ( (v27 & 0x4000) != 0 )
    {
      v26 |= 0x80000u;
      *(_DWORD *)(a2 + 68) = v26;
    }
    if ( (*(_DWORD *)(v12 + 48) & 0x4000000) != 0 )
    {
      v26 |= 0x20000u;
    }
    else
    {
      v26 |= 0x100000u;
    }
    *(_DWORD *)(a2 + 68) = v26;
  }
  if ( (*(_DWORD *)(v12 + 48) & 0x40000) != 0 )
  {
    v28 = v26 | 0x200000;
    *(_DWORD *)(a2 + 68) = v28;
    if ( (*(_DWORD *)(v12 + 48) & 1) != 0 )
    {
      *(_DWORD *)(a2 + 68) = v28 | 0x40000;
    }
  }
  *(_DWORD *)(a2 + 72) = *(__int16 *)(v12 + 56);
  *(_DWORD *)(a2 + 76) = *(__int16 *)(v12 + 60) + *(__int16 *)(v12 + 62);
  *(_DWORD *)(a2 + 80) = *(__int16 *)(v12 + 76);
  *(_BYTE *)(a2 + 4) = *(_BYTE *)(v12 + 108);
  *(_BYTE *)(a2 + 5) = *(_BYTE *)(v12 + 109);
  *(_BYTE *)(a2 + 6) = *(_BYTE *)(v12 + 110);
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(v12 + 111);
  v29 = *(_QWORD *)(*(_QWORD *)a3 + 32LL);
  if ( *(_DWORD *)(v29 + 4) > 4u && (v30 = *(int *)(v29 + 196), (_DWORD)v30) )
  {
    *(_OWORD *)(a2 + 84) = *(_OWORD *)(v30 + v12);
    *(_QWORD *)(a2 + 100) = *(_QWORD *)(v30 + v12 + 16);
  }
  else
  {
    *(_OWORD *)(a2 + 84) = 0LL;
    *(_QWORD *)(a2 + 100) = 0LL;
  }
  return 1LL;
}
