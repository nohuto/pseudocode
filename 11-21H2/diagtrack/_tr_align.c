/*
 * XREFs of _tr_align @ 0x180170C08
 * Callers:
 *     deflate @ 0x1800872F0 (deflate.c)
 * Callees:
 *     bi_flush @ 0x180170E08 (bi_flush.c)
 */

__int64 __fastcall tr_align(__int64 a1)
{
  int v2; // ecx
  __int16 v3; // ax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r8d
  __int16 v7; // dx
  __int16 v8; // bx
  __int64 v9; // r10
  unsigned __int16 v10; // r11
  int v11; // ecx
  __int64 result; // rax
  __int16 v13; // ax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int16 v16; // ax
  int v17; // edx
  __int16 v18; // r11

  v2 = *(_DWORD *)(a1 + 5908);
  v3 = *(_WORD *)(a1 + 5904) | (2 << v2);
  if ( v2 <= 13 )
  {
    v6 = v2 + 3;
    v7 = *(_WORD *)(a1 + 5904) | (2 << v2);
    *(_DWORD *)(a1 + 5908) = v2 + 3;
  }
  else
  {
    v4 = *(unsigned int *)(a1 + 40);
    v5 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5904) = v3;
    *(_BYTE *)(v4 + v5) = v3;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v5) = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 13;
    ++*(_DWORD *)(a1 + 40);
    v6 = *(_DWORD *)(a1 + 5908);
    v7 = 2u >> (16 - v5);
  }
  v8 = 0;
  *(_WORD *)(a1 + 5904) = v7;
  if ( v6 <= 9 )
  {
    *(_DWORD *)(a1 + 5908) = v6 + 7;
  }
  else
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v7 = 0;
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 9;
  }
  *(_WORD *)(a1 + 5904) = v7;
  bi_flush(a1);
  v11 = *(_DWORD *)(v9 + 5908);
  result = (unsigned int)(*(_DWORD *)(v9 + 5900) - v11 + 11);
  if ( (int)result < 9 )
  {
    v13 = *(_WORD *)(v9 + 5904) | (v10 << v11);
    if ( v11 <= 13 )
    {
      v17 = v11 + 3;
      v18 = *(_WORD *)(v9 + 5904) | (v10 << v11);
      *(_DWORD *)(v9 + 5908) = v11 + 3;
    }
    else
    {
      v14 = *(unsigned int *)(v9 + 40);
      v15 = *(_QWORD *)(v9 + 16);
      *(_WORD *)(v9 + 5904) = v13;
      *(_BYTE *)(v14 + v15) = v13;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(v9 + 40) + *(_QWORD *)(v9 + 16)) = *(_BYTE *)(v9 + 5905);
      v16 = *(_WORD *)(v9 + 5908);
      *(_DWORD *)(v9 + 5908) -= 13;
      ++*(_DWORD *)(v9 + 40);
      v17 = *(_DWORD *)(v9 + 5908);
      v18 = v10 >> (16 - v16);
    }
    *(_WORD *)(v9 + 5904) = v18;
    if ( v17 <= 9 )
    {
      v8 = v18;
      *(_DWORD *)(v9 + 5908) = v17 + 7;
    }
    else
    {
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v9 + 40))++ + *(_QWORD *)(v9 + 16)) = v18;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v9 + 40))++ + *(_QWORD *)(v9 + 16)) = *(_BYTE *)(v9 + 5905);
      *(_DWORD *)(v9 + 5908) -= 9;
    }
    *(_WORD *)(v9 + 5904) = v8;
    result = bi_flush(v9);
  }
  *(_DWORD *)(v9 + 5900) = 7;
  return result;
}
