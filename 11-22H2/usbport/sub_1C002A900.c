/*
 * XREFs of sub_1C002A900 @ 0x1C002A900
 * Callers:
 *     sub_1C002AD4C @ 0x1C002AD4C (sub_1C002AD4C.c)
 *     sub_1C002C07C @ 0x1C002C07C (sub_1C002C07C.c)
 * Callees:
 *     sub_1C002AD2C @ 0x1C002AD2C (sub_1C002AD2C.c)
 *     sub_1C002B600 @ 0x1C002B600 (sub_1C002B600.c)
 */

__int64 __fastcall sub_1C002A900(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // r12
  unsigned int v5; // ebp
  unsigned int v6; // ebx
  __int64 v7; // r11
  __int64 v8; // r9
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // edi
  unsigned int v16; // ebx
  int v17; // ecx
  unsigned int v18; // r15d
  __int64 v19; // r14
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r10
  __int64 v23; // rdx
  unsigned int v24; // r8d
  unsigned int v25; // eax
  bool v26; // cc
  int v27; // eax
  __int64 v28; // rcx
  int v29; // ebx
  unsigned int v30; // edi
  __int64 v31; // r10
  bool v32; // cf
  int v33; // eax
  int v34; // ebx
  unsigned int v35; // r10d
  unsigned int v36; // esi
  int v37; // r14d
  __int64 v38; // rdx
  int v39; // eax
  int v40; // ebx
  unsigned int v41; // r15d
  __int64 v42; // r10
  __int64 v43; // rsi
  __int64 v44; // r14
  unsigned int v45; // ecx
  __int64 v46; // rdx
  unsigned int v47; // eax
  unsigned int v48; // r8d
  int v49; // ecx
  int v50; // edx
  __int64 v51; // rax
  unsigned int v53; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v54; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v54 = 0;
  v53 = 0;
  v4 = *(_QWORD *)(v2 + 3072);
  v5 = 1;
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  v6 = (*(unsigned __int16 *)(a1 + 26) + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24)) / 0xBC + 1;
  sub_1C002B600(a1, &v54, &v53);
  v8 = 240LL;
  v9 = (int)(*(_DWORD *)(v7 + 8) << 28) >> 28;
  if ( !a2 )
  {
    if ( (*(_DWORD *)(v7 + 8) & 0x10) != 0 )
    {
      if ( v9 == 3 )
      {
        *(_DWORD *)(v7 + 32) = *(_DWORD *)(v7 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(v7 + 4)
                                                                                    / 0xBCu)
                                                                  + 1) & 0xF;
        goto LABEL_16;
      }
      goto LABEL_13;
    }
    if ( v9 != 3 )
    {
LABEL_13:
      v13 = *(_DWORD *)(v7 + 32) & 0xFFFFFF00 | 0x21;
      v14 = *(char *)(v7 + 31) + 1;
      *(_DWORD *)(v7 + 32) = v13;
      if ( v14 >= 6 )
        goto LABEL_16;
      v12 = v13 ^ (v13 ^ (v13 + 16)) & 0xF0;
      goto LABEL_15;
    }
    v10 = *(char *)(v7 + 31);
    v11 = *(_DWORD *)(v7 + 32) & 0xFFFFFF01 | (16 * (v6 - v10) - 16) & 0xF0 | 1;
    *(_DWORD *)(v7 + 32) = v11;
    if ( v6 <= 6 )
    {
      v12 = v11 & 0xFFFFFF0F | (v11 + (v10 != -1 ? 32 : 16)) & 0xF0;
LABEL_15:
      *(_DWORD *)(v7 + 32) = v12;
      goto LABEL_16;
    }
    if ( v6 == 7 && v10 != -1 )
    {
      v12 = v11 ^ (v11 ^ (v11 + 16)) & 0xF0;
      goto LABEL_15;
    }
  }
