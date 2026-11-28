/*
 * XREFs of ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18001FC14
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014AA38 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1802576BC (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180264C70 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0V10@1V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@Z @ 0x18001FD70 (--$search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98b.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18001FE34 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18001FE88 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180089710 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  int v12; // [rsp+20h] [rbp-68h]
  _QWORD v13[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h]
  __int128 v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  AllEtwTraceSessions = Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(&v15);
  try
  {
    v5 = AllEtwTraceSessions;
    if ( AllEtwTraceSessions < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)AllEtwTraceSessions,
        v12);
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(&v15);
      result = v5;
    }
    else
    {
      for ( i = v15; i != *((_QWORD *)&v15 + 1); i += 4216LL )
      {
        v7 = i + 120;
        v13[0] = i + 120;
        v8 = -1LL;
        do
          ++v8;
        while ( *(_WORD *)(v7 + 2 * v8) );
        v13[1] = v8;
        v14 = *a1;
        if ( v8 )
        {
          v9 = v7 + 2 * v8;
          std::search<std::_String_view_iterator<std::char_traits<wchar_t>>,std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_>(
            (unsigned int)&v18,
            i + 120,
            v9,
            v14,
            v14 + 2LL * *((_QWORD *)&v14 + 1));
          if ( v18 != v9 && (v18 - v7) >> 1 != -1 )
          {
            if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)(a2 + 16) )
            {
              std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view &>(a2, *(_QWORD *)(a2 + 8), v13);
            }
            else
            {
              std::wstring::wstring(*(_QWORD *)(a2 + 8), v13);
              *(_QWORD *)(a2 + 8) += 32LL;
            }
          }
        }
      }
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(&v15);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2C9,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                     v10);
    return (unsigned int)v18;
  }
  return result;
}
