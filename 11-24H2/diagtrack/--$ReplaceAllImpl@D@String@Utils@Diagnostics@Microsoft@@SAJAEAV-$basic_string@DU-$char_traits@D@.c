/*
 * XREFs of ??$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1_N@Z @ 0x1802DEF1C
 * Callers:
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802DF26C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x180143F50 (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x180210FE0 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<char>(__int64 a1, __m128i *a2, __int64 a3)
{
  unsigned __int64 v6; // rdi
  __m128i v8; // xmm6
  __int64 v9; // rax
  size_t v10; // r8
  size_t v11; // rax
  size_t v12; // rbx
  size_t v13; // rbx
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = a2->m128i_u64[1];
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x449,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v8 = *a2;
  v9 = std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
  v10 = 0LL;
  while ( 1 )
  {
    v11 = std::_Traits_find<std::char_traits<char>>(
            v9,
            *(_QWORD *)(a1 + 16),
            v10,
            (char *)v8.m128i_i64[0],
            _mm_srli_si128(v8, 8).m128i_u64[0]);
    v12 = v11;
    if ( v11 == -1LL )
      return 0LL;
    try
    {
      std::string::replace(a1, v11, v6, *(char **)a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
      v13 = *(_QWORD *)(a3 + 8) + v12;
      v8 = *a2;
      v9 = std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
      v10 = v13;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x45E,
                             (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                             v14);
    }
  }
}
