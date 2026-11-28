/*
 * XREFs of send_all_trees @ 0x1800E9028
 * Callers:
 *     _tr_flush_block @ 0x180035448 (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x1800CC860 (send_tree.c)
 */

void __fastcall send_all_trees(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v5; // rsi
  int v6; // ecx
  unsigned __int16 v8; // r9
  __int16 v10; // r11
  _DWORD *v11; // r10
  __int64 *v12; // rdi
  int v13; // edx
  __int16 v14; // r9
  unsigned __int16 v15; // r8
  char v16; // cl
  int v17; // r11d
  __int16 v18; // r8
  unsigned __int16 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int16 v22; // ax
  int v23; // edx
  __int16 v24; // r9
  unsigned __int8 *v25; // r11
  __int64 v26; // rbp
  __int64 v27; // rax
  char v28; // cl
  int v29; // esi
  unsigned __int16 v30; // r8
  __int64 v31; // rdx
  __int16 v32; // ax
  __int64 v33; // rcx
  __int16 v34; // ax
  __int64 v35; // rdx
  __int16 v36; // ax
  __int64 v37; // rcx
  __int16 v38; // ax
  __int64 v39; // rdx
  __int16 v40; // ax
  __int64 v41; // rcx
  __int16 v42; // ax

  v5 = a4;
  v6 = *(_DWORD *)(a1 + 5908);
  v8 = a2 - 257;
  v10 = *(_WORD *)(a1 + 5904);
  v11 = (_DWORD *)(a1 + 40);
  v12 = (__int64 *)(a1 + 16);
  if ( v6 > 11 )
  {
    v39 = (unsigned int)*v11;
    v40 = v8 << v6;
    v41 = *v12;
    v42 = v10 | v40;
    *(_WORD *)(a1 + 5904) = v42;
    *(_BYTE *)(v39 + v41) = v42;
    *(_BYTE *)((unsigned int)++*v11 + *v12) = *(_BYTE *)(a1 + 5905);
    LOWORD(v41) = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 11;
    ++*v11;
    v13 = *(_DWORD *)(a1 + 5908);
    v14 = v8 >> (16 - v41);
  }
  else
  {
    v13 = v6 + 5;
    *(_DWORD *)(a1 + 5908) = v6 + 5;
    v14 = v10 | (v8 << v6);
  }
  v15 = a3 - 1;
  v16 = v13;
  if ( v13 > 11 )
  {
    v35 = (unsigned int)*v11;
    v36 = v15 << v16;
    v37 = *v12;
    v38 = v14 | v36;
    *(_WORD *)(a1 + 5904) = v38;
    *(_BYTE *)(v35 + v37) = v38;
    *(_BYTE *)((unsigned int)++*v11 + *v12) = *(_BYTE *)(a1 + 5905);
    LOWORD(v37) = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 11;
    ++*v11;
    v17 = *(_DWORD *)(a1 + 5908);
    v18 = v15 >> (16 - v37);
  }
  else
  {
    v17 = v13 + 5;
    *(_DWORD *)(a1 + 5908) = v13 + 5;
    v18 = v14 | (v15 << v13);
  }
  v19 = v5 - 4;
  if ( v17 <= 12 )
  {
    v23 = v17 + 4;
    *(_DWORD *)(a1 + 5908) = v17 + 4;
    v24 = v18 | (v19 << v17);
  }
  else
  {
    v20 = (unsigned int)*v11;
    v21 = *v12;
    v22 = v18 | (v19 << v17);
    *(_WORD *)(a1 + 5904) = v22;
    *(_BYTE *)(v20 + v21) = v22;
    *(_BYTE *)((unsigned int)++*v11 + *v12) = *(_BYTE *)(a1 + 5905);
    LOWORD(v21) = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 12;
    ++*v11;
    v23 = *(_DWORD *)(a1 + 5908);
    v24 = v19 >> (16 - v21);
  }
  *(_WORD *)(a1 + 5904) = v24;
  if ( (int)v5 > 0 )
  {
    v25 = byte_1803973D8;
    v26 = v5;
    do
    {
      v27 = *v25;
      v28 = v23;
      if ( v23 > 13 )
      {
        v30 = *(_WORD *)(a1 + 4 * v27 + 2726);
        v31 = (unsigned int)*v11;
        v32 = v30 << v28;
        v33 = *v12;
        v34 = v24 | v32;
        *(_WORD *)(a1 + 5904) = v34;
        *(_BYTE *)(v31 + v33) = v34;
        *(_BYTE *)((unsigned int)++*v11 + *v12) = *(_BYTE *)(a1 + 5905);
        LOWORD(v33) = *(_WORD *)(a1 + 5908);
        *(_DWORD *)(a1 + 5908) -= 13;
        ++*v11;
        v29 = *(_DWORD *)(a1 + 5908);
        v24 = v30 >> (16 - v33);
      }
      else
      {
        v29 = v23 + 3;
        v24 |= *(_WORD *)(a1 + 4 * v27 + 2726) << v23;
        *(_DWORD *)(a1 + 5908) = v23 + 3;
      }
      ++v25;
      *(_WORD *)(a1 + 5904) = v24;
      v23 = v29;
      --v26;
    }
    while ( v26 );
  }
  send_tree(a1, a1 + 188, a2 - 1);
  send_tree(a1, a1 + 2480, a3 - 1);
}
