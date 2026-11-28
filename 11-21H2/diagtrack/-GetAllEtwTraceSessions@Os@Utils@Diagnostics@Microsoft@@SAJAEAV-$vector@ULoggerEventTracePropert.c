/*
 * XREFs of ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18001FE88
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18001FC14 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18001FE34 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180021440 (--$_Resize@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microso.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(__int64 a1)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  signed int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  ULONG v8; // edx
  __int64 v9; // r8
  char *v10; // r9
  __int64 v11; // rcx
  ULONG LoggerCount; // [rsp+20h] [rbp-838h] BYREF
  void *v13[2]; // [rsp+28h] [rbp-830h] BYREF
  __int64 v14; // [rsp+38h] [rbp-820h]
  PEVENT_TRACE_PROPERTIES PropertyArray[256]; // [rsp+40h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  LoggerCount = 0;
  v2 = QueryAllTracesW(0LL, 0, &LoggerCount);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( (v3 & 0x80000000) == 0 )
  {
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64 *)v13);
    return 0LL;
  }
  try
  {
    if ( v3 == -2147024662 )
    {
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize<std::_Value_init_tag>(
        v13,
        LoggerCount);
      memset_0(v13[0], 0, 8 * (((char *)v13[1] - (char *)v13[0]) >> 3));
      v8 = LoggerCount;
      if ( LoggerCount <= 0x100 )
      {
        if ( !LoggerCount )
        {
LABEL_6:
          v5 = QueryAllTracesW(PropertyArray, v8, &LoggerCount);
          v6 = v5;
          if ( v5 > 0 )
            v6 = (unsigned __int16)v5 | 0x80070000;
          if ( (v6 & 0x80000000) != 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA0F,
              (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
              (const char *)v6,
              LoggerCount);
            std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64 *)v13);
            return v6;
          }
          else
          {
            if ( (void **)a1 != v13 )
            {
              std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64 *)a1);
              *(void **)a1 = v13[0];
              *(void **)(a1 + 8) = v13[1];
              *(_QWORD *)(a1 + 16) = v14;
              *(_OWORD *)v13 = 0LL;
              v14 = 0LL;
            }
            std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64 *)v13);
            return 0LL;
          }
        }
      }
      else
      {
        LoggerCount = 256;
      }
      v9 = 0LL;
      v10 = (char *)v13[0];
      do
      {
        v11 = 4216LL * (unsigned int)v9;
        *(_DWORD *)&v10[v11] = 4216;
        *(_DWORD *)((char *)v13[0] + v11 + 116) = 120;
        *(_DWORD *)((char *)v13[0] + v11 + 112) = 2168;
        v10 = (char *)v13[0];
        PropertyArray[v9] = (PEVENT_TRACE_PROPERTIES)((char *)v13[0] + v11);
        v9 = (unsigned int)(v9 + 1);
        v8 = LoggerCount;
      }
      while ( (unsigned int)v9 < LoggerCount );
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F2,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)v3,
      LoggerCount);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64 *)v13);
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA14,
                           (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                           v7);
  }
  return result;
}
