/*
 * XREFs of HalpDmaNextContiguousPieceV3
 * Callers:
 *     HalpDmaNextContiguousPiece
 * Callees:
 *     HalpDmaGetAdapterCacheAlignment
 */

__int64 __fastcall HalpDmaNextContiguousPieceV3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6)
{
  unsigned __int64 v6; // r8
  _BYTE *v7; // rbx
  char v8; // r12
  unsigned __int64 v9; // r15
  bool v12; // bp
  unsigned int v13; // r11d
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  unsigned __int64 *v16; // r13
  unsigned __int64 *v17; // r14
  unsigned __int64 *v18; // rdx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // r13
  unsigned int v21; // r14d
  int v22; // ecx
  int AdapterCacheAlignment; // eax
  unsigned __int64 *v24; // rax
  unsigned int v25; // ecx
  _QWORD *v26; // r10
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned __int64 *v30; // [rsp+20h] [rbp-58h]
  char v31; // [rsp+80h] [rbp+8h]
  unsigned __int64 *v32; // [rsp+88h] [rbp+10h]
  unsigned __int64 v34; // [rsp+98h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 144);
  v7 = (_BYTE *)(a1 + 445);
  v8 = *(_BYTE *)(a1 + 153);
  v9 = v6 >> 12;
  v34 = v6;
  v31 = v8;
  v12 = !a5 && !*v7;
  v13 = a6;
  v14 = 4096 - (a4 & 0xFFF);
  v15 = v14;
  v16 = (unsigned __int64 *)(a2 + 8 * ((unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12) + 6LL));
  v17 = v16;
  v32 = v16;
  if ( *v16 > v9 )
  {
    goto LABEL_32;
  }
  if ( !v12 )
  {
    goto LABEL_9;
  }
  if ( (((unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1) & (unsigned int)a4) != 0 )
  {
LABEL_32:
    v15 = 0;
    goto LABEL_34;
  }
  v6 = v34;
LABEL_9:
  if ( v14 >= v13 )
  {
LABEL_28:
    if ( v15 > v13 )
    {
      v15 = v13;
      if ( v12 )
      {
        AdapterCacheAlignment = HalpDmaGetAdapterCacheAlignment(a1);
        if ( ((AdapterCacheAlignment - 1) & v13) != 0 )
        {
          v15 &= 0xFFFFF000;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v18 = v17 + 1;
      v19 = v17[1];
      v30 = v17 + 1;
      if ( v19 > v9 )
      {
        break;
      }
      v20 = *v17;
      if ( *v17 + 1 != v19 )
      {
        goto LABEL_27;
      }
      v21 = v13 - v15;
      if ( v13 - v15 > 0x1000 )
      {
        v21 = 4096;
      }
      if ( v6 < v21 + (v19 << 12) - 1 && *(_DWORD *)(a1 + 520) != 3 )
      {
LABEL_26:
        v8 = v31;
LABEL_27:
        v16 = v32;
        goto LABEL_28;
      }
      if ( !*v7 && !a5 )
      {
        v22 = HalpDmaGetAdapterCacheAlignment(a1) - 1;
        if ( (v22 & ((_DWORD)v19 << 12)) != 0 || (v22 & v21) != 0 )
        {
          goto LABEL_26;
        }
        v18 = v30;
        v6 = v34;
      }
      v8 = v31;
      if ( ((v20 ^ v19) & 0xFFFFFFFFFFF00000uLL) == 0 && (v31 == 1 || ((v20 ^ v19) & 0xFFFFFFFFFFFFFFF0uLL) == 0) )
      {
        v17 = v18;
        v15 += 4096;
        if ( v15 < v13 )
        {
          continue;
        }
      }
      goto LABEL_27;
    }
    v16 = v32;
  }
LABEL_34:
  if ( !*(_BYTE *)(a1 + 442) || !v13 || v15 )
  {
    return v15;
  }
  v24 = v16 + 1;
  v25 = v14;
  if ( v14 >= v13 )
  {
LABEL_40:
    if ( v25 > v13 )
    {
      v25 = v13;
    }
  }
  else
  {
    while ( *v24 > v9 )
    {
      v25 += 4096;
      ++v24;
      if ( v25 >= v13 )
      {
        goto LABEL_40;
      }
    }
  }
  v26 = *(_QWORD **)(a3 + 56);
  if ( v26 )
  {
    v27 = *v26 >> 12;
    while ( 1 )
    {
      v26 = (_QWORD *)v26[1];
      if ( v14 >= v25 )
      {
        break;
      }
      if ( !v26 )
      {
        return v14;
      }
      v28 = *v26 >> 12;
      if ( v28 != v27 + 1
        || ((v27 ^ v28) & 0xFFFFFFFFFFF00000uLL) != 0
        || v8 != 1 && ((v27 ^ v28) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
      {
        break;
      }
      v27 = *v26 >> 12;
      v14 += 4096;
    }
    if ( v14 > v25 )
    {
      return v25;
    }
  }
  else
  {
    return 0;
  }
  return v14;
}
