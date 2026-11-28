/*
 * XREFs of send_all_trees @ 0x180136184
 * Callers:
 *     _tr_flush_block @ 0x18008836C (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x18011F390 (send_tree.c)
 */

void __fastcall send_all_trees(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v4; // r11
  int v6; // ecx
  unsigned __int16 v8; // r9
  __int16 v10; // r8
  int v11; // edx
  __int16 v12; // r9
  unsigned __int16 v13; // r8
  char v14; // cl
  int v15; // r10d
  __int16 v16; // r8
  unsigned __int16 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int16 v20; // ax
  int v21; // edx
  __int16 v22; // r9
  unsigned __int8 *v23; // r9
  __int64 v24; // r10
  __int64 v25; // rax
  char v26; // cl
  unsigned __int16 v27; // r8
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rdx
  __int16 v31; // ax
  __int64 v32; // rcx
  __int16 v33; // ax
  __int64 v34; // rdx
  __int16 v35; // ax
  __int64 v36; // rcx
  __int16 v37; // ax

  v4 = a4;
  v6 = *(_DWORD *)(a1 + 5908);
  v8 = a2 - 257;
  v10 = *(_WORD *)(a1 + 5904);
  if ( v6 > 11 )
  {
    v34 = *(unsigned int *)(a1 + 40);
    v35 = v8 << v6;
    v36 = *(_QWORD *)(a1 + 16);
    v37 = v10 | v35;
    *(_WORD *)(a1 + 5904) = v37;
    *(_BYTE *)(v34 + v36) = v37;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v36) = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 11;
    ++*(_DWORD *)(a1 + 40);
    v11 = *(_DWORD *)(a1 + 5908);
    v12 = v8 >> (16 - v36);
  }
  else
  {
    v11 = v6 + 5;
    *(_DWORD *)(a1 + 5908) = v6 + 5;
    v12 = v10 | (v8 << v6);
  }
  *(_WORD *)(a1 + 5904) = v12;
  v13 = a3 - 1;
  v14 = v11;
  if ( v11 > 11 )
  {
    v30 = *(unsigned int *)(a1 + 40);
    v31 = v13 << v14;
    v32 = *(_QWORD *)(a1 + 16);
    v33 = v12 | v31;
    *(_WORD *)(a1 + 5904) = v33;
    *(_BYTE *)(v30 + v32) = v33;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v32) = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 11;
    ++*(_DWORD *)(a1 + 40);
    v15 = *(_DWORD *)(a1 + 5908);
    v16 = v13 >> (16 - v32);
  }
  else
  {
    v15 = v11 + 5;
    *(_DWORD *)(a1 + 5908) = v11 + 5;
    v16 = v12 | (v13 << v11);
  }
  *(_WORD *)(a1 + 5904) = v16;
  v17 = v4 - 4;
  if ( v15 <= 12 )
  {
    v21 = v15 + 4;
    *(_DWORD *)(a1 + 5908) = v15 + 4;
    v22 = v16 | (v17 << v15);
  }
  else
  {
    v18 = *(unsigned int *)(a1 + 40);
    v19 = *(_QWORD *)(a1 + 16);
    v20 = v16 | (v17 << v15);
    *(_WORD *)(a1 + 5904) = v20;
    *(_BYTE *)(v18 + v19) = v20;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v19) = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 12;
    ++*(_DWORD *)(a1 + 40);
    v21 = *(_DWORD *)(a1 + 5908);
    v22 = v17 >> (16 - v19);
  }
  *(_WORD *)(a1 + 5904) = v22;
  if ( (int)v4 > 0 )
  {
    v23 = byte_180359DA0;
    v24 = v4;
    do
    {
      v25 = *v23;
      v26 = v21;
      if ( v21 > 13 )
      {
        v27 = *(_WORD *)(a1 + 4 * v25 + 2726);
        v28 = *(unsigned int *)(a1 + 40);
        *(_WORD *)(a1 + 5904) |= v27 << v26;
        *(_BYTE *)(v28 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        v29 = 16 - *(_BYTE *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5908) -= 13;
        v21 = *(_DWORD *)(a1 + 5908);
        *(_WORD *)(a1 + 5904) = v27 >> v29;
      }
      else
      {
        *(_WORD *)(a1 + 5904) |= *(_WORD *)(a1 + 4 * v25 + 2726) << v21;
        v21 += 3;
        *(_DWORD *)(a1 + 5908) = v21;
      }
      ++v23;
      --v24;
    }
    while ( v24 );
  }
  send_tree(a1, a1 + 188, a2 - 1);
  send_tree(a1, a1 + 2480, a3 - 1);
}
