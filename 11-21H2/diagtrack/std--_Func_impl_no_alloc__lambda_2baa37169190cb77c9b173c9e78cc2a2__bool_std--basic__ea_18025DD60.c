/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18025DD60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800718C0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180089A74 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rax
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 8) + 96LL;
  v6 = *a2;
  v4 = *(_QWORD *)(v3 + 16);
  if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    v3 = *(_QWORD *)v3;
  if ( std::_Traits_find<std::char_traits<wchar_t>>(v6.m128i_i64[0], v6.m128i_u64[1], 0LL, (unsigned __int16 *)v3, v4) != -1 )
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(__int64 **)(a1 + 16), &v6);
  return 1;
}
