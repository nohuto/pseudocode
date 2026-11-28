/*
 * XREFs of Allocate_HS @ 0x1C002AD28
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C002B17C (Allocate_time_for_endpoint.c)
 *     Move_ep @ 0x1C002C4C4 (Move_ep.c)
 * Callees:
 *     Allocate_check @ 0x1C002B15C (Allocate_check.c)
 *     Compute_HS_Overheads @ 0x1C002BA34 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // r12
  unsigned int v5; // ebp
  unsigned __int16 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // r11
  __int64 v9; // r9
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // edi
  unsigned int v17; // ebx
  int v18; // ecx
  unsigned int v19; // r15d
  __int64 v20; // r14
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r10
  __int64 v24; // rdx
  unsigned int v25; // r8d
  unsigned int v26; // eax
  bool v27; // cc
  int v28; // eax
  __int64 v29; // rcx
  int v30; // ebx
  unsigned int v31; // edi
  __int64 v32; // r10
  bool v33; // cf
  int v34; // eax
  int v35; // ebx
  unsigned int v36; // r10d
  unsigned int v37; // esi
  int v38; // r14d
  __int64 v39; // rdx
  int v40; // eax
  int v41; // ebx
  unsigned int v42; // r15d
  __int64 v43; // r10
  __int64 v44; // rsi
  __int64 v45; // r14
  unsigned int v46; // ecx
  __int64 v47; // rdx
  unsigned int v48; // eax
  unsigned int v49; // r8d
  int v50; // ecx
  int v51; // ecx
  __int64 v52; // rax
  unsigned int v54; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v55; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v55 = 0;
  v54 = 0;
  v4 = *(_QWORD *)(v2 + 3072);
  v5 = 1;
  v6 = *(_WORD *)(a1 + 26);
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  v7 = (v6 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24)) / 0xBC + 1;
  Compute_HS_Overheads(a1, &v55, &v54);
  v9 = 240LL;
  v10 = (int)(*(_DWORD *)(v8 + 8) << 28) >> 28;
  if ( !a2 )
  {
    if ( (*(_DWORD *)(v8 + 8) & 0x10) != 0 )
    {
      if ( v10 == 3 )
      {
        *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(v8 + 4)
                                                                                    / 0xBCu)
                                                                  + 1) & 0xF;
        goto LABEL_16;
      }
      goto LABEL_13;
    }
    if ( v10 != 3 )
    {
LABEL_13:
      v14 = *(_DWORD *)(v8 + 32) & 0xFFFFFF00 | 0x21;
      v15 = *(char *)(v8 + 31) + 1;
      *(_DWORD *)(v8 + 32) = v14;
      if ( v15 >= 6 )
        goto LABEL_16;
      v13 = v14 ^ (v14 ^ (v14 + 16)) & 0xF0;
      goto LABEL_15;
    }
    v11 = *(char *)(v8 + 31);
    v12 = *(_DWORD *)(v8 + 32) & 0xFFFFFF01 | (16 * (v7 - v11) - 16) & 0xF0 | 1;
    *(_DWORD *)(v8 + 32) = v12;
    if ( v7 <= 6 )
    {
      v13 = v12 & 0xFFFFFF0F | (v12 + (v11 != -1 ? 32 : 16)) & 0xF0;
LABEL_15:
      *(_DWORD *)(v8 + 32) = v13;
      goto LABEL_16;
    }
    if ( v7 == 7 && v11 != -1 )
    {
      v13 = v12 ^ (v12 ^ (v12 + 16)) & 0xF0;
      goto LABEL_15;
    }
  }
LABEL_16:
  v16 = *(char *)(v8 + 31);
  v17 = a2 + *(unsigned __int8 *)(v8 + 30);
  if ( v16 == -1 )
  {
    v16 = 7;
    if ( v17 )
      --v17;
    else
      v17 = 31;
  }
  v18 = *(_DWORD *)(v8 + 32);
  v19 = 0;
  if ( (v18 & 0xF) != 0 )
  {
    v20 = v16;
    do
    {
      v21 = Allocate_check(v4 + 4 * (v16 + 8LL * v17), v55, 7000LL, v9);
      v22 = *(_QWORD *)(v8 + 16);
      v24 = v20 + 8 * v23;
      v25 = v21 != 0 ? v5 : 0;
      v26 = *(_DWORD *)(v22 + 4 * v24 + 1024) + 1;
      v5 = 0;
      v27 = v26 <= 0x10;
      *(_DWORD *)(v22 + 4 * v24 + 1024) = v26;
      v28 = v16 + 1;
      if ( v27 )
        v5 = v25;
      v29 = v20 + 1;
      if ( v28 > 7 )
        v17 = ((_BYTE)v17 + 1) & 0x1F;
      v20 = 0LL;
      v16 = 0;
      if ( v28 <= 7 )
        v20 = v29;
      v18 = *(_DWORD *)(v8 + 32);
      ++v19;
      if ( v28 <= 7 )
        v16 = v28;
    }
    while ( v19 < (*(_DWORD *)(v8 + 32) & 0xFu) );
    v9 = 240LL;
  }
  if ( (v18 & 0xF0) != 0 )
  {
    v30 = (v18 & 0xF) + *(char *)(v8 + 31) + 1;
    v31 = 0;
    v32 = a2 + (unsigned int)*(unsigned __int8 *)(v8 + 30);
    do
    {
      v33 = (unsigned int)Allocate_check(v4 + 4 * (v30 + 8 * v32), v54, 7000LL, v9) != 0;
      v34 = v30 + 1;
      v5 &= -v33;
      if ( v30 + 1 > 7 )
        v32 = ((_BYTE)v32 + 1) & 0x1F;
      v18 = *(_DWORD *)(v8 + 32);
      ++v31;
      v30 = 0;
      if ( v34 <= 7 )
        v30 = v34;
    }
    while ( v31 < (unsigned __int8)v18 >> 4 );
    v9 = 240LL;
  }
  if ( (*(_DWORD *)(v8 + 8) & 0x10) != 0 )
  {
    v35 = *(char *)(v8 + 31);
    v36 = a2 + *(unsigned __int8 *)(v8 + 30);
    if ( v35 == -1 )
    {
      v35 = 7;
      if ( v36 )
        --v36;
      else
        v36 = 31;
    }
    v37 = 0;
    if ( (v18 & 0xF) != 0 )
    {
      v38 = 0;
      do
      {
        v39 = (unsigned __int16)*(_DWORD *)(v8 + 4) + ((unsigned __int16)*(_DWORD *)(v8 + 4) >> 4) - v38;
        if ( (unsigned int)v39 > 0xBC )
          v39 = 188LL;
        v33 = (unsigned int)Allocate_check(v4 + 4 * (v35 + 8LL * v36), v39, 7000LL, v9) != 0;
        v40 = v35 + 1;
        v5 &= -v33;
        if ( v35 + 1 > 7 )
          v36 = ((_BYTE)v36 + 1) & 0x1F;
        ++v37;
        v38 += 188;
        v35 = 0;
        if ( v40 <= 7 )
          v35 = v40;
      }
      while ( v37 < (*(_DWORD *)(v8 + 32) & 0xFu) );
    }
  }
  else if ( (v18 & 0xF0) != 0 )
  {
    v41 = (v18 & 0xF) + *(char *)(v8 + 31) + 1;
    v42 = 0;
    v43 = a2 + (unsigned int)*(unsigned __int8 *)(v8 + 30);
    v44 = v41;
    do
    {
      v45 = v44 + 8 * v43;
      v46 = *(_DWORD *)(*(_QWORD *)(v8 + 16) + 4 * v45);
      if ( v46 < 0xBC )
      {
        v47 = 188 - v46;
        v48 = v47;
        v49 = (unsigned __int16)*(_DWORD *)(v8 + 4) + ((unsigned __int16)*(_DWORD *)(v8 + 4) >> 4);
        if ( !(_DWORD)v47 )
          v48 = 0;
        if ( v48 >= v49 )
        {
          v47 = v49;
        }
        else if ( !(_DWORD)v47 )
        {
          v47 = 0LL;
        }
        v5 &= -((unsigned int)Allocate_check(v4 + 4 * (8 * v43 + v41), v47, 7000LL, 8 * v43) != 0);
      }
      v50 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v8 + 4) + ((unsigned __int16)*(_DWORD *)(v8 + 4) >> 4) < 0xBCu )
        v50 = (unsigned __int16)*(_DWORD *)(v8 + 4) + ((unsigned __int16)*(_DWORD *)(v8 + 4) >> 4);
      *(_DWORD *)(*(_QWORD *)(v8 + 16) + 4 * v45) += v50;
      v51 = v41 + 1;
      v52 = v44 + 1;
      if ( v41 + 1 > 7 )
        v43 = ((_BYTE)v43 + 1) & 0x1F;
      v44 = 0LL;
      v41 = 0;
      if ( v51 <= 7 )
        v44 = v52;
      ++v42;
      if ( v51 <= 7 )
        v41 = v51;
    }
    while ( v42 < ((*(_DWORD *)(v8 + 32) >> 4) & 0xFu) );
  }
  return v5;
}
