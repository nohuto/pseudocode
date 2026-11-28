/*
 * XREFs of ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800BDEC4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800BB468 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014DC40 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18026B364 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180278360 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0V10@1V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@Z @ 0x1800BE020 (--$search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98b.c)
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800BE0E4 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800CC48C (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015BD30 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(__int128 *a1, __int64 a2)
{
  int AllEtwTraceSessions; // eax
  unsigned int v5; // ebx
  __int64 i; // rsi
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rbx
  const char *v10; // r9
  __int64 result; // rax
  __m128i v12; // [rsp+30h] [rbp-58h] BYREF
  __int128 v13; // [rsp+40h] [rbp-48h]
  __int128 v14; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v17; // [rsp+A0h] [rbp+18h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  AllEtwTraceSessions = Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(&v14);
  try
  {
    v5 = AllEtwTraceSessions;
    if ( AllEtwTraceSessions < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)AllEtwTraceSessions);
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(&v14);
      result = v5;
    }
    else
    {
      for ( i = v14; i != *((_QWORD *)&v14 + 1); i += 4216LL )
      {
        v7 = i + 120;
        v12.m128i_i64[0] = i + 120;
        v8 = -1LL;
        do
          ++v8;
        while ( *(_WORD *)(v7 + 2 * v8) );
        v12.m128i_i64[1] = v8;
        v13 = *a1;
        if ( v8 )
        {
          v9 = v7 + 2 * v8;
          std::search<std::_String_view_iterator<std::char_traits<wchar_t>>,std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_>(
            (unsigned int)&v17,
            i + 120,
            v9,
            v13,
            v13 + 2LL * *((_QWORD *)&v13 + 1));
          if ( v17 != v9 && (v17 - v7) >> 1 != -1 )
          {
            if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)(a2 + 16) )
            {
              std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view &>(a2, *(_QWORD *)(a2 + 8), &v12);
            }
            else
            {
              std::wstring::wstring(*(_QWORD **)(a2 + 8), &v12);
              *(_QWORD *)(a2 + 8) += 32LL;
            }
          }
        }
      }
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(&v14);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2C9,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                     v10);
    return (unsigned int)v17;
  }
  return result;
}
