/*
 * XREFs of ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180155D50
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008908C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ??R_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180192C88 (--R_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     std::_Func_impl_no_alloc__lambda_9f7db9a7ab85b8f10060fbaf0200ccfd__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801B0150 (std--_Func_impl_no_alloc__lambda_9f7db9a7ab85b8f10060fbaf0200ccfd__bool_std--basic__ea_1801B0150.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gslp::bytes_to_value<unsigned long>(_QWORD *a1, __int64 a2)
{
  if ( *a1 != 4LL )
  {
    _o_terminate(a1, a2);
    __debugbreak();
    JUMPOUT(0x180155D71LL);
  }
  return a1[1];
}
