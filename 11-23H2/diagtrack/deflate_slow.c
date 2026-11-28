/*
 * XREFs of deflate_slow @ 0x1802DC8F0
 * Callers:
 *     <none>
 * Callees:
 *     _tr_flush_block @ 0x180035448 (_tr_flush_block.c)
 *     flush_pending @ 0x1800357E8 (flush_pending.c)
 *     fill_window @ 0x18014B994 (fill_window.c)
 *     longest_match @ 0x1802DCF58 (longest_match.c)
 */

__int64 __fastcall deflate_slow(__int64 a1, int a2)
{
  unsigned int *v2; // r15
  unsigned int *v5; // rdi
  unsigned int v6; // ebp
  unsigned int v7; // esi
  unsigned int v8; // eax
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int16 v19; // r8
  unsigned int v20; // r13d
  unsigned __int16 v21; // r8
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int8 *v24; // rcx
  int v25; // ecx
  int v26; // r11d
  int v27; // r12d
  unsigned int v28; // r10d
  int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rdx
  int v34; // eax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  unsigned int v38; // eax
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rdx
  int v45; // eax
  __int64 v46; // rdx

  v2 = (unsigned int *)(a1 + 148);
  v5 = (unsigned int *)(a1 + 148);
  v6 = 3;
  v7 = 2;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 156);
    if ( v8 < 0x106 )
    {
      fill_window((_QWORD **)a1);
      v8 = *(_DWORD *)(a1 + 156);
      if ( v8 < 0x106 && !a2 )
        return 0LL;
      v5 = v2;
      if ( !v8 )
        break;
    }
    v9 = 0;
    if ( v8 >= 3 )
    {
      v10 = *(_QWORD *)(a1 + 104);
      v11 = *(_QWORD *)(a1 + 96);
      v12 = *(_DWORD *)(a1 + 124) & ((*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128)) ^ (unsigned int)*(unsigned __int8 *)(*v5 + 2 + *(_QWORD *)(a1 + 80)));
      v13 = *(_DWORD *)(a1 + 76) & *v5;
      *(_DWORD *)(a1 + 112) = v12;
      *(_WORD *)(v11 + 2 * v13) = *(_WORD *)(v10 + 2 * v12);
      v9 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 2LL * (*(_DWORD *)(a1 + 76) & *v5));
      *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = *(_WORD *)v5;
    }
    v14 = *(_DWORD *)(a1 + 136);
    v15 = 2;
    v16 = *(_DWORD *)(a1 + 152);
    *(_DWORD *)(a1 + 160) = v14;
    *(_DWORD *)(a1 + 140) = v16;
    *(_DWORD *)(a1 + 136) = 2;
    if ( v9 )
    {
      if ( v14 < *(_DWORD *)(a1 + 168) && *v5 - v9 <= *(_DWORD *)(a1 + 68) - 262 )
      {
        v17 = longest_match(a1);
        *(_DWORD *)(a1 + 136) = v17;
        v15 = v17;
        if ( v17 <= 5 )
        {
          if ( *(_DWORD *)(a1 + 176) == 1 || v17 == 3 && (v15 = 3, *v5 - *(_DWORD *)(a1 + 152) > 0x1000) )
          {
            *(_DWORD *)(a1 + 136) = 2;
            v15 = 2;
          }
        }
      }
    }
    v18 = *(_DWORD *)(a1 + 160);
    if ( v18 < 3 || v15 > v18 )
    {
      v38 = *v5;
      if ( *(_DWORD *)(a1 + 144) )
      {
        v39 = *(unsigned __int8 *)(v38 - 1 + *(_QWORD *)(a1 + 80));
        *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v39;
        ++*(_WORD *)(a1 + 4 * v39 + 188);
        if ( *(_DWORD *)(a1 + 5876) == *(_DWORD *)(a1 + 5872) - 1 )
        {
          v40 = *(_DWORD *)(a1 + 132);
          if ( v40 < 0 )
            v41 = 0LL;
          else
            v41 = *(_QWORD *)(a1 + 80) + (unsigned int)v40;
          tr_flush_block(a1, v41, *v5 - v40, 0);
          v42 = *(_QWORD **)a1;
          *(_DWORD *)(a1 + 132) = *v5;
          flush_pending((__int64)v42);
        }
        v43 = *(_QWORD **)a1;
        ++*v5;
        --*(_DWORD *)(a1 + 156);
        if ( !*((_DWORD *)v43 + 6) )
          return 0LL;
      }
      else
      {
        *(_DWORD *)(a1 + 144) = 1;
        --*(_DWORD *)(a1 + 156);
        *v5 = v38 + 1;
      }
    }
    else
    {
      v19 = *v5 - *(_WORD *)(a1 + 140) - 1;
      v20 = *v5 + *(_DWORD *)(a1 + 156) - 3;
      *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = v19;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v18 - 3;
      v21 = v19 - 1;
      v22 = length_code[(unsigned __int8)(v18 - 3)];
      ++*(_WORD *)(a1 + 4 * v22 + 1216);
      v23 = v21;
      if ( v21 >= 0x100u )
      {
        v23 = (unsigned __int64)v21 >> 7;
        v24 = (unsigned __int8 *)&unk_1803CD120;
      }
      else
      {
        _mm_lfence();
        v24 = (unsigned __int8 *)&dist_code;
      }
      ++*(_WORD *)(a1 + 4LL * v24[v23] + 2480);
      v25 = *(_DWORD *)(a1 + 160);
      v26 = *(_DWORD *)(a1 + 5872) - 1;
      v27 = *(_DWORD *)(a1 + 5876);
      *(_DWORD *)(a1 + 156) += 1 - v25;
      *(_DWORD *)(a1 + 160) = v25 - 2;
      do
      {
        v28 = *v5 + 1;
        *v5 = v28;
        if ( v28 <= v20 )
        {
          v29 = *(_DWORD *)(a1 + 76);
          v30 = *(_QWORD *)(a1 + 96);
          v31 = *(_DWORD *)(a1 + 124) & ((unsigned int)*(unsigned __int8 *)(v28 + 2 + *(_QWORD *)(a1 + 80)) ^ (*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128)));
          v32 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 112) = v31;
          *(_WORD *)(v30 + 2LL * (v28 & v29)) = *(_WORD *)(v32 + 2 * v31);
          *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = *(_WORD *)v5;
          v28 = *v5;
        }
      }
      while ( (*(_DWORD *)(a1 + 160))-- != 1 );
      *(_DWORD *)(a1 + 136) = 2;
      *(_DWORD *)(a1 + 144) = 0;
      *v5 = v28 + 1;
      if ( v27 == v26 )
      {
        v34 = *(_DWORD *)(a1 + 132);
        v35 = v34 < 0 ? 0LL : *(_QWORD *)(a1 + 80) + (unsigned int)v34;
        tr_flush_block(a1, v35, v28 + 1 - v34, 0);
        v36 = *(_QWORD **)a1;
        *(_DWORD *)(a1 + 132) = *v5;
        flush_pending((__int64)v36);
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
          return 0LL;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 144) )
  {
    v44 = *(unsigned __int8 *)(*v2 - 1 + *(_QWORD *)(a1 + 80));
    *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v44;
    ++*(_WORD *)(a1 + 4 * v44 + 188);
    *(_DWORD *)(a1 + 144) = 0;
  }
  v45 = *(_DWORD *)(a1 + 132);
  if ( v45 < 0 )
    v46 = 0LL;
  else
    v46 = *(_QWORD *)(a1 + 80) + (unsigned int)v45;
  tr_flush_block(a1, v46, *v2 - v45, a2 == 4);
  *(_DWORD *)(a1 + 132) = *v2;
  flush_pending(*(_QWORD *)a1);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    if ( a2 != 4 )
      return 1;
    return v6;
  }
  else
  {
    if ( a2 != 4 )
      return 0;
    return v7;
  }
}
