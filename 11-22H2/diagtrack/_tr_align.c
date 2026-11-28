/*
 * XREFs of _tr_align @ 0x18015DA58
 * Callers:
 *     deflate @ 0x180034320 (deflate.c)
 * Callees:
 *     bi_flush @ 0x18015DC58 (bi_flush.c)
 */

__int64 __fastcall tr_align(__int64 a1)
{
  int v2; // ecx
  __int16 v3; // ax
  __int16 v4; // r8
  __int64 v5; // rdx
  __int16 v6; // ax
  __int64 v7; // rcx
  int v8; // edx
  __int16 v9; // r8
  __int16 v10; // bx
  __int64 v11; // rdx
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // r10
  unsigned __int16 v15; // r11
  int v16; // ecx
  __int64 result; // rax
  __int16 v18; // ax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int16 v21; // ax
  int v22; // edx
  __int16 v23; // r11
  __int64 v24; // rdx
  __int64 v25; // rcx

  v2 = *(_DWORD *)(a1 + 5908);
  v3 = 2 << v2;
  v4 = *(_WORD *)(a1 + 5904);
  if ( v2 <= 13 )
  {
    v8 = v2 + 3;
    v9 = v3 | v4;
    *(_DWORD *)(a1 + 5908) = v2 + 3;
  }
  else
  {
    v5 = *(unsigned int *)(a1 + 40);
    v6 = v4 | v3;
    v7 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5904) = v6;
    *(_BYTE *)(v5 + v7) = v6;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v7) = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 13;
    ++*(_DWORD *)(a1 + 40);
    v8 = *(_DWORD *)(a1 + 5908);
    v9 = 2u >> (16 - v7);
  }
  v10 = 0;
  if ( v8 <= 9 )
  {
    *(_DWORD *)(a1 + 5908) = v8 + 7;
  }
  else
  {
    v11 = *(unsigned int *)(a1 + 40);
    v12 = v9;
    v13 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5904) = v9;
    v9 = 0;
    *(_BYTE *)(v11 + v13) = v12;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 9;
  }
  *(_WORD *)(a1 + 5904) = v9;
  bi_flush(a1);
  v16 = *(_DWORD *)(v14 + 5908);
  result = (unsigned int)(*(_DWORD *)(v14 + 5900) - v16 + 11);
  if ( (int)result < 9 )
  {
    v18 = *(_WORD *)(v14 + 5904) | (v15 << v16);
    if ( v16 <= 13 )
    {
      v22 = v16 + 3;
      v23 = *(_WORD *)(v14 + 5904) | (v15 << v16);
      *(_DWORD *)(v14 + 5908) = v16 + 3;
    }
    else
    {
      v19 = *(unsigned int *)(v14 + 40);
      v20 = *(_QWORD *)(v14 + 16);
      *(_WORD *)(v14 + 5904) = v18;
      *(_BYTE *)(v19 + v20) = v18;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(v14 + 40) + *(_QWORD *)(v14 + 16)) = *(_BYTE *)(v14 + 5905);
      v21 = *(_WORD *)(v14 + 5908);
      *(_DWORD *)(v14 + 5908) -= 13;
      ++*(_DWORD *)(v14 + 40);
      v22 = *(_DWORD *)(v14 + 5908);
      v23 = v15 >> (16 - v21);
    }
    if ( v22 <= 9 )
    {
      v10 = v23;
      *(_DWORD *)(v14 + 5908) = v22 + 7;
    }
    else
    {
      v24 = *(unsigned int *)(v14 + 40);
      v25 = *(_QWORD *)(v14 + 16);
      *(_WORD *)(v14 + 5904) = v23;
      *(_BYTE *)(v24 + v25) = v23;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(v14 + 40) + *(_QWORD *)(v14 + 16)) = *(_BYTE *)(v14 + 5905);
      ++*(_DWORD *)(v14 + 40);
      *(_DWORD *)(v14 + 5908) -= 9;
    }
    *(_WORD *)(v14 + 5904) = v10;
    result = bi_flush(v14);
  }
  *(_DWORD *)(v14 + 5900) = 7;
  return result;
}
