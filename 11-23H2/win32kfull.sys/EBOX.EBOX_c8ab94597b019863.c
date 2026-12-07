/*
 * XREFs of ??0EBOX@@QEAA@AEAVDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 * Callers:
 *     GreRectangle
 *     NtGdiArcInternal
 *     NtGdiEllipse
 *     NtGdiRoundRect
 * Callees:
 *     ?efHalfDiff@@YA?AVEFLOAT@@JJ@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 */

EBOX *__fastcall EBOX::EBOX(EBOX *this, struct DCOBJ *a2, struct _RECTL *a3, struct _LINEATTRS *a4, int a5)
{
  __int128 v5; // xmm0
  int *v6; // r12
  int *v7; // r8
  int v9; // edx
  __int64 v11; // r9
  int *v12; // rsi
  int *v13; // r14
  int v14; // ecx
  int v15; // r8d
  int v16; // edx
  int v17; // ecx
  _DWORD *v18; // r13
  int v19; // r11d
  int v20; // r9d
  int v21; // r10d
  float v22; // xmm2_4
  int v23; // r9d
  int v24; // r11d
  float v25; // xmm3_4
  float v26; // xmm4_4
  int v27; // ecx
  __int64 v28; // rdx
  signed int v29; // r11d
  int v30; // ecx
  int v31; // r9d
  int v32; // r8d
  int v33; // r10d
  int v34; // edx
  int v35; // eax
  int v36; // edi
  _DWORD *v37; // rdi
  _DWORD *v38; // r13
  int *v39; // r15
  int v40; // eax
  _DWORD *v41; // r9
  int v42; // ecx
  int v43; // r11d
  int v44; // r10d
  int v45; // eax
  int v46; // r8d
  int v47; // ecx
  int v48; // eax
  bool v49; // cc
  int v50; // r9d
  int v51; // r8d
  int v52; // eax
  int v53; // eax
  int v54; // ecx
  int v55; // edx
  int v56; // ecx
  int v57; // eax
  int v58; // r8d
  __int64 v60; // [rsp+20h] [rbp-60h]
  int v61; // [rsp+30h] [rbp-50h]
  _DWORD *v62; // [rsp+38h] [rbp-48h] BYREF
  int v63; // [rsp+40h] [rbp-40h]
  int v64; // [rsp+44h] [rbp-3Ch]
  struct _LINEATTRS *v65; // [rsp+48h] [rbp-38h]
  int *v66; // [rsp+50h] [rbp-30h]
  _BYTE v67[16]; // [rsp+58h] [rbp-28h] BYREF
  int v68; // [rsp+68h] [rbp-18h] BYREF
  int v69; // [rsp+6Ch] [rbp-14h]
  int v70; // [rsp+70h] [rbp-10h]
  int v71; // [rsp+74h] [rbp-Ch]

  v5 = (__int128)*a3;
  *(_DWORD *)this = 0;
  v6 = (int *)((char *)this + 64);
  *((_DWORD *)this + 1) = 0;
  v7 = (int *)((char *)this + 72);
  *((_OWORD *)this + 4) = v5;
  v65 = a4;
  v9 = *((_DWORD *)this + 16);
  v66 = (int *)((char *)this + 72);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 108LL) & 1) != 0 )
  {
    --v9;
    --*v7;
    *v6 = v9;
  }
  else
  {
    v66 = (int *)((char *)this + 72);
  }
  v11 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
  if ( *(_DWORD *)(v11 + 208) == 2 )
  {
    ERECTL::vOrder((EBOX *)((char *)this + 64));
    v12 = (int *)((char *)this + 68);
    v13 = (int *)((char *)this + 76);
    goto LABEL_16;
  }
  v14 = *v7;
  if ( (*(_DWORD *)(v11 + 340) & 0x100) == 0 )
  {
    if ( v9 <= v14 )
    {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  if ( v9 < v14 )
  {
LABEL_10:
    *v6 = *v7;
    *v7 = v9;
  }
LABEL_11:
  v13 = (int *)((char *)this + 76);
  v15 = *((_DWORD *)this + 19);
  v12 = (int *)((char *)this + 68);
  v16 = *((_DWORD *)this + 17);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x200) == 0 )
  {
    if ( v16 <= v15 )
    {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  if ( v16 < v15 )
  {
LABEL_15:
    *v13 = *((_DWORD *)this + 17);
    *v12 = v15;
  }
LABEL_16:
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 248LL) & 4) != 0 )
  {
    v17 = *v12;
    *v12 = *v13;
    *v13 = v17;
  }
  v68 = *v6;
  v69 = v6[1];
  v70 = v6[2];
  v71 = v6[3];
  v62 = *(_DWORD **)(*(_QWORD *)a2 + 144LL);
  v18 = v62;
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v67, a2, 516LL);
  v19 = v71;
  v20 = v69;
  v21 = v68;
  if ( (v62[10] & 0x10000) == 0 || (v65->fl & 1) == 0 )
  {
    goto LABEL_30;
  }
  v22 = (float)(v62[42] >> 1);
  if ( (v62[42] & 1) != 0 )
  {
    v22 = FP_0_5 + v22;
  }
  efHalfDiff(v68, v70);
  LODWORD(v25) = efHalfDiff(v23, v24);
  if ( v26 < 0.0 )
  {
    LODWORD(v26) ^= _xmm;
  }
  if ( v25 < 0.0 )
  {
    LODWORD(v25) ^= _xmm;
  }
  if ( v22 > v26 || v22 > v25 )
  {
    *((_DWORD *)this + 1) = 1;
LABEL_30:
    v27 = 0;
    goto LABEL_31;
  }
  v27 = 1;
