/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180021440
 * Callers:
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18001FE88 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180021508 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnost.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize<std::_Value_init_tag>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _DWORD *v2; // rdi
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rbx

  v2 = (_DWORD *)a1[1];
  v4 = 0xA4ACEEFF83A4ACEFuLL * (((__int64)v2 - *a1) >> 3);
  if ( a2 > v4 )
  {
    result = 0xA4ACEEFF83A4ACEFuLL * ((__int64)(a1[2] - *a1) >> 3);
    if ( a2 <= result )
    {
      v6 = a2 - v4;
      if ( a2 != v4 )
      {
        do
        {
          result = (unsigned __int64)memset_0(v2, 0, 0x1078uLL);
          *v2 = 4216;
          v2[11] = 0x20000;
          v2[29] = 120;
          v2[28] = 2168;
          v2 += 1054;
          --v6;
        }
        while ( v6 );
      }
      a1[1] = v2;
    }
    else
    {
      return std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
               a1,
               a2);
    }
  }
  else if ( a2 < v4 )
  {
    result = *a1 + 4216 * a2;
    a1[1] = result;
  }
  return result;
}
