/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180100EFC
 * Callers:
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801007C4 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1801008FC (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x18026B984 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802798D8 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     ?OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802799E0 (-OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@UCacheTraceInfo.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U5@U4@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@76767@Z @ 0x18000B540 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000B540.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180071944 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180071944.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180101918 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        unsigned __int8 **a2)
{
  wchar_t **v4; // rsi
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rbx
  _QWORD *v16; // rax
  int v17; // ebx
  _QWORD *v18; // rax
  int v19; // ebx
  _QWORD *v20; // rax
  int v21; // ebx
  _QWORD *v22; // rax
  int v23; // ebx
  _QWORD *v24; // rax
  int v25; // ebx
  _QWORD *v26; // rax
  int v27; // ebx
  _QWORD *v28; // rax
  int v29; // ebx
  _QWORD *v30; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned __int8 *v34; // rcx
  int v35[4]; // [rsp+90h] [rbp-80h] BYREF
  int v36; // [rsp+A0h] [rbp-70h] BYREF
  unsigned __int8 v37; // [rsp+A4h] [rbp-6Ch] BYREF
  unsigned __int8 v38; // [rsp+A5h] [rbp-6Bh] BYREF
  char v39; // [rsp+A6h] [rbp-6Ah] BYREF
  _BYTE v40[9]; // [rsp+A7h] [rbp-69h] BYREF
  int v41[4]; // [rsp+B0h] [rbp-60h] BYREF
  int v42; // [rsp+C0h] [rbp-50h] BYREF
  _DWORD v43[3]; // [rsp+C4h] [rbp-4Ch] BYREF
  int v44[4]; // [rsp+D0h] [rbp-40h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v45; // [rsp+E0h] [rbp-30h] BYREF
  __int16 v46; // [rsp+E8h] [rbp-28h]
  __int64 v47; // [rsp+F0h] [rbp-20h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-18h] BYREF
  _QWORD Src[2]; // [rsp+100h] [rbp-10h] BYREF
  __m128i si128; // [rsp+110h] [rbp+0h]
  _QWORD v51[4]; // [rsp+120h] [rbp+10h] BYREF
  _QWORD v52[4]; // [rsp+140h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+88h]

  v36 = 0;
  v45 = this;
  LOBYTE(v46) = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v52, (__int64)this, 1u);
  v4 = &(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 54)];
  v5 = v52;
  if ( v52[3] >= 8uLL )
    v5 = (_QWORD *)v52[0];
  *(_QWORD *)v35 = v5;
  *(_QWORD *)&v35[2] = v52[2];
  std::wstring::wstring(v51, L"ScenarioId");
  *(_OWORD *)v41 = *(_OWORD *)v4;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v36 = 1;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v41);
  std::wstring::append(Src, v51);
  v6 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (_QWORD *)Src[0];
  *(_QWORD *)v41 = v6;
  *(_QWORD *)&v41[2] = si128.m128i_i64[0];
  *(_OWORD *)v44 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v44,
         (__int64)v41,
         (__int64)v35,
         0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 214LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    return (unsigned int)v7;
  }
  v9 = *((_QWORD *)this + 2);
  std::wstring::wstring(v51, L"ProfileHash");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v36 = 2;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v35);
  std::wstring::append(Src, v51);
  v10 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (_QWORD *)Src[0];
  *(_QWORD *)v35 = v10;
  *(_QWORD *)&v35[2] = si128.m128i_i64[0];
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v9, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 215LL;
    goto LABEL_43;
  }
  v11 = *((_QWORD *)this + 3);
  std::wstring::wstring(v51, L"StartTime");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v36 = 4;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v35);
  std::wstring::append(Src, v51);
  v12 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (_QWORD *)Src[0];
  *(_QWORD *)v35 = v12;
  *(_QWORD *)&v35[2] = si128.m128i_i64[0];
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v11, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 216LL;
    goto LABEL_43;
  }
  v13 = *((_QWORD *)this + 4);
  std::wstring::wstring(v51, L"SessionStartTime");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v36 = 8;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v35);
  std::wstring::append(Src, v51);
  v14 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v14 = (_QWORD *)Src[0];
  *(_QWORD *)v35 = v14;
  *(_QWORD *)&v35[2] = si128.m128i_i64[0];
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v13, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 217LL;
    goto LABEL_43;
  }
  v15 = *((_QWORD *)this + 5);
  std::wstring::wstring(v51, L"StopTime");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v36 = 16;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v35);
  std::wstring::append(Src, v51);
  v16 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v16 = (_QWORD *)Src[0];
  *(_QWORD *)v35 = v16;
  *(_QWORD *)&v35[2] = si128.m128i_i64[0];
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v15, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 218LL;
    goto LABEL_43;
  }
  v17 = *((_DWORD *)this + 12);
  std::wstring::wstring(v51, L"RequiredBufferSpace");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v36 = 32;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v35);
  std::wstring::append(Src, v51);
  v18 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (_QWORD *)Src[0];
  *(_QWORD *)v35 = v18;
  *(_QWORD *)&v35[2] = si128.m128i_i64[0];
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v17, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 219LL;
    goto LABEL_43;
  }
  v19 = *((unsigned __int8 *)this + 52);
  std::wstring::wstring(v51, L"HasStopTime");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v36 = 64;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v35);
  std::wstring::append(Src, v51);
  v20 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v20 = (_QWORD *)Src[0];
  *(_QWORD *)v35 = v20;
  *(_QWORD *)&v35[2] = si128.m128i_i64[0];
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v19, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 220LL;
    goto LABEL_43;
  }
  v21 = *((unsigned __int8 *)this + 53);
  std::wstring::wstring(v51, L"IsThrottled");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v36 = 128;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v35);
  std::wstring::append(Src, v51);
  v22 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v22 = (_QWORD *)Src[0];
  *(_QWORD *)v35 = v22;
  *(_QWORD *)&v35[2] = si128.m128i_i64[0];
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v21, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 221LL;
    goto LABEL_43;
  }
  v23 = (*a2)[6];
  std::wstring::wstring(v51, L"Priority");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  v24 = Microsoft::Diagnostics::operator+(Src, (__m128i *)v35, v51);
  *(_OWORD *)v35 = *(_OWORD *)std::wstring::operator std::wstring_view(v24, v44);
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v23, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 222LL;
    goto LABEL_43;
  }
  v25 = **a2;
  std::wstring::wstring(v51, L"IsExclusive");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  v26 = Microsoft::Diagnostics::operator+(Src, (__m128i *)v35, v51);
  *(_OWORD *)v35 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, v44);
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v25, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 223LL;
    goto LABEL_43;
  }
  v27 = (*a2)[1];
  std::wstring::wstring(v51, L"IsAutoLogger");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  v28 = Microsoft::Diagnostics::operator+(Src, (__m128i *)v35, v51);
  *(_OWORD *)v35 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v44);
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v27, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 224LL;
    goto LABEL_43;
  }
  v29 = *((_DWORD *)this + 14);
  std::wstring::wstring(v51, L"ThrottleState");
  *(_OWORD *)v35 = *(_OWORD *)v4;
  v30 = Microsoft::Diagnostics::operator+(Src, (__m128i *)v35, v51);
  *(_OWORD *)v35 = *(_OWORD *)std::wstring::operator std::wstring_view(v30, v44);
  *(_OWORD *)v41 = *(_OWORD *)&off_180372C70;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v41, (__int64)v35, v29, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  if ( v7 < 0 )
  {
    v8 = 225LL;
    goto LABEL_43;
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
  {
    v34 = *a2;
    v37 = (*a2)[1];
    v36 = *v34;
    v38 = v34[6];
    v42 = *((_DWORD *)this + 14);
    v39 = *((_BYTE *)this + 53);
    v40[0] = *((_BYTE *)this + 52);
    v43[0] = *((_DWORD *)this + 12);
    v47 = *((_QWORD *)this + 5);
    v48 = *((_QWORD *)this + 4);
    *(_QWORD *)v44 = *((_QWORD *)this + 3);
    *(_QWORD *)v41 = *((_QWORD *)this + 2);
    *(_QWORD *)v35 = this;
    v45 = (Microsoft::Diagnostics::RunningTraceInfo *)*v4;
    v46 = 2 * *((_WORD *)v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v34,
      (int)&unk_1803F2C2A,
      v32,
      v33,
      (__int64 *)&v45,
      (__int64 *)v35,
      (__int64)v41,
      (__int64)v44,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)v43,
      (__int64)v40,
      (__int64)&v39,
      (__int64)&v42,
      (__int64)&v38,
      (__int64)&v36,
      (__int64)&v37);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
  return 0LL;
}
