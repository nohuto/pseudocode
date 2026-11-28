/*
 * XREFs of build_tree @ 0x1800AD060
 * Callers:
 *     _tr_flush_block @ 0x180035448 (_tr_flush_block.c)
 *     build_bl_tree @ 0x1800ACFE0 (build_bl_tree.c)
 * Callees:
 *     gen_bitlen @ 0x1800AD63C (gen_bitlen.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int16 __fastcall build_tree(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  int v6; // esi
  int v7; // r8d
  __int64 v8; // r12
  __int64 v9; // r10
  int j; // edx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rcx
  int v14; // r10d
  __int64 v15; // r14
  __int64 v16; // r11
  int v17; // eax
  int v18; // ecx
  bool v19; // cc
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int16 v22; // ax
  __int64 v23; // r8
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  int v26; // ebp
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rcx
  _WORD *v31; // r11
  unsigned __int8 v32; // r8
  __int64 v33; // r14
  int v34; // r10d
  int v35; // ecx
  int v36; // eax
  bool v37; // cc
  __int64 v38; // r9
  __int64 v39; // r8
  unsigned __int16 v40; // ax
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // eax
  __int64 k; // r9
  unsigned __int64 v46; // rdx
  unsigned int v47; // r8d
  unsigned int v48; // eax
  int v49; // ecx
  __int64 i; // rdx
  int *v51; // r8
  int v52; // eax
  int v53; // ecx
  __int64 v54; // r14
  int v55; // r9d
  bool v56; // cc
  __int64 v57; // rbp
  __int64 v58; // r11
  unsigned __int16 v59; // ax
  __int64 v60; // rbp
  unsigned __int16 v61; // ax
  __int64 v62; // rax
  __int64 v63; // rcx
  int v64; // ecx
  int v65; // r8d
  __int16 v67; // [rsp+20h] [rbp-68h]
  __int16 v68; // [rsp+22h] [rbp-66h]
  __int16 v69; // [rsp+24h] [rbp-64h]
  __int16 v70; // [rsp+26h] [rbp-62h]
  __int16 v71; // [rsp+28h] [rbp-60h]
  __int16 v72; // [rsp+2Ah] [rbp-5Eh]
  __int16 v73; // [rsp+2Ch] [rbp-5Ch]
  __int16 v74; // [rsp+2Eh] [rbp-5Ah]
  __int16 v75; // [rsp+30h] [rbp-58h]
  __int16 v76; // [rsp+32h] [rbp-56h]
  __int16 v77; // [rsp+34h] [rbp-54h]
  __int16 v78; // [rsp+36h] [rbp-52h]
  __int16 v79; // [rsp+38h] [rbp-50h]
  __int16 v80; // [rsp+3Ah] [rbp-4Eh]
  __int16 v81; // [rsp+3Ch] [rbp-4Ch]
  __int16 v82; // [rsp+3Eh] [rbp-4Ah]

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v6 = -1;
  v7 = 0;
  v8 = *((int *)v2 + 5);
  v9 = *v2;
  *(_DWORD *)(a1 + 5276) = 0;
  *(_DWORD *)(a1 + 5280) = 573;
  if ( (int)v8 > 0 )
  {
    for ( i = 0LL; i < v8; ++i )
    {
      if ( *(_WORD *)(v3 + 4 * i) )
      {
        v63 = *(int *)(a1 + 5276);
        v6 = v7;
        *(_DWORD *)(a1 + 5276) = v63 + 1;
        *(_DWORD *)(a1 + 4 * v63 + 2988) = v7;
        *(_BYTE *)(i + a1 + 5284) = 0;
      }
      else
      {
        *(_WORD *)(v3 + 4 * i + 2) = 0;
      }
      ++v7;
    }
  }
  for ( j = *(_DWORD *)(a1 + 5276); j < 2; v6 = v65 )
  {
    *(_DWORD *)(a1 + 5276) = j + 1;
    v64 = v6 + 1;
    v65 = v6 + 1;
    if ( v6 >= 2 )
    {
      v64 = 0;
      v65 = v6;
    }
    *(_DWORD *)(a1 + 4LL * j + 2988) = v64;
    *(_WORD *)(v3 + 4LL * v64) = 1;
    *(_BYTE *)(v64 + a1 + 5284) = 0;
    --*(_DWORD *)(a1 + 5888);
    if ( v9 )
      *(_DWORD *)(a1 + 5892) -= *(unsigned __int16 *)(v9 + 4LL * v64 + 2);
    j = *(_DWORD *)(a1 + 5276);
  }
  *((_DWORD *)a2 + 2) = v6;
  v11 = *(_DWORD *)(a1 + 5276) / 2;
  v12 = v11;
  if ( v11 >= 1 )
  {
    v51 = (int *)(a1 + 2984 + 4LL * v11);
    do
    {
      v52 = *(_DWORD *)(a1 + 5276);
      v53 = 2 * v12;
      v54 = *v51;
      v55 = v12;
      v56 = 2 * v12 < v52;
      if ( 2 * v12 <= v52 )
      {
        do
        {
          if ( v56 )
          {
            v57 = *(int *)(a1 + 4LL * v53 + 2984);
            v58 = *(int *)(a1 + 4LL * v53 + 2988);
            v59 = *(_WORD *)(v3 + 4 * v58);
            if ( v59 < *(_WORD *)(v3 + 4 * v57)
              || v59 == *(_WORD *)(v3 + 4 * v57) && *(_BYTE *)(v58 + a1 + 5284) <= *(_BYTE *)(a1 + v57 + 5284) )
            {
              ++v53;
            }
          }
          v60 = *(int *)(a1 + 4LL * v53 + 2984);
          v61 = *(_WORD *)(v3 + 4 * v54);
          if ( v61 < *(_WORD *)(v3 + 4 * v60)
            || v61 == *(_WORD *)(v3 + 4 * v60) && *(_BYTE *)(v54 + a1 + 5284) <= *(_BYTE *)(v60 + a1 + 5284) )
          {
            break;
          }
          v62 = v55;
          v55 = v53;
          v53 *= 2;
          *(_DWORD *)(a1 + 4 * v62 + 2984) = v60;
          LODWORD(v62) = *(_DWORD *)(a1 + 5276);
          v56 = v53 < (int)v62;
        }
        while ( v53 <= (int)v62 );
      }
      --v12;
      --v51;
      *(_DWORD *)(a1 + 4LL * v55 + 2984) = v54;
    }
    while ( v12 >= 1 );
  }
  do
  {
    v13 = *(int *)(a1 + 5276);
    v14 = 1;
    v15 = *(int *)(a1 + 2988);
    v16 = *(int *)(a1 + 4 * v13 + 2984);
    v17 = v13 - 1;
    v18 = 2;
    *(_DWORD *)(a1 + 2988) = v16;
    *(_DWORD *)(a1 + 5276) = v17;
    if ( v17 >= 2 )
    {
      v19 = v17 > 2;
      do
      {
        if ( v19 )
        {
          v20 = *(int *)(a1 + 4LL * v18 + 2984);
          v21 = *(int *)(a1 + 4LL * v18 + 2988);
          v22 = *(_WORD *)(v3 + 4 * v21);
          if ( v22 < *(_WORD *)(v3 + 4 * v20)
            || v22 == *(_WORD *)(v3 + 4 * v20) && *(_BYTE *)(v21 + a1 + 5284) <= *(_BYTE *)(v20 + a1 + 5284) )
          {
            ++v18;
          }
        }
        v23 = *(int *)(a1 + 4LL * v18 + 2984);
        v24 = *(_WORD *)(v3 + 4 * v16);
        if ( v24 < *(_WORD *)(v3 + 4 * v23)
          || v24 == *(_WORD *)(v3 + 4 * v23) && *(_BYTE *)(a1 + v16 + 5284) <= *(_BYTE *)(v23 + a1 + 5284) )
        {
          break;
        }
        v25 = v14;
        v14 = v18;
        v18 *= 2;
        *(_DWORD *)(a1 + 4 * v25 + 2984) = v23;
        LODWORD(v25) = *(_DWORD *)(a1 + 5276);
        v19 = v18 < (int)v25;
      }
      while ( v18 <= (int)v25 );
    }
    v26 = v8;
    *(_DWORD *)(a1 + 4LL * v14 + 2984) = v16;
    v27 = *(int *)(a1 + 5280);
    v28 = *(int *)(a1 + 2988);
    *(_DWORD *)(a1 + 5280) = v27 - 1;
    *(_DWORD *)(a1 + 4 * v27 + 2980) = v15;
    v29 = *(int *)(a1 + 5280);
    *(_DWORD *)(a1 + 5280) = v29 - 1;
    *(_DWORD *)(a1 + 4 * v29 + 2980) = v28;
    v30 = v15;
    *(_WORD *)(v3 + 4LL * (int)v8) = *(_WORD *)(v3 + 4 * v28) + *(_WORD *)(v3 + 4 * v15);
    v31 = (_WORD *)(v3 + 4LL * (int)v8);
    v32 = *(_BYTE *)(v15 + a1 + 5284);
    v33 = (int)v8 + a1;
    if ( v32 < *(_BYTE *)(v28 + a1 + 5284) )
      v32 = *(_BYTE *)(v28 + a1 + 5284);
    *(_BYTE *)(v33 + 5284) = v32 + 1;
    *(_WORD *)(v3 + 4 * v28 + 2) = v8;
    *(_WORD *)(v3 + 4 * v30 + 2) = v8;
    v34 = 1;
    *(_DWORD *)(a1 + 2988) = v8;
    v35 = 2;
    v36 = *(_DWORD *)(a1 + 5276);
    LODWORD(v8) = v8 + 1;
    if ( v36 >= 2 )
    {
      v37 = v36 > 2;
      do
      {
        if ( v37 )
        {
          v38 = *(int *)(a1 + 4LL * v35 + 2984);
          v39 = *(int *)(a1 + 4LL * v35 + 2988);
          v40 = *(_WORD *)(v3 + 4 * v39);
          if ( v40 < *(_WORD *)(v3 + 4 * v38)
            || v40 == *(_WORD *)(v3 + 4 * v38) && *(_BYTE *)(v39 + a1 + 5284) <= *(_BYTE *)(v38 + a1 + 5284) )
          {
            ++v35;
          }
        }
        v41 = *(int *)(a1 + 4LL * v35 + 2984);
        if ( *v31 < *(_WORD *)(v3 + 4 * v41)
          || *v31 == *(_WORD *)(v3 + 4 * v41) && *(_BYTE *)(v33 + 5284) <= *(_BYTE *)(v41 + a1 + 5284) )
        {
          break;
        }
        v42 = v34;
        v34 = v35;
        v35 *= 2;
        *(_DWORD *)(a1 + 4 * v42 + 2984) = v41;
        LODWORD(v42) = *(_DWORD *)(a1 + 5276);
        v37 = v35 < (int)v42;
      }
      while ( v35 <= (int)v42 );
    }
    *(_DWORD *)(a1 + 4LL * v34 + 2984) = v26;
  }
  while ( *(int *)(a1 + 5276) >= 2 );
  v43 = *(int *)(a1 + 5280);
  *(_DWORD *)(a1 + 5280) = v43 - 1;
  *(_DWORD *)(a1 + 4 * v43 + 2980) = *(_DWORD *)(a1 + 2988);
  gen_bitlen(a1, a2);
  v68 = 2 * *(_WORD *)(a1 + 2952);
  v69 = 2 * (*(_WORD *)(a1 + 2954) + v68);
  v70 = 2 * (*(_WORD *)(a1 + 2956) + v69);
  v71 = 2 * (*(_WORD *)(a1 + 2958) + v70);
  v72 = 2 * (*(_WORD *)(a1 + 2960) + v71);
  v73 = 2 * (*(_WORD *)(a1 + 2962) + v72);
  v74 = 2 * (*(_WORD *)(a1 + 2964) + v73);
  v75 = 2 * (*(_WORD *)(a1 + 2966) + v74);
  v76 = 2 * (*(_WORD *)(a1 + 2968) + v75);
  v77 = 2 * (*(_WORD *)(a1 + 2970) + v76);
  v78 = 2 * (*(_WORD *)(a1 + 2972) + v77);
  v79 = 2 * (*(_WORD *)(a1 + 2974) + v78);
  v80 = 2 * (*(_WORD *)(a1 + 2976) + v79);
  v81 = 2 * (*(_WORD *)(a1 + 2978) + v80);
  LOWORD(v44) = 2 * (*(_WORD *)(a1 + 2980) + v81);
  v82 = v44;
  if ( v6 >= 0 )
  {
    for ( k = 0LL; k <= v6; ++k )
    {
      v46 = *(unsigned __int16 *)(v3 + 4 * k + 2);
      if ( *(_WORD *)(v3 + 4 * k + 2) && v46 < 0x10 )
      {
        v47 = (unsigned __int16)*(&v67 + v46);
        *(&v67 + v46) = v47 + 1;
        v48 = 0;
        do
        {
          LODWORD(v46) = v46 - 1;
          v49 = v47 & 1;
          v47 >>= 1;
          v48 = 2 * (v49 | v48);
        }
        while ( (int)v46 > 0 );
        v44 = v48 >> 1;
        *(_WORD *)(v3 + 4 * k) = v44;
      }
    }
  }
  return v44;
}
