/*
 * XREFs of deflate_stored @ 0x1802DCDA0
 * Callers:
 *     deflate @ 0x180034320 (deflate.c)
 * Callees:
 *     _tr_flush_block @ 0x180035448 (_tr_flush_block.c)
 *     flush_pending @ 0x1800357E8 (flush_pending.c)
 *     fill_window @ 0x18014B994 (fill_window.c)
 */

__int64 __fastcall deflate_stored(__int64 a1, int a2)
{
  unsigned int v2; // esi
  unsigned int v5; // ecx
  int v6; // edx
  bool v7; // zf
  unsigned int v8; // edx
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 result; // rax
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rcx

  v2 = 0xFFFF;
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 5) < 0xFFFF )
    v2 = *(_DWORD *)(a1 + 24) - 5;
  while ( 1 )
  {
    v5 = *(_DWORD *)(a1 + 156);
    if ( v5 <= 1 )
    {
      fill_window((_QWORD **)a1);
      v5 = *(_DWORD *)(a1 + 156);
      if ( !v5 )
        break;
    }
    v6 = *(_DWORD *)(a1 + 148);
    v7 = v5 + v6 == 0;
    v8 = v5 + v6;
    *(_DWORD *)(a1 + 156) = 0;
    v9 = *(unsigned int *)(a1 + 132);
    *(_DWORD *)(a1 + 148) = v8;
    v10 = v9 + v2;
    if ( !v7 && v8 < v10
      || ((*(_DWORD *)(a1 + 148) = v10, *(_DWORD *)(a1 + 156) = v8 - v10, (int)v9 < 0)
        ? (v11 = 0LL)
        : (v11 = *(_QWORD *)(a1 + 80) + v9),
          tr_flush_block(a1, v11, v2, 0),
          v12 = *(_QWORD **)a1,
          *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148),
          flush_pending((__int64)v12),
          *(_DWORD *)(*(_QWORD *)a1 + 24LL)) )
    {
      v13 = *(_DWORD *)(a1 + 132);
      v14 = (unsigned int)(*(_DWORD *)(a1 + 148) - v13);
      if ( (unsigned int)v14 < *(_DWORD *)(a1 + 68) - 262 )
        continue;
      v15 = v13 < 0 ? 0LL : *(_QWORD *)(a1 + 80) + (unsigned int)v13;
      tr_flush_block(a1, v15, v14, 0);
      v16 = *(_QWORD **)a1;
      *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
      flush_pending((__int64)v16);
      if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        continue;
    }
    return 0LL;
  }
  if ( !a2 )
    return 0LL;
  v18 = *(_DWORD *)(a1 + 132);
  if ( v18 < 0 )
    v19 = 0LL;
  else
    v19 = *(_QWORD *)(a1 + 80) + (unsigned int)v18;
  tr_flush_block(a1, v19, (unsigned int)(*(_DWORD *)(a1 + 148) - v18), a2 == 4);
  v20 = *(_QWORD **)a1;
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
  flush_pending((__int64)v20);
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
