/*
 * XREFs of ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800BA7D4
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800BA5B4 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x1800FBC70 (--$_Uninitialized_value_construct_n@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@M.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015C3E0 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180267658 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnost.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(__int64 a1)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  char *v5; // rcx
  void *v6; // r9
  unsigned __int64 v7; // rdx
  ULONG v8; // edx
  __int64 v9; // r8
  char *v10; // r9
  __int64 v11; // rcx
  signed int v12; // eax
  unsigned int v13; // ebx
  ULONG LoggerCount; // [rsp+20h] [rbp-838h] BYREF
  void *v15[2]; // [rsp+28h] [rbp-830h] BYREF
  __int64 v16; // [rsp+38h] [rbp-820h]
  PEVENT_TRACE_PROPERTIES PropertyArray[256]; // [rsp+40h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  LoggerCount = 0;
  v2 = QueryAllTracesW(0LL, 0, &LoggerCount);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( (v3 & 0x80000000) == 0 )
    goto LABEL_24;
  if ( v3 != -2147024662 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA61,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)v3);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v15);
    return v3;
  }
  v5 = (char *)v15[1];
  v6 = v15[0];
  v7 = 0xA4ACEEFF83A4ACEFuLL * (((char *)v15[1] - (char *)v15[0]) >> 3);
  if ( LoggerCount >= v7 )
  {
    if ( LoggerCount > v7 )
    {
      if ( LoggerCount <= 0xA4ACEEFF83A4ACEFuLL * ((signed __int64)(v16 - (unsigned __int64)v15[0]) >> 3) )
      {
        v5 = (char *)std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(v15[1]);
        v15[1] = v5;
      }
      else
      {
        std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
          v15,
          LoggerCount);
        v5 = (char *)v15[1];
      }
      v6 = v15[0];
    }
  }
  else
  {
    v5 = (char *)v15[0] + 4216 * LoggerCount;
    v15[1] = v5;
  }
  memset_0(v6, 0, 8 * ((v5 - (_BYTE *)v6) >> 3));
  v8 = LoggerCount;
  v9 = 0LL;
  if ( LoggerCount > 0x100 )
  {
    LoggerCount = 256;
    goto LABEL_16;
  }
  if ( LoggerCount )
  {
LABEL_16:
    v10 = (char *)v15[0];
    do
    {
      v11 = 4216LL * (unsigned int)v9;
      *(_DWORD *)&v10[v11] = 4216;
      *(_DWORD *)((char *)v15[0] + v11 + 116) = 120;
      *(_DWORD *)((char *)v15[0] + v11 + 112) = 2168;
      v10 = (char *)v15[0];
      PropertyArray[v9] = (PEVENT_TRACE_PROPERTIES)((char *)v15[0] + v11);
      v9 = (unsigned int)(v9 + 1);
      v8 = LoggerCount;
    }
    while ( (unsigned int)v9 < LoggerCount );
  }
  v12 = QueryAllTracesW(PropertyArray, v8, &LoggerCount);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( (v13 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7E,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)v13);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v15);
    return v13;
  }
  if ( (void **)a1 != v15 )
  {
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(a1);
    *(void **)a1 = v15[0];
    *(void **)(a1 + 8) = v15[1];
    *(_QWORD *)(a1 + 16) = v16;
    *(_OWORD *)v15 = 0LL;
    v16 = 0LL;
  }
LABEL_24:
  std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v15);
  return 0LL;
}