LABEL_16:
  v15 = *(char *)(v7 + 31);
  v16 = a2 + *(unsigned __int8 *)(v7 + 30);
  if ( v15 == -1 )
  {
    v15 = 7;
    if ( v16 )
      --v16;
    else
      v16 = 31;
  }
  v17 = *(_DWORD *)(v7 + 32);
  v18 = 0;
  if ( (v17 & 0xF) != 0 )
  {
    v19 = v15;
    do
    {
      v20 = sub_1C002AD2C(v4 + 4 * (v15 + 8LL * v16), v54, 7000LL, v8);
      v21 = *(_QWORD *)(v7 + 16);
      v23 = v19 + 8 * v22;
      v24 = v20 != 0 ? v5 : 0;
      v25 = *(_DWORD *)(v21 + 4 * v23 + 1024) + 1;
      v5 = 0;
      v26 = v25 <= 0x10;
      *(_DWORD *)(v21 + 4 * v23 + 1024) = v25;
      v27 = v15 + 1;
      if ( v26 )
        v5 = v24;
      v28 = v19 + 1;
      if ( v27 > 7 )
        v16 = ((_BYTE)v16 + 1) & 0x1F;
      v19 = 0LL;
      v15 = 0;
      if ( v27 <= 7 )
        v19 = v28;
      v17 = *(_DWORD *)(v7 + 32);
      ++v18;
      if ( v27 <= 7 )
        v15 = v27;
    }
    while ( v18 < (*(_DWORD *)(v7 + 32) & 0xFu) );
    v8 = 240LL;
  }
  if ( (v17 & 0xF0) != 0 )
  {
    v29 = (v17 & 0xF) + *(char *)(v7 + 31) + 1;
    v30 = 0;
    v31 = a2 + (unsigned int)*(unsigned __int8 *)(v7 + 30);
    do
    {
      v32 = (unsigned int)sub_1C002AD2C(v4 + 4 * (v29 + 8 * v31), v53, 7000LL, v8) != 0;
      v33 = v29 + 1;
      v5 &= -v32;
      if ( v29 + 1 > 7 )
        v31 = ((_BYTE)v31 + 1) & 0x1F;
      v17 = *(_DWORD *)(v7 + 32);
      ++v30;
      v29 = 0;
      if ( v33 <= 7 )
        v29 = v33;
    }
    while ( v30 < (unsigned __int8)v17 >> 4 );
    v8 = 240LL;
  }
  if ( (*(_DWORD *)(v7 + 8) & 0x10) != 0 )
  {
    v34 = *(char *)(v7 + 31);
    v35 = a2 + *(unsigned __int8 *)(v7 + 30);
    if ( v34 == -1 )
    {
      v34 = 7;
      if ( v35 )
        --v35;
      else
        v35 = 31;
    }
    v36 = 0;
    if ( (v17 & 0xF) != 0 )
    {
      v37 = 0;
      do
      {
        v38 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4) - v37;
        if ( (unsigned int)v38 > 0xBC )
          v38 = 188LL;
        v32 = (unsigned int)sub_1C002AD2C(v4 + 4 * (v34 + 8LL * v35), v38, 7000LL, v8) != 0;
        v39 = v34 + 1;
        v5 &= -v32;
        if ( v34 + 1 > 7 )
          v35 = ((_BYTE)v35 + 1) & 0x1F;
        ++v36;
        v37 += 188;
        v34 = 0;
        if ( v39 <= 7 )
          v34 = v39;
      }
      while ( v36 < (*(_DWORD *)(v7 + 32) & 0xFu) );
    }
  }
  else if ( (v17 & 0xF0) != 0 )
  {
    v40 = (v17 & 0xF) + *(char *)(v7 + 31) + 1;
    v41 = 0;
    v42 = a2 + (unsigned int)*(unsigned __int8 *)(v7 + 30);
    v43 = v40;
    do
    {
      v44 = 8 * v42 + v43;
      v45 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 4 * v44);
      if ( v45 < 0xBC )
      {
        v46 = 188 - v45;
        v47 = v46;
        v48 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4);
        if ( !(_DWORD)v46 )
          v47 = 0;
        if ( v47 >= v48 )
        {
          v46 = v48;
        }
        else if ( !(_DWORD)v46 )
        {
          v46 = 0LL;
        }
        v5 &= -((unsigned int)sub_1C002AD2C(v4 + 4 * (8 * v42 + v40), v46, 7000LL, 8 * v42) != 0);
      }
      v49 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4) < 0xBCu )
        v49 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4);
      v50 = v40 + 1;
      *(_DWORD *)(*(_QWORD *)(v7 + 16) + 4 * v44) += v49;
      v51 = v43 + 1;
      if ( v40 + 1 > 7 )
        v42 = ((_BYTE)v42 + 1) & 0x1F;
      v43 = 0LL;
      v40 = 0;
      if ( v50 <= 7 )
        v43 = v51;
      ++v41;
      if ( v50 <= 7 )
        v40 = v50;
    }
    while ( v41 < (unsigned __int8)*(_DWORD *)(v7 + 32) >> 4 );
  }
  return v5;
}
