/*
 * XREFs of sub_180014C28 @ 0x180014C28
 * Callers:
 *     sub_180013628 @ 0x180013628 (sub_180013628.c)
 * Callees:
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     sub_180014DB0 @ 0x180014DB0 (sub_180014DB0.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 */

__int64 __fastcall sub_180014C28(__int64 **a1)
{
  __int64 v1; // rdi
  unsigned int v3; // r13d
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbp
  __int64 v10; // rax
  _DWORD *v11; // r9
  __int16 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v17; // r12
  __int64 v18; // rax
  __int16 v19; // r10
  __int64 v20; // r11
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // rbx
  __int64 v25; // rbx

  v1 = qword_180383710;
  v3 = 0;
  v4 = **a1 + 16LL * *(unsigned int *)a1[1];
  do
  {
    v5 = *(_DWORD *)(v1 + 16) >> 3;
    LOBYTE(v5) = (*(_DWORD *)(v1 + 16) & 8) != 0;
    if ( (unsigned __int8)sub_180014DB0(*(unsigned int *)a1[2], v5) )
    {
      v9 = *(_QWORD *)(v1 + 40);
      if ( v9 )
      {
        if ( (_BYTE)v7 )
        {
          v17 = **a1;
          *(_QWORD *)(v17 + 16LL * v3) = v4;
          v18 = sub_180014D78(*(_QWORD *)(v1 + 88), v6, v7, v8);
          v21 = v20;
          do
            ++v21;
          while ( *(_WORD *)(v18 + 2 * v21) != v19 );
          v22 = v21 + 1;
          sub_180022D30(v4, v22, v18);
          v23 = v4 + 2 * v22;
          v24 = -1LL;
          *(_QWORD *)(v17 + 16LL * v3 + 8) = v23;
          do
            ++v24;
          while ( *(_WORD *)(v9 + 2 * v24) );
          v25 = v24 + 1;
          sub_180022D30(v23, v25, v9);
          v4 = v23 + 2 * v25;
          ++v3;
        }
        else
        {
          v10 = sub_180014D78(*(_QWORD *)(v1 + 88), v6, v7, a1[3]);
          v14 = v13;
          do
            ++v14;
          while ( *(_WORD *)(v10 + 2 * v14) != v12 );
          v15 = v13;
          do
            ++v15;
          while ( *(_WORD *)(v9 + 2 * v15) != v12 );
          *v11 += 2 * (v15 + v14) + 20;
          ++*(_DWORD *)a1[1];
        }
      }
    }
    v1 = *(_QWORD *)(v1 + 8);
  }
  while ( v1 );
  return 0LL;
}
