/*
 * XREFs of deflate_fast @ 0x1802DC520
 * Callers:
 *     <none>
 * Callees:
 *     _tr_flush_block @ 0x180035448 (_tr_flush_block.c)
 *     flush_pending @ 0x1800357E8 (flush_pending.c)
 *     fill_window @ 0x18014B994 (fill_window.c)
 *     longest_match @ 0x1802DCF58 (longest_match.c)
 */

__int64 __fastcall deflate_fast(__int64 a1, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  __int16 v12; // r8
  unsigned __int8 v13; // dl
  unsigned __int16 v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int8 *v16; // rcx
  unsigned int v17; // ecx
  BOOL v18; // r10d
  unsigned int v19; // eax
  unsigned int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v26; // rdx
  __int64 v27; // r9
  int v28; // ecx
  int v29; // r8d
  int v30; // r8d
  int v31; // ecx
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 result; // rax
  int v38; // eax
  __int64 v39; // rdx
  _QWORD *v40; // rcx

  v4 = 3;
  while ( 1 )
  {
    v5 = *(_DWORD *)(a1 + 156);
    if ( v5 < 0x106 )
    {
      fill_window((_QWORD **)a1);
      v5 = *(_DWORD *)(a1 + 156);
      if ( v5 < 0x106 && !a2 )
        return 0LL;
      if ( !v5 )
        break;
    }
    if ( v5 >= 3 )
    {
      v6 = *(_DWORD *)(a1 + 148);
      v7 = *(_QWORD *)(a1 + 104);
      v8 = *(_QWORD *)(a1 + 96);
      v9 = *(_DWORD *)(a1 + 124) & ((*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128)) ^ (unsigned int)*(unsigned __int8 *)(v6 + 2 + *(_QWORD *)(a1 + 80)));
      v10 = *(_DWORD *)(a1 + 76) & v6;
      *(_DWORD *)(a1 + 112) = v9;
      *(_WORD *)(v8 + 2 * v10) = *(_WORD *)(v7 + 2 * v9);
      v11 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96)
                                + 2LL * (unsigned int)(*(_DWORD *)(a1 + 76) & *(_DWORD *)(a1 + 148)));
      *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = *(_WORD *)(a1 + 148);
      if ( v11 )
      {
        if ( *(_DWORD *)(a1 + 148) - v11 <= (unsigned int)(*(_DWORD *)(a1 + 68) - 262) )
          *(_DWORD *)(a1 + 136) = longest_match(a1);
      }
    }
    if ( *(_DWORD *)(a1 + 136) < 3u )
    {
      v32 = *(unsigned __int8 *)(*(unsigned int *)(a1 + 148) + *(_QWORD *)(a1 + 80));
      *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v32;
      ++*(_WORD *)(a1 + 4 * v32 + 188);
      v33 = *(_DWORD *)(a1 + 5872);
      --*(_DWORD *)(a1 + 156);
      ++*(_DWORD *)(a1 + 148);
      v18 = *(_DWORD *)(a1 + 5876) == v33 - 1;
    }
    else
    {
      v12 = *(_WORD *)(a1 + 148) - *(_WORD *)(a1 + 152);
      v13 = *(_BYTE *)(a1 + 136);
      *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = v12;
      v13 -= 3;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v13;
      v14 = v12 - 1;
      ++*(_WORD *)(a1 + 4LL * length_code[v13] + 1216);
      v15 = v14;
      if ( v14 >= 0x100u )
      {
        v15 = (unsigned __int64)v14 >> 7;
        v16 = (unsigned __int8 *)&unk_1803CD120;
      }
      else
      {
        _mm_lfence();
        v16 = (unsigned __int8 *)&dist_code;
      }
      ++*(_WORD *)(a1 + 4LL * v16[v15] + 2480);
      v17 = *(_DWORD *)(a1 + 136);
      v18 = *(_DWORD *)(a1 + 5876) == *(_DWORD *)(a1 + 5872) - 1;
      v19 = *(_DWORD *)(a1 + 156) - v17;
      *(_DWORD *)(a1 + 156) = v19;
      if ( v17 > *(_DWORD *)(a1 + 168) || v19 < 3 )
      {
        v26 = *(_QWORD *)(a1 + 80);
        v27 = v17 + *(_DWORD *)(a1 + 148);
        v28 = *(_DWORD *)(a1 + 128);
        *(_DWORD *)(a1 + 148) = v27;
        *(_DWORD *)(a1 + 136) = 0;
        v29 = *(unsigned __int8 *)(v27 + v26);
        *(_DWORD *)(a1 + 112) = v29;
        v30 = v29 << v28;
        v31 = v27;
        *(_DWORD *)(a1 + 112) = *(_DWORD *)(a1 + 124) & (*(unsigned __int8 *)((unsigned int)(v27 + 1) + v26) ^ v30);
        goto LABEL_22;
      }
      *(_DWORD *)(a1 + 136) = v17 - 1;
      do
      {
        v20 = ++*(_DWORD *)(a1 + 148);
        v21 = *(_QWORD *)(a1 + 104);
        v22 = *(_QWORD *)(a1 + 96);
        v23 = *(_DWORD *)(a1 + 124) & ((*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128)) ^ (unsigned int)*(unsigned __int8 *)(v20 + 2 + *(_QWORD *)(a1 + 80)));
        v24 = *(_DWORD *)(a1 + 76) & v20;
        *(_DWORD *)(a1 + 112) = v23;
        *(_WORD *)(v22 + 2 * v24) = *(_WORD *)(v21 + 2 * v23);
        *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = *(_WORD *)(a1 + 148);
      }
      while ( (*(_DWORD *)(a1 + 136))-- != 1 );
      ++*(_DWORD *)(a1 + 148);
    }
    v31 = *(_DWORD *)(a1 + 148);
LABEL_22:
    if ( v18 )
    {
      v34 = *(_DWORD *)(a1 + 132);
      v35 = v34 < 0 ? 0LL : *(_QWORD *)(a1 + 80) + (unsigned int)v34;
      tr_flush_block(a1, v35, (unsigned int)(v31 - v34), 0);
      v36 = *(_QWORD **)a1;
      *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
      flush_pending((__int64)v36);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0LL;
    }
  }
  v38 = *(_DWORD *)(a1 + 132);
  if ( v38 < 0 )
    v39 = 0LL;
  else
    v39 = *(_QWORD *)(a1 + 80) + (unsigned int)v38;
  tr_flush_block(a1, v39, (unsigned int)(*(_DWORD *)(a1 + 148) - v38), a2 == 4);
  v40 = *(_QWORD **)a1;
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
  flush_pending((__int64)v40);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    if ( a2 != 4 )
      return 1;
    return v4;
  }
  else
  {
    result = 2LL;
    if ( a2 != 4 )
      return 0LL;
  }
  return result;
}
