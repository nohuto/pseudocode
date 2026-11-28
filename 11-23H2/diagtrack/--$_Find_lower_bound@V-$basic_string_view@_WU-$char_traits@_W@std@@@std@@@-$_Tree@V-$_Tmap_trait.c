/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180083168
 * Callers:
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180083BB8 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802AA574 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_ea_1802AA574.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180081890 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Find_lower_bound<std::wstring_view>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3)
{
  __int64 v3; // rax
  __m128i *v6; // r11
  __m128i v7; // xmm1
  __m128i **v8; // r11
  int v9; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v6 = *(__m128i **)(v3 + 8);
  *(_QWORD *)a2 = v6;
  while ( !v6[1].m128i_i8[9] )
  {
    v7 = *a3;
    *(_QWORD *)a2 = v6;
    if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                v6[2].m128i_i64[0],
                _mm_srli_si128(v6[2], 8).m128i_u64[0],
                (unsigned __int16 *)v7.m128i_i64[0],
                _mm_srli_si128(v7, 8).m128i_u64[0]) >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v8;
      v9 = 1;
      v6 = *v8;
    }
    else
    {
      v6 = v8[2];
      v9 = 0;
    }
    *(_DWORD *)(a2 + 8) = v9;
  }
  return a2;
}
