/*
 * XREFs of ??$_Uninitialized_move@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x180021618
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180021508 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnost.c)
 * Callees:
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

char *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *>(
        char *Src,
        char *a2,
        char *a3)
{
  char *i; // rdi

  for ( i = Src; i != a2; i += 4216 )
  {
    memcpy_0(a3, i, 0x1078uLL);
    a3 += 4216;
  }
  return a3;
}
