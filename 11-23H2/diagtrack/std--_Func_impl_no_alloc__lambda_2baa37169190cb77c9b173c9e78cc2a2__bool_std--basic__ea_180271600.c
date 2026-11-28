/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180271600
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x18008E1C0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_TAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015D850 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  _QWORD *v3; // rcx
  unsigned __int16 **v4; // rax
  __m128i v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF

  v3 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 96LL);
  v6 = *a2;
  v4 = (unsigned __int16 **)std::wstring::operator std::wstring_view(v3, &v7);
  if ( std::_Traits_find<std::char_traits<wchar_t>>(
         v6.m128i_i64[0],
         _mm_srli_si128(v6, 8).m128i_u64[0],
         0LL,
         *v4,
         _mm_srli_si128(*(__m128i *)v4, 8).m128i_u64[0]) != -1 )
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(_QWORD **)(a1 + 16), &v6);
  return 1;
}
