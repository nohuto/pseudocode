/*
 * XREFs of ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802BDCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180091BC0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x1802BD0E0 (--$_Emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std_ea_1802BD0E0.c)
 */

char __fastcall Microsoft::Diagnostics::DevHealthMonTenant::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __m128i *a7)
{
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __m128i *v13; // rax
  __m128i v14; // xmm1
  __m128i v16; // [rsp+30h] [rbp-20h] BYREF
  __m128i v17; // [rsp+40h] [rbp-10h] BYREF

  v9 = *a7;
  v16 = *(__m128i *)&off_180375F10;
  v17 = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v17.m128i_i64, v16.m128i_i64) )
  {
    v10 = *a2;
    v16.m128i_i64[1] = 3LL;
    v16.m128i_i64[0] = (__int64)L"UTC";
    v17 = v16;
    v16 = v10;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v16.m128i_i64, v17.m128i_i64) )
    {
      v11 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v17 = *a2;
      v12 = std::_Traits_find<std::char_traits<wchar_t>>(v17.m128i_i64[0], v11, 0LL, L"]", 1uLL);
      v13 = (__m128i *)std::wstring_view::substr(v17.m128i_i64, &v16, v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v14 = *v13;
      v16.m128i_i64[0] = v13->m128i_i64[0];
      a7 = (__m128i *)_mm_srli_si128(v14, 8).m128i_u64[0];
      std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Emplace<wchar_t const *,unsigned __int64>(
        (__int64 *)(a1 + 32),
        (__int64)&v17,
        (const void **)&v16,
        (unsigned __int64 *)&a7);
    }
  }
  return 0;
}
