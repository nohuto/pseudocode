/*
 * XREFs of ??$?0AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV01@AEAV01@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@22@Z @ 0x180273A7C
 * Callers:
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@AEAV12@@?$_Tree@V?$_Tset_traits@VStringPattern@Diagnostics@Microsoft@@U?$less@VStringPattern@Diagnostics@Microsoft@@@std@@V?$allocator@VStringPattern@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@00@Z @ 0x180273BBC (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@AEAV12@@-$_Tree@V-$_Ts.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x18018EED8 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
 *     ?ConstructLPSArray@StringPattern@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027C17C (-ConstructLPSArray@StringPattern@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        __m128i *a6)
{
  _QWORD *v9; // rax
  Microsoft::Diagnostics::StringPattern *v10; // rdi
  __m128i v11; // xmm6
  __int64 i; // rcx
  __m128i v14; // [rsp+30h] [rbp-58h] BYREF
  __m128i v15; // [rsp+40h] [rbp-48h] BYREF
  __m128i v16; // [rsp+50h] [rbp-38h] BYREF
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF

  *a1 = a2;
  a1[1] = 0LL;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x98uLL);
  a1[1] = v9;
  v10 = (Microsoft::Diagnostics::StringPattern *)(v9 + 4);
  v16 = *a6;
  v15 = *a5;
  v14 = *a4;
  v11 = v14;
  std::wstring::wstring(v9 + 4, &v14);
  std::wstring::wstring((_QWORD *)v10 + 4, &v15);
  std::wstring::wstring((_QWORD *)v10 + 8, &v16);
  v17 = 0LL;
  std::vector<unsigned __int64>::vector<unsigned __int64>((_QWORD *)v10 + 12, _mm_srli_si128(v11, 8).m128i_u64[0], &v17);
  Microsoft::Diagnostics::StringPattern::ConstructLPSArray(v10);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
