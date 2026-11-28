/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180028140
 * Callers:
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180027FB4 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223E4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring_view>(
        __int64 *a1,
        __m128i *a2)
{
  __int64 *v2; // r14
  __int64 *v4; // rbp
  int v5; // r15d
  __int64 *v6; // r10
  __m128i v7; // xmm0
  _QWORD *v8; // r9
  unsigned __int64 v9; // r11
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  int v12; // eax
  _QWORD *v13; // rax
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // xmm0_8
  unsigned __int64 v16; // rcx
  char *v18; // r9
  unsigned __int16 v19; // dx
  __int64 v20; // r9
  unsigned __int16 v21; // dx

  v2 = (__int64 *)*a1;
  v4 = (__int64 *)*a1;
  v5 = 1;
  v6 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = *a2;
    do
    {
      v8 = v6 + 4;
      v9 = v6[6];
      if ( (unsigned __int64)v6[7] >= 8 )
        v8 = (_QWORD *)*v8;
      v10 = v6[6];
      v11 = (unsigned __int16 *)v7.m128i_i64[0];
      if ( v7.m128i_i64[1] < v9 )
        v10 = v7.m128i_i64[1];
      if ( v10 )
      {
        v18 = (char *)v8 - v7.m128i_i64[0];
        while ( 1 )
        {
          v19 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v18);
          if ( v19 < *v11 )
          {
            v12 = -1;
            goto LABEL_11;
          }
          if ( v19 > *v11 )
            break;
          if ( v10 == 1 )
            goto LABEL_8;
          --v10;
          ++v11;
        }
        v12 = 1;
LABEL_11:
        if ( v12 < 0 )
        {
LABEL_12:
          v6 = (__int64 *)v6[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v9 < v7.m128i_i64[1] )
          goto LABEL_12;
      }
      v4 = v6;
      v6 = (__int64 *)*v6;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
  {
    v13 = v4 + 4;
    v14 = v4[6];
    if ( (unsigned __int64)v4[7] >= 8 )
      v13 = (_QWORD *)*v13;
    v15 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v16 = v15;
    if ( v14 < v15 )
      v16 = v4[6];
    if ( v16 )
    {
      v20 = a2->m128i_i64[0] - (_QWORD)v13;
      while ( 1 )
      {
        v21 = *(_WORD *)((char *)v13 + v20);
        if ( v21 < *(_WORD *)v13 )
          break;
        if ( v21 > *(_WORD *)v13 )
          goto LABEL_33;
        if ( v16 == 1 )
          goto LABEL_20;
        --v16;
        v13 = (_QWORD *)((char *)v13 + 2);
      }
      v5 = -1;
LABEL_33:
      if ( v5 >= 0 )
        return v4;
    }
    else
    {
LABEL_20:
      if ( v15 >= v14 )
        return v4;
    }
  }
  return v2;
}
