/*
 * XREFs of ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18010C9A8
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003FF9C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ??R_lambda_2aeecf152a6db0dba9fa144a0772a7b4_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180184F18 (--R_lambda_2aeecf152a6db0dba9fa144a0772a7b4_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     std::_Func_impl_no_alloc__lambda_9f7db9a7ab85b8f10060fbaf0200ccfd__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801B1330 (std--_Func_impl_no_alloc__lambda_9f7db9a7ab85b8f10060fbaf0200ccfd__bool_std--basic__ea_1801B1330.c)
 *     ??$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029A978 (--$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gslp::bytes_to_value<unsigned long>(_QWORD *a1, __int64 a2)
{
  if ( *a1 != 4LL )
  {
    _o_terminate(a1, a2);
    __debugbreak();
    JUMPOUT(0x18010C9C9LL);
  }
  return a1[1];
}
