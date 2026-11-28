/*
 * XREFs of std::_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801C13C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180089A74 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800CB500 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_string_view.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800EAF60 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        _DWORD *a4)
{
  bool v4; // zf
  char **v6; // r14
  char *v7; // rsi
  char *v8; // rdi
  char *v9; // rbx
  __m128i v11; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4 == 7;
  v11 = *a3;
  if ( !v4 )
    goto LABEL_11;
  v6 = *(char ***)(a1 + 8);
  v7 = *v6;
  v8 = *v6;
  v9 = (char *)*((_QWORD *)*v6 + 1);
  while ( !v9[25] )
  {
    if ( (unsigned __int8)std::less<void>::operator()<std::wstring const &,std::wstring_view const &>(a1, v9 + 32, &v11) )
    {
      v9 = (char *)*((_QWORD *)v9 + 2);
    }
    else
    {
      v8 = v9;
      v9 = *(char **)v9;
    }
  }
  if ( v8[25]
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                          a1,
                          &v11,
                          (_QWORD *)v8 + 4) )
  {
    v8 = v7;
  }
  if ( v8 == v7 )
LABEL_11:
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(__int64 **)(a1 + 16), &v11);
  return 1;
}
