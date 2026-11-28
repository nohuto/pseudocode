/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BC444
 * Callers:
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800BDC64 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801662EC (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x180257CC4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802662F8 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     ?OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180266400 (-OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@UCacheTraceInfo.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U5@U4@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@76767@Z @ 0x18000C1DC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000C1DC.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18007FEF0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BCE64 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        unsigned __int8 **a2)
{
  const struct sz_wstring_view near *const *v4; // rsi
  __int64 *v5; // rax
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
  __int64 v25; // rcx
  int v26; // ebx
  _QWORD *v27; // rax
  __int64 v28; // rcx
  int v29; // ebx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  int v32; // ebx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned __int8 *v38; // rcx
  int dwOptions; // [rsp+20h] [rbp-F0h]
  int v40[4]; // [rsp+90h] [rbp-80h] BYREF
  int v41; // [rsp+A0h] [rbp-70h] BYREF
  unsigned __int8 v42; // [rsp+A4h] [rbp-6Ch] BYREF
  unsigned __int8 v43; // [rsp+A5h] [rbp-6Bh] BYREF
  char v44; // [rsp+A6h] [rbp-6Ah] BYREF
  _BYTE v45[9]; // [rsp+A7h] [rbp-69h] BYREF
  int v46[4]; // [rsp+B0h] [rbp-60h] BYREF
  int v47; // [rsp+C0h] [rbp-50h] BYREF
  int v48; // [rsp+C4h] [rbp-4Ch] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v49; // [rsp+C8h] [rbp-48h] BYREF
  __int16 v50; // [rsp+D0h] [rbp-40h]
  __int64 v51; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-30h] BYREF
  int v53[4]; // [rsp+F0h] [rbp-20h] BYREF
  _QWORD Src[2]; // [rsp+100h] [rbp-10h] BYREF
  __int64 v55; // [rsp+110h] [rbp+0h]
  unsigned __int64 v56; // [rsp+118h] [rbp+8h]
  _QWORD v57[4]; // [rsp+120h] [rbp+10h] BYREF
  __int64 v58[4]; // [rsp+140h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+88h]

  v41 = 0;
  v49 = this;
  LOBYTE(v50) = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v58, (__int64)this, 1u);
  v4 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  v5 = v58;
  if ( v58[3] >= 8uLL )
    v5 = (__int64 *)v58[0];
  *(_QWORD *)v40 = v5;
  *(_QWORD *)&v40[2] = v58[2];
  std::wstring::wstring(v57, L"ScenarioId");
  *(_OWORD *)v46 = *(_OWORD *)v4;
  v55 = 0LL;
  v56 = 7LL;
  LOWORD(Src[0]) = 0;
  v41 = 1;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v46);
  std::wstring::append(Src, v57);
  v6 = Src;
  if ( v56 >= 8 )
    v6 = (_QWORD *)Src[0];
  *(_QWORD *)v46 = v6;
  *(_QWORD *)&v46[2] = v55;
  *(_OWORD *)v53 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v53,
         (__m128i *)v46,
         (__int64)v40,
         0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 214LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7,
      dwOptions);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    return (unsigned int)v7;
  }
  v9 = *((_QWORD *)this + 2);
  std::wstring::wstring(v57, L"ProfileHash");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v55 = 0LL;
  v56 = 7LL;
  LOWORD(Src[0]) = 0;
  v41 = 2;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v40);
  std::wstring::append(Src, v57);
  v10 = Src;
  if ( v56 >= 8 )
    v10 = (_QWORD *)Src[0];
  *(_QWORD *)v40 = v10;
  *(_QWORD *)&v40[2] = v55;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v9, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 215LL;
    goto LABEL_51;
  }
  v11 = *((_QWORD *)this + 3);
  std::wstring::wstring(v57, L"StartTime");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v55 = 0LL;
  v56 = 7LL;
  LOWORD(Src[0]) = 0;
  v41 = 4;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v40);
  std::wstring::append(Src, v57);
  v12 = Src;
  if ( v56 >= 8 )
    v12 = (_QWORD *)Src[0];
  *(_QWORD *)v40 = v12;
  *(_QWORD *)&v40[2] = v55;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v11, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 216LL;
    goto LABEL_51;
  }
  v13 = *((_QWORD *)this + 4);
  std::wstring::wstring(v57, L"SessionStartTime");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v55 = 0LL;
  v56 = 7LL;
  LOWORD(Src[0]) = 0;
  v41 = 8;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v40);
  std::wstring::append(Src, v57);
  v14 = Src;
  if ( v56 >= 8 )
    v14 = (_QWORD *)Src[0];
  *(_QWORD *)v40 = v14;
  *(_QWORD *)&v40[2] = v55;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v13, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 217LL;
    goto LABEL_51;
  }
  v15 = *((_QWORD *)this + 5);
  std::wstring::wstring(v57, L"StopTime");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v55 = 0LL;
  v56 = 7LL;
  LOWORD(Src[0]) = 0;
  v41 = 16;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v40);
  std::wstring::append(Src, v57);
  v16 = Src;
  if ( v56 >= 8 )
    v16 = (_QWORD *)Src[0];
  *(_QWORD *)v40 = v16;
  *(_QWORD *)&v40[2] = v55;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v15, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 218LL;
    goto LABEL_51;
  }
  v17 = *((_DWORD *)this + 12);
  std::wstring::wstring(v57, L"RequiredBufferSpace");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v55 = 0LL;
  v56 = 7LL;
  LOWORD(Src[0]) = 0;
  v41 = 32;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v40);
  std::wstring::append(Src, v57);
  v18 = Src;
  if ( v56 >= 8 )
    v18 = (_QWORD *)Src[0];
  *(_QWORD *)v40 = v18;
  *(_QWORD *)&v40[2] = v55;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v17, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 219LL;
    goto LABEL_51;
  }
  v19 = *((unsigned __int8 *)this + 52);
  std::wstring::wstring(v57, L"HasStopTime");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v55 = 0LL;
  v56 = 7LL;
  LOWORD(Src[0]) = 0;
  v41 = 64;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v40);
  std::wstring::append(Src, v57);
  v20 = Src;
  if ( v56 >= 8 )
    v20 = (_QWORD *)Src[0];
  *(_QWORD *)v40 = v20;
  *(_QWORD *)&v40[2] = v55;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v19, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 220LL;
    goto LABEL_51;
  }
  v21 = *((unsigned __int8 *)this + 53);
  std::wstring::wstring(v57, L"IsThrottled");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v55 = 0LL;
  v56 = 7LL;
  LOWORD(Src[0]) = 0;
  v41 = 128;
  std::wstring::append<std::wstring_view,0>(Src, (__m128i *)v40);
  std::wstring::append(Src, v57);
  v22 = Src;
  if ( v56 >= 8 )
    v22 = (_QWORD *)Src[0];
  *(_QWORD *)v40 = v22;
  *(_QWORD *)&v40[2] = v55;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v21, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 221LL;
    goto LABEL_51;
  }
  v23 = (*a2)[6];
  std::wstring::wstring(v57, L"Priority");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v24 = Microsoft::Diagnostics::operator+(Src, (__int64)v40, v57);
  v25 = v24[2];
  if ( v24[3] >= 8uLL )
    v24 = (_QWORD *)*v24;
  *(_QWORD *)v40 = v24;
  *(_QWORD *)&v40[2] = v25;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v23, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 222LL;
    goto LABEL_51;
  }
  v26 = **a2;
  std::wstring::wstring(v57, L"IsExclusive");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v27 = Microsoft::Diagnostics::operator+(Src, (__int64)v40, v57);
  v28 = v27[2];
  if ( v27[3] >= 8uLL )
    v27 = (_QWORD *)*v27;
  *(_QWORD *)v40 = v27;
  *(_QWORD *)&v40[2] = v28;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v26, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 223LL;
    goto LABEL_51;
  }
  v29 = (*a2)[1];
  std::wstring::wstring(v57, L"IsAutoLogger");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v30 = Microsoft::Diagnostics::operator+(Src, (__int64)v40, v57);
  v31 = v30[2];
  if ( v30[3] >= 8uLL )
    v30 = (_QWORD *)*v30;
  *(_QWORD *)v40 = v30;
  *(_QWORD *)&v40[2] = v31;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v29, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 224LL;
    goto LABEL_51;
  }
  v32 = *((_DWORD *)this + 14);
  std::wstring::wstring(v57, L"ThrottleState");
  *(_OWORD *)v40 = *(_OWORD *)v4;
  v33 = Microsoft::Diagnostics::operator+(Src, (__int64)v40, v57);
  v34 = v33[2];
  if ( v33[3] >= 8uLL )
    v33 = (_QWORD *)*v33;
  *(_QWORD *)v40 = v33;
  *(_QWORD *)&v40[2] = v34;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803346D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v46, (__m128i *)v40, v32, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( v7 < 0 )
  {
    v8 = 225LL;
    goto LABEL_51;
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
  {
    v38 = *a2;
    v42 = (*a2)[1];
    v41 = *v38;
    v43 = v38[6];
    v47 = *((_DWORD *)this + 14);
    v44 = *((_BYTE *)this + 53);
    v45[0] = *((_BYTE *)this + 52);
    v48 = *((_DWORD *)this + 12);
    v51 = *((_QWORD *)this + 5);
    v52 = *((_QWORD *)this + 4);
    *(_QWORD *)v53 = *((_QWORD *)this + 3);
    *(_QWORD *)v46 = *((_QWORD *)this + 2);
    *(_QWORD *)v40 = this;
    v49 = *v4;
    v50 = 2 * *((_WORD *)v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v38,
      byte_1803AB1B1,
      v36,
      v37,
      (__int64 *)&v49,
      (__int64 *)v40,
      (__int64)v46,
      (__int64)v53,
      (__int64)&v52,
      (__int64)&v51,
      (__int64)&v48,
      (__int64)v45,
      (__int64)&v44,
      (__int64)&v47,
      (__int64)&v43,
      (__int64)&v41,
      (__int64)&v42);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
  return 0LL;
}
