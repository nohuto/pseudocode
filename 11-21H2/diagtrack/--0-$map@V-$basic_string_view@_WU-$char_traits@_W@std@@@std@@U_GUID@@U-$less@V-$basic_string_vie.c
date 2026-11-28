/*
 * XREFs of ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@1@@Z @ 0x180170724
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap__ @ 0x180012690 (_dynamic_initializer_for__Microsoft--Diagnostics--AsimovSyntheticEvent--m_namespaceToProviderGui.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@1@@Z @ 0x18018334C (--$_Emplace_hint@AEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U_GUID@@@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::map<std::wstring_view,_GUID>::map<std::wstring_view,_GUID>(__int64 a1, __m128i *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  __m128i v5; // xmm0
  __int64 v6; // rbx
  unsigned __int64 v7; // rsi

  Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap = 0LL;
  qword_180407F40 = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap = (__int64)v4;
  v5 = *a2;
  v6 = a2->m128i_i64[0];
  v7 = _mm_srli_si128(v5, 8).m128i_u64[0];
  while ( v6 != v7 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Emplace_hint<std::pair<std::wstring_view const,_GUID> const &>(
      v3,
      v4,
      v6);
    v6 += 32LL;
  }
  return &Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
}
