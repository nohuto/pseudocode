/*
 * XREFs of ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180089A74
 * Callers:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18008989C (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     _lambda_8ec1023c617b76adee5d05a229428dfe_::operator() @ 0x1801B7C24 (_lambda_8ec1023c617b76adee5d05a229428dfe_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801C13C0 (std--_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std--basic__ea_1801C13C0.c)
 *     std::_Func_impl_no_alloc__lambda_11eb4a93c41d0ddb10b627dee6ad2a04__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801D9740 (std--_Func_impl_no_alloc__lambda_11eb4a93c41d0ddb10b627dee6ad2a04__bool_std--basic__ea_1801D9740.c)
 *     std::_Func_impl_no_alloc__lambda_fe3002228cc89045713bf890f82c76f4__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180221FD0 (std--_Func_impl_no_alloc__lambda_fe3002228cc89045713bf890f82c76f4__bool_std--basic__ea_180221FD0.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18024748C (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18025DD60 (std--_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std--basic__ea_18025DD60.c)
 *     std::_Func_impl_no_alloc__lambda_ecfcdf9f6169fb1be8ba999335d4d5bf__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180264FD0 (std--_Func_impl_no_alloc__lambda_ecfcdf9f6169fb1be8ba999335d4d5bf__bool_std--basic__ea_180264FD0.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 */

_QWORD *__fastcall std::vector<std::wstring>::emplace_back<std::wstring_view &>(__int64 *a1, __m128i *a2)
{
  _QWORD *result; // rax

  if ( a1[1] == a1[2] )
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view &>(a1, a1[1], a2);
  std::wstring::wstring((_QWORD *)a1[1], a2);
  result = (_QWORD *)a1[1];
  a1[1] = (__int64)(result + 4);
  return result;
}
