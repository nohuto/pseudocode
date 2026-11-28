/*
 * XREFs of ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180101918
 * Callers:
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180100EFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160844 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___ @ 0x180166264 (wil--details--lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___--_lambda_call__lambda_d69c.c)
 *     wil::details::lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___::_lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___ @ 0x18016744C (wil--details--lambda_call__lambda_9511f1fe90c5def4536a93b049d5ad23___--_lambda_call__lambda_9511.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x180279A30 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this)
{
  wchar_t **v1; // rbx
  _QWORD *v2; // rax
  int v3; // eax
  _QWORD *v4; // rax
  int v5; // eax
  _QWORD *v6; // rax
  int v7; // eax
  _QWORD *v8; // rax
  int v9; // eax
  _QWORD *v10; // rax
  int v11; // eax
  _QWORD *v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  int v15; // eax
  _QWORD *v16; // rax
  int v17; // eax
  _QWORD *v18; // rax
  int v19; // eax
  _QWORD *v20; // rax
  int v21; // eax
  _QWORD *v22; // rax
  int v23; // eax
  _QWORD *v24; // rax
  int v25; // eax
  _QWORD *v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  int v29[4]; // [rsp+30h] [rbp-39h] BYREF
  int v30[4]; // [rsp+40h] [rbp-29h] BYREF
  int v31[4]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD Src[2]; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  _QWORD v34[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = &(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 54)];
  *(_QWORD *)v31 = &LocaleName;
  *(_QWORD *)&v31[2] = 0LL;
  std::wstring::wstring(v34, L"ScenarioId");
  *(_OWORD *)v29 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v29);
  std::wstring::append(Src, v34);
  v2 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v2;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)&off_180372C70;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v30,
         (__int64)v29,
         (__int64)v31,
         0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"StartTime");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v4 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v4;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0LL, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"SessionStartTime");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v6 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v6;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0LL, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"StopTime");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v8 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v8;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0LL, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"MinTraceDurationFiletime");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v10 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v10;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0LL, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"HasStopTime");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v12 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v12;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x180,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"Priority");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v14 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v14 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v14;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0, 0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x181,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"IsExclusive");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v16 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v16 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v16;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0, 0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x182,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"IsAutoLogger");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v18 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v18;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0, 0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x183,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v19);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"ProfileHash");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v20 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v20 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v20;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0LL, 0);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x184,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"IsThrottled");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v22 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v22 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v22;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0, 0);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x185,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"RequiredBufferSpace");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v24 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v24 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v24;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v25 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0, 0);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x186,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  std::wstring::wstring(v34, L"ThrottleState");
  *(_OWORD *)v30 = *(_OWORD *)v1;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v30);
  std::wstring::append(Src, v34);
  v26 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v26 = (_QWORD *)Src[0];
  *(_QWORD *)v29 = v26;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  *(_OWORD *)v30 = *(_OWORD *)v29;
  *(_OWORD *)v29 = *(_OWORD *)&off_180372C70;
  v27 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v29, (__int64)v30, 0, 0);
  if ( v27 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x187,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v27);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v28,
      byte_1803F2BF7);
}
