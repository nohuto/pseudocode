/*
 * XREFs of ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18024748C
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800216E0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180057770 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x180089870 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180089A74 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$emplace_back@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18014E8C0 (--$emplace_back@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string@_W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(
        __int64 a1,
        __m128i *a2,
        __int64 *a3)
{
  __m128i v5; // xmm0
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  const char *v8; // r9
  __int64 v9; // r10
  __int64 result; // rax
  __m128i *v11; // rax
  __m128i v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::vector<std::wstring>::clear(a3);
  v5 = *a2;
  v6 = 0LL;
  try
  {
    while ( 1 )
    {
      v12 = v5;
      v7 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v5.m128i_i64[0], v5.m128i_u64[1], v6, 46);
      v6 = v7;
      if ( v7 == -1LL )
        break;
      v11 = (__m128i *)std::wstring_view::substr(v12.m128i_i64, &v13, 0LL, v7);
      std::vector<std::wstring>::emplace_back<std::wstring_view>(a3, v11);
      v5 = *(__m128i *)std::wstring_view::substr(v12.m128i_i64, v14, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v9 )
      std::vector<std::wstring>::emplace_back<std::wstring_view &>(a3, &v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                           v8);
  }
  return result;
}
