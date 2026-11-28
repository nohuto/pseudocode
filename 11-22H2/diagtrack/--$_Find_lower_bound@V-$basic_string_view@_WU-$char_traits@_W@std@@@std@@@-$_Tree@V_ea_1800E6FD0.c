/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800E6FD0
 * Callers:
 *     ?GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800E6F00 (-GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180173248 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$ba.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_lower_bound<std::wstring_view>(
        __int64 a1,
        __int64 a2,
        __m128i *a3)
{
  __int64 v3; // rax
  __m128i *v5; // rcx
  int v6; // eax
  int v7; // eax
  __m128i v8; // xmm2
  _WORD *v9; // rax
  unsigned __int64 v10; // xmm0_8
  unsigned __int64 v11; // xmm1_8
  unsigned __int64 v12; // r8
  __int64 v14; // r9
  __m128i v15; // [rsp+0h] [rbp-18h]

  v3 = Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v5 = *(__m128i **)(v3 + 8);
  *(_QWORD *)a2 = v5;
  while ( !v5[1].m128i_i8[9] )
  {
    v8 = *a3;
    *(_QWORD *)a2 = v5;
    v9 = (_WORD *)v8.m128i_i64[0];
    v15 = v5[2];
    v10 = _mm_srli_si128(v8, 8).m128i_u64[0];
    v11 = _mm_srli_si128(v15, 8).m128i_u64[0];
    v12 = v10;
    if ( v10 >= v11 )
      v12 = v11;
    if ( v12 )
    {
      v14 = v15.m128i_i64[0] - v8.m128i_i64[0];
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v9 + v14) > *v9 )
        {
          v6 = 1;
          goto LABEL_3;
        }
        if ( *(_WORD *)((char *)v9 + v14) < *v9 )
          break;
        if ( v12 == 1 )
          goto LABEL_10;
        --v12;
        ++v9;
      }
      v6 = -1;
LABEL_3:
      if ( v6 < 0 )
      {
LABEL_4:
        v5 = (__m128i *)v5[1].m128i_i64[0];
        v7 = 0;
        goto LABEL_5;
      }
    }
    else
    {
LABEL_10:
      if ( v11 < v10 )
        goto LABEL_4;
    }
    *(_QWORD *)(a2 + 16) = v5;
    v7 = 1;
    v5 = (__m128i *)v5->m128i_i64[0];
LABEL_5:
    *(_DWORD *)(a2 + 8) = v7;
  }
  return a2;
}
