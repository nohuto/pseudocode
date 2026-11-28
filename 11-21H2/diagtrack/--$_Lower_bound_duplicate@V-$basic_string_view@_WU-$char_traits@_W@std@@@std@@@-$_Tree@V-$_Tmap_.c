/*
 * XREFs of ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005E4A4
 * Callers:
 *     ?GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x18005DAB0 (-GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180183440 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$ba.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18005E510 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

char __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4)
{
  char v4; // r10
  __int64 v5; // rcx
  unsigned __int64 v6; // xmm1_8
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int64 v10; // r11

  v4 = 0;
  if ( !a2[1].m128i_i8[9] )
  {
    v5 = a3->m128i_i64[0];
    v6 = _mm_srli_si128(a2[2], 8).m128i_u64[0];
    v7 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v8 = a2[2].m128i_i64[0];
    if ( v6 < v7 )
      v7 = v6;
    v9 = std::_WChar_traits<wchar_t>::compare(v5, v8, v7, a4);
    if ( v9 )
    {
      if ( v9 < 0 )
        return v4;
      return 1;
    }
    if ( v10 >= v6 )
      return 1;
  }
  return v4;
}
