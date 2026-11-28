/*
 * XREFs of deflate_huff @ 0x18014B81C
 * Callers:
 *     deflate @ 0x180034320 (deflate.c)
 * Callees:
 *     _tr_flush_block @ 0x180035448 (_tr_flush_block.c)
 *     flush_pending @ 0x1800357E8 (flush_pending.c)
 *     fill_window @ 0x18014B994 (fill_window.c)
 */

__int64 __fastcall deflate_huff(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx

  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 156) )
    {
      fill_window(a1);
      if ( !*(_DWORD *)(a1 + 156) )
        break;
    }
    v4 = *(unsigned int *)(a1 + 148);
    v5 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 136) = 0;
    v6 = *(unsigned __int8 *)(v4 + v5);
    *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v6;
    ++*(_WORD *)(a1 + 4 * v6 + 188);
    LODWORD(v5) = *(_DWORD *)(a1 + 5872);
    v7 = *(_DWORD *)(a1 + 148) + 1;
    --*(_DWORD *)(a1 + 156);
    *(_DWORD *)(a1 + 148) = v7;
    if ( *(_DWORD *)(a1 + 5876) == (_DWORD)v5 - 1 )
    {
      v8 = *(_DWORD *)(a1 + 132);
      v9 = v8 < 0 ? 0LL : *(_QWORD *)(a1 + 80) + (unsigned int)v8;
      tr_flush_block(a1, v9, (unsigned int)(v7 - v8), 0);
      v10 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
      flush_pending(v10);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0LL;
    }
  }
  if ( !a2 )
    return 0LL;
  v12 = *(_DWORD *)(a1 + 132);
  if ( v12 < 0 )
    v13 = 0LL;
  else
    v13 = *(_QWORD *)(a1 + 80) + (unsigned int)v12;
  tr_flush_block(a1, v13, (unsigned int)(*(_DWORD *)(a1 + 148) - v12), a2 == 4);
  v14 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
  flush_pending(v14);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    result = 3LL;
    if ( a2 != 4 )
      return 1LL;
  }
  else
  {
    result = 2LL;
    if ( a2 != 4 )
      return 0LL;
  }
  return result;
}