LABEL_31:
  v61 = v27;
  v28 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
  if ( *(_DWORD *)(v28 + 208) == 2 || v27 || *((_DWORD *)this + 1) || (*(_DWORD *)(v28 + 340) & 0x20) != 0 )
  {
    v40 = v70;
    v37 = (_DWORD *)((char *)this + 8);
    *((_DWORD *)this + 3) = v20;
    v38 = (_DWORD *)((char *)this + 16);
    *((_DWORD *)this + 5) = v20;
    v39 = (int *)((char *)this + 24);
    *((_DWORD *)this + 2) = v40;
    *((_DWORD *)this + 4) = v21;
    *((_DWORD *)this + 6) = v21;
    *((_DWORD *)this + 7) = v19;
    EXFORMOBJ::bXformRound((__int64)v67, (__int64)this + 8, (__int64)this + 8, 3LL);
    v41 = v62;
    if ( a5 )
    {
      if ( v62[44] == 5 )
      {
        v42 = *((_DWORD *)this + 7);
        v43 = *((_DWORD *)this + 3);
        v44 = *v39;
        LODWORD(v65) = *v37;
        LODWORD(v62) = v42;
        if ( (((unsigned __int8)v42 | (unsigned __int8)(v44 | v43 | (unsigned __int8)v65)) & 0xF) == 0 )
        {
          v45 = (int)v65;
          v46 = 4;
          v47 = 4;
          if ( (int)v65 <= v44 )
          {
            v47 = -4;
          }
          *v38 -= v47;
          *v37 = v47 + v45;
          v48 = (int)v62;
          v49 = (int)v62 <= v43;
          *v39 = v44 - v47;
          if ( v49 )
          {
            v46 = -4;
          }
          *((_DWORD *)this + 5) -= v46;
          *((_DWORD *)this + 3) = v43 - v46;
          *((_DWORD *)this + 7) = v46 + v48;
        }
      }
    }
    if ( v61 )
    {
      v50 = v41[42];
      v51 = v50;
      v52 = *v6;
      v63 = v50;
      if ( *v66 < v52 )
      {
        v51 = -v50;
        v63 = -v50;
      }
      LOBYTE(v60) = 0;
      if ( *v13 < *v12 )
      {
        v50 = -v50;
      }
      LODWORD(v62) = -v51;
      v64 = v50;
      HIDWORD(v62) = v50;
      EXFORMOBJ::bXform((__int64)v67, (__int64)&v62, (__int64)&v62, 2LL, v60);
      v53 = v63;
      v54 = HIDWORD(v62) + 1;
      v55 = ((int)v62 + 1) >> 1;
      *v37 += v55;
      *v39 -= v55;
      v54 >>= 1;
      *((_DWORD *)this + 3) += v54;
      *v38 += (v53 + 1) >> 1;
      *((_DWORD *)this + 5) += (v64 + 1) >> 1;
      *((_DWORD *)this + 7) -= v54;
    }
    goto LABEL_68;
  }
  EXFORMOBJ::bXformRound((__int64)v67, (__int64)&v68, (__int64)&v68, 2LL);
  v29 = 16;
  if ( a5 && v18[44] == 5 )
  {
    v30 = v69;
    v31 = v71;
    v32 = v68;
    v33 = v70;
    if ( (((unsigned __int8)v70 | (unsigned __int8)(v68 | v71 | v69)) & 0xF) == 0 )
    {
      v34 = -4;
      v35 = -4;
      v29 = 32;
      if ( v70 > v68 )
      {
        v35 = 4;
      }
      v33 = v35 + v70;
      v32 = v68 - v35;
      if ( v71 > v69 )
      {
        v34 = 4;
      }
      v30 = v69 - v34;
      v31 = v34 + v71;
    }
  }
  else
  {
    v31 = v71;
    v33 = v70;
    v30 = v69;
    v32 = v68;
  }
  v36 = v31 - v30;
  if ( (int)abs32(v33 - v32) >= v29 && (int)abs32(v36) >= v29 )
  {
    if ( v33 - v32 <= 0 )
    {
      v32 -= v29;
    }
    else
    {
      v33 -= v29;
    }
    if ( v36 <= 0 )
    {
      v30 -= v29;
    }
    else
    {
      v31 -= v29;
    }
    v37 = (_DWORD *)((char *)this + 8);
    *((_DWORD *)this + 3) = v30;
    v38 = (_DWORD *)((char *)this + 16);
    *((_DWORD *)this + 2) = v33;
    v39 = (int *)((char *)this + 24);
    *((_DWORD *)this + 4) = v32;
    *((_DWORD *)this + 6) = v32;
    *((_DWORD *)this + 5) = v30;
    *((_DWORD *)this + 7) = v31;
LABEL_68:
    *((_QWORD *)this + 6) = *(_QWORD *)v37;
    *((_DWORD *)this + 12) -= *v38;
    *((_DWORD *)this + 13) -= v38[1];
    *((_QWORD *)this + 7) = *(_QWORD *)v38;
    *((_DWORD *)this + 14) -= *v39;
    *((_DWORD *)this + 15) -= v39[1];
    *((_QWORD *)this + 4) = *(_QWORD *)v39;
    *((_DWORD *)this + 8) += *((_DWORD *)this + 12);
    *((_DWORD *)this + 9) += *((_DWORD *)this + 13);
    v56 = *((_DWORD *)this + 12) + 1;
    *((_DWORD *)this + 13) = (*((_DWORD *)this + 13) + 1) >> 1;
    v57 = *((_DWORD *)this + 14) + 1;
    v56 >>= 1;
    *((_DWORD *)this + 12) = v56;
    *((_DWORD *)this + 14) = v57 >> 1;
    *((_DWORD *)this + 15) = (*((_DWORD *)this + 15) + 1) >> 1;
    *((_QWORD *)this + 5) = *(_QWORD *)v39;
    *((_DWORD *)this + 10) += v56;
    v58 = *((_DWORD *)this + 13) + *((_DWORD *)this + 11);
    *((_DWORD *)this + 11) = v58;
    *((_DWORD *)this + 10) += *((_DWORD *)this + 14);
    *((_DWORD *)this + 11) = v58 + *((_DWORD *)this + 15);
    return this;
  }
  *(_DWORD *)this = 1;
  return this;
}
