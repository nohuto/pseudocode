/*
 * XREFs of build_tree @ 0x1800EE2D0
 * Callers:
 *     _tr_flush_block @ 0x18008836C (_tr_flush_block.c)
 *     build_bl_tree @ 0x1800EE24C (build_bl_tree.c)
 * Callees:
 *     gen_bitlen @ 0x1800EE8DC (gen_bitlen.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int16 __fastcall build_tree(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  int v4; // esi
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // r10
  int v11; // ecx
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // r14
  int v15; // r10d
  __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // r11
  bool v19; // cc
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int16 v22; // ax
  __int64 v23; // r8
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  int v26; // ebp
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r11
  __int64 v30; // rcx
  int v31; // ecx
  int v32; // r10d
  unsigned __int8 v33; // dl
  int v34; // eax
  bool v35; // cc
  __int64 v36; // r9
  __int64 v37; // r8
  unsigned __int16 v38; // ax
  __int64 v39; // r8
  unsigned __int16 v40; // ax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int16 v43; // cx
  __int16 v44; // cx
  __int16 v45; // cx
  __int16 v46; // cx
  __int16 v47; // cx
  __int16 v48; // cx
  __int16 v49; // cx
  unsigned int v50; // eax
  __int64 i; // r9
  __int64 v52; // rdx
  unsigned int v53; // r8d
  unsigned int v54; // eax
  int v55; // ecx
  int *v56; // r8
  int v57; // eax
  int v58; // ecx
  __int64 v59; // r14
  int v60; // r9d
  bool v61; // cc
  __int64 v62; // rbp
  __int64 v63; // r11
  unsigned __int16 v64; // ax
  __int64 v65; // rbp
  unsigned __int16 v66; // ax
  __int64 v67; // rax
  __int64 v68; // rcx
  int v69; // ecx
  int v70; // r8d
  unsigned __int16 v72[1]; // [rsp+20h] [rbp-68h]
  __int16 v73; // [rsp+22h] [rbp-66h]
  __int16 v74; // [rsp+24h] [rbp-64h]
  __int16 v75; // [rsp+26h] [rbp-62h]
  __int16 v76; // [rsp+28h] [rbp-60h]
  __int16 v77; // [rsp+2Ah] [rbp-5Eh]
  __int16 v78; // [rsp+2Ch] [rbp-5Ch]
  __int16 v79; // [rsp+2Eh] [rbp-5Ah]
  __int16 v80; // [rsp+30h] [rbp-58h]
  __int16 v81; // [rsp+32h] [rbp-56h]
  __int16 v82; // [rsp+34h] [rbp-54h]
  __int16 v83; // [rsp+36h] [rbp-52h]
  __int16 v84; // [rsp+38h] [rbp-50h]
  __int16 v85; // [rsp+3Ah] [rbp-4Eh]
  __int16 v86; // [rsp+3Ch] [rbp-4Ch]
  __int16 v87; // [rsp+3Eh] [rbp-4Ah]

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v4 = -1;
  v7 = 0;
  v8 = 0LL;
  v9 = *((int *)v2 + 5);
  v10 = *v2;
  *(_DWORD *)(a1 + 5276) = 0;
  *(_DWORD *)(a1 + 5280) = 573;
  if ( (int)v9 <= 0 )
    goto LABEL_67;
  do
  {
    if ( *(_WORD *)(v3 + 4 * v8) )
    {
      v68 = *(int *)(a1 + 5276);
      v4 = v7;
      *(_DWORD *)(a1 + 5276) = v68 + 1;
      *(_DWORD *)(a1 + 4 * v68 + 2988) = v7;
      *(_BYTE *)(v8 + a1 + 5284) = 0;
    }
    else
    {
      *(_WORD *)(v3 + 4 * v8 + 2) = 0;
    }
    ++v7;
    ++v8;
  }
  while ( v8 < v9 );
  LODWORD(v8) = *(_DWORD *)(a1 + 5276);
  if ( (int)v8 < 2 )
  {
LABEL_67:
    do
    {
      *(_DWORD *)(a1 + 5276) = v8 + 1;
      v69 = v4 + 1;
      v70 = v4 + 1;
      if ( v4 >= 2 )
      {
        v69 = 0;
        v70 = v4;
      }
      *(_DWORD *)(a1 + 4LL * (int)v8 + 2988) = v69;
      *(_WORD *)(v3 + 4LL * v69) = 1;
      *(_BYTE *)(v69 + a1 + 5284) = 0;
      --*(_DWORD *)(a1 + 5888);
      if ( v10 )
        *(_DWORD *)(a1 + 5892) -= *(unsigned __int16 *)(v10 + 4LL * v69 + 2);
      LODWORD(v8) = *(_DWORD *)(a1 + 5276);
      v4 = v70;
    }
    while ( (int)v8 < 2 );
  }
  *((_DWORD *)a2 + 2) = v4;
  v11 = *(_DWORD *)(a1 + 5276);
  LODWORD(v12) = v11;
  v13 = v11 / 2;
  if ( v11 / 2 >= 1 )
  {
    v56 = (int *)(a1 + 2984 + 4LL * (v11 / 2));
    do
    {
      v57 = *(_DWORD *)(a1 + 5276);
      v58 = 2 * v13;
      v59 = *v56;
      v60 = v13;
      v61 = 2 * v13 < v57;
      if ( 2 * v13 <= v57 )
      {
        do
        {
          if ( v61 )
          {
            v62 = *(int *)(a1 + 4LL * v58 + 2984);
            v63 = *(int *)(a1 + 4LL * v58 + 2988);
            v64 = *(_WORD *)(v3 + 4 * v63);
            if ( v64 < *(_WORD *)(v3 + 4 * v62)
              || v64 == *(_WORD *)(v3 + 4 * v62) && *(_BYTE *)(v63 + a1 + 5284) <= *(_BYTE *)(a1 + v62 + 5284) )
            {
              ++v58;
            }
          }
          v65 = *(int *)(a1 + 4LL * v58 + 2984);
          v66 = *(_WORD *)(v3 + 4 * v59);
          if ( v66 < *(_WORD *)(v3 + 4 * v65)
            || v66 == *(_WORD *)(v3 + 4 * v65) && *(_BYTE *)(v59 + a1 + 5284) <= *(_BYTE *)(v65 + a1 + 5284) )
          {
            break;
          }
          v67 = v60;
          v60 = v58;
          v58 *= 2;
          *(_DWORD *)(a1 + 4 * v67 + 2984) = v65;
          LODWORD(v67) = *(_DWORD *)(a1 + 5276);
          v61 = v58 < (int)v67;
        }
        while ( v58 <= (int)v67 );
      }
      --v13;
      --v56;
      *(_DWORD *)(a1 + 4LL * v60 + 2984) = v59;
    }
    while ( v13 >= 1 );
    v11 = *(_DWORD *)(a1 + 5276);
    LODWORD(v12) = v11;
  }
  do
  {
    v14 = *(int *)(a1 + 2988);
    v15 = 1;
    v16 = v11;
    v17 = 2;
    v18 = *(int *)(a1 + 4 * v16 + 2984);
    *(_DWORD *)(a1 + 2988) = v18;
    *(_DWORD *)(a1 + 5276) = v12 - 1;
    if ( (int)v12 - 1 >= 2 )
    {
      v19 = (int)v12 - 1 > 2;
      do
      {
        if ( v19 )
        {
          v20 = *(int *)(a1 + 4LL * v17 + 2984);
          v21 = *(int *)(a1 + 4LL * v17 + 2988);
          v22 = *(_WORD *)(v3 + 4 * v21);
          if ( v22 < *(_WORD *)(v3 + 4 * v20)
            || v22 == *(_WORD *)(v3 + 4 * v20) && *(_BYTE *)(v21 + a1 + 5284) <= *(_BYTE *)(v20 + a1 + 5284) )
          {
            ++v17;
          }
        }
        v23 = *(int *)(a1 + 4LL * v17 + 2984);
        v24 = *(_WORD *)(v3 + 4 * v18);
        if ( v24 < *(_WORD *)(v3 + 4 * v23)
          || v24 == *(_WORD *)(v3 + 4 * v23) && *(_BYTE *)(a1 + v18 + 5284) <= *(_BYTE *)(v23 + a1 + 5284) )
        {
          break;
        }
        v25 = v15;
        v15 = v17;
        v17 *= 2;
        *(_DWORD *)(a1 + 4 * v25 + 2984) = v23;
        LODWORD(v25) = *(_DWORD *)(a1 + 5276);
        v19 = v17 < (int)v25;
      }
      while ( v17 <= (int)v25 );
    }
    v26 = v9;
    *(_DWORD *)(a1 + 4LL * v15 + 2984) = v18;
    v27 = *(int *)(a1 + 5280);
    v28 = *(int *)(a1 + 2988);
    v29 = (int)v9;
    *(_DWORD *)(a1 + 5280) = v27 - 1;
    *(_DWORD *)(a1 + 4 * v27 + 2980) = v14;
    v30 = *(int *)(a1 + 5280);
    *(_DWORD *)(a1 + 5280) = v30 - 1;
    *(_DWORD *)(a1 + 4 * v30 + 2980) = v28;
    v31 = 2;
    *(_WORD *)(v3 + 4LL * (int)v9) = *(_WORD *)(v3 + 4 * v14) + *(_WORD *)(v3 + 4 * v28);
    v32 = 1;
    v33 = *(_BYTE *)(v14 + a1 + 5284);
    if ( v33 < *(_BYTE *)(v28 + a1 + 5284) )
      v33 = *(_BYTE *)(v28 + a1 + 5284);
    *(_BYTE *)((int)v9 + a1 + 5284) = v33 + 1;
    *(_WORD *)(v3 + 4 * v28 + 2) = v9;
    *(_WORD *)(v3 + 4 * v14 + 2) = v9;
    *(_DWORD *)(a1 + 2988) = v9;
    LODWORD(v9) = v9 + 1;
    v34 = *(_DWORD *)(a1 + 5276);
    if ( v34 >= 2 )
    {
      v35 = v34 > 2;
      do
      {
        if ( v35 )
        {
          v36 = *(int *)(a1 + 4LL * v31 + 2984);
          v37 = *(int *)(a1 + 4LL * v31 + 2988);
          v38 = *(_WORD *)(v3 + 4 * v37);
          if ( v38 < *(_WORD *)(v3 + 4 * v36)
            || v38 == *(_WORD *)(v3 + 4 * v36) && *(_BYTE *)(v37 + a1 + 5284) <= *(_BYTE *)(v36 + a1 + 5284) )
          {
            ++v31;
          }
        }
        v39 = *(int *)(a1 + 4LL * v31 + 2984);
        v40 = *(_WORD *)(v3 + 4 * v29);
        if ( v40 < *(_WORD *)(v3 + 4 * v39)
          || v40 == *(_WORD *)(v3 + 4 * v39) && *(_BYTE *)(v29 + a1 + 5284) <= *(_BYTE *)(v39 + a1 + 5284) )
        {
          break;
        }
        v41 = v32;
        v32 = v31;
        v31 *= 2;
        *(_DWORD *)(a1 + 4 * v41 + 2984) = v39;
        LODWORD(v41) = *(_DWORD *)(a1 + 5276);
        v35 = v31 < (int)v41;
      }
      while ( v31 <= (int)v41 );
    }
    *(_DWORD *)(a1 + 4LL * v32 + 2984) = v26;
    v11 = *(_DWORD *)(a1 + 5276);
    v12 = (unsigned int)v11;
  }
  while ( v11 >= 2 );
  v42 = *(int *)(a1 + 5280);
  *(_DWORD *)(a1 + 5280) = v42 - 1;
  *(_DWORD *)(a1 + 4 * v42 + 2980) = *(_DWORD *)(a1 + 2988);
  gen_bitlen(a1, a2, v12);
  v43 = 2 * *(_WORD *)(a1 + 2952) + *(_WORD *)(a1 + 2954);
  v73 = 2 * *(_WORD *)(a1 + 2952);
  v43 *= 2;
  LOWORD(v50) = v43 + *(_WORD *)(a1 + 2956);
  v74 = v43;
  LOWORD(v50) = 2 * v50;
  v44 = v50 + *(_WORD *)(a1 + 2958);
  v75 = v50;
  v44 *= 2;
  LOWORD(v50) = v44 + *(_WORD *)(a1 + 2960);
  v76 = v44;
  LOWORD(v50) = 2 * v50;
  v45 = v50 + *(_WORD *)(a1 + 2962);
  v77 = v50;
  v45 *= 2;
  LOWORD(v50) = v45 + *(_WORD *)(a1 + 2964);
  v78 = v45;
  LOWORD(v50) = 2 * v50;
  v46 = v50 + *(_WORD *)(a1 + 2966);
  v79 = v50;
  v46 *= 2;
  LOWORD(v50) = v46 + *(_WORD *)(a1 + 2968);
  v80 = v46;
  LOWORD(v50) = 2 * v50;
  v47 = v50 + *(_WORD *)(a1 + 2970);
  v81 = v50;
  v47 *= 2;
  LOWORD(v50) = v47 + *(_WORD *)(a1 + 2972);
  v82 = v47;
  LOWORD(v50) = 2 * v50;
  v48 = v50 + *(_WORD *)(a1 + 2974);
  v83 = v50;
  v48 *= 2;
  LOWORD(v50) = v48 + *(_WORD *)(a1 + 2976);
  v84 = v48;
  LOWORD(v50) = 2 * v50;
  v49 = v50 + *(_WORD *)(a1 + 2978);
  v85 = v50;
  LOWORD(v50) = *(_WORD *)(a1 + 2980);
  v86 = 2 * v49;
  LOWORD(v50) = 2 * (2 * v49 + v50);
  v87 = v50;
  if ( v4 >= 0 )
  {
    for ( i = 0LL; i <= v4; ++i )
    {
      v52 = *(unsigned __int16 *)(v3 + 4 * i + 2);
      LOWORD(v50) = v52 - 1;
      if ( (unsigned int)(v52 - 1) <= 0xE )
      {
        v53 = v72[v52];
        v72[v52] = v53 + 1;
        v54 = 0;
        do
        {
          LODWORD(v52) = v52 - 1;
          v55 = v53 & 1;
          v53 >>= 1;
          v54 = 2 * (v55 | v54);
        }
        while ( (int)v52 > 0 );
        v50 = v54 >> 1;
        *(_WORD *)(v3 + 4 * i) = v50;
      }
    }
  }
  return v50;
}
