/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@AEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1802A701C
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180130710 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnost.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
        __int64 a1,
        _QWORD *a2)
{
  if ( *a2 > 0xF8B6A62200F8BuLL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits,0>(4216LL * *a2);
}
