/*
 * XREFs of ??$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_W@Z @ 0x1800A44B4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A3FB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x1802F37C4 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [9]>(__int64 *a1, unsigned int a2, __m128i *a3, _WORD *a4)
{
  unsigned int v4; // r10d
  unsigned int v6; // r11d
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  unsigned int i; // edx
  unsigned __int64 v11; // xmm0_8
  unsigned __int64 v12; // r8
  _WORD *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r8
  int v16; // esi
  __int64 v17; // rax
  unsigned int j; // edx
  __int64 v19; // r11
  _WORD *v20; // rax
  __int64 v21; // rdi

  v4 = 0;
  v6 = 0;
  if ( !*((_DWORD *)a1 + 2) )
    return v6;
  v7 = *a1;
  if ( *(_BYTE *)(v7 + 4LL * a2 + 7) < 0xFEu )
    goto LABEL_16;
  v8 = *(_DWORD *)(v7 + 4LL * a2 + 8);
  v9 = a2 + ((2 * (*(_DWORD *)(v7 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_16;
  for ( i = *(_DWORD *)(v7 + 4 * v9); ; i = *(_DWORD *)(v7 + 4LL * i) )
  {
    if ( *(_BYTE *)(v7 + 4LL * i + 7) == 0xFD )
      goto LABEL_13;
    v11 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v12 = v11;
    if ( (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFFLL) != v11 )
      goto LABEL_13;
    v13 = (_WORD *)a3->m128i_i64[0];
    if ( !v11 )
      break;
    v14 = v7 + 12 + 4LL * i - a3->m128i_i64[0];
    while ( *(_WORD *)((char *)v13 + v14) >= *v13 && *(_WORD *)((char *)v13 + v14) <= *v13 )
    {
      if ( v12 == 1 )
        goto LABEL_15;
      --v12;
      ++v13;
    }
LABEL_13:
    if ( i == v8 )
      goto LABEL_16;
  }
LABEL_15:
  v6 = i;
LABEL_16:
  if ( v6 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a4[v15] );
    if ( *(_BYTE *)(v7 + 4LL * v6 + 7) >= 0xFEu )
    {
      v16 = *(_DWORD *)(v7 + 4LL * v6 + 8);
      v17 = v6 + ((2 * (*(_DWORD *)(v7 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v17 != v16 )
      {
        for ( j = *(_DWORD *)(v7 + 4 * v17); ; j = *(_DWORD *)(v7 + 4LL * j) )
        {
          if ( *(_BYTE *)(v7 + 4LL * j + 7) != 0xFD && (*(_DWORD *)(v7 + 4LL * j + 4) & 0xFFFFFFLL) == v15 )
          {
            v19 = v15;
            v20 = a4;
            if ( !v15 )
              return j;
            v21 = v7 + 12 + 4LL * j - (_QWORD)a4;
            while ( *(_WORD *)((char *)v20 + v21) >= *v20 && *(_WORD *)((char *)v20 + v21) <= *v20 )
            {
              if ( v19 == 1 )
                return j;
              --v19;
              ++v20;
            }
          }
          if ( j == v16 )
            return v4;
        }
      }
    }
    return v4;
  }
  return v6;
}
