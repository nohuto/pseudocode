/*
 * XREFs of ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x180266450
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180257180 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U4@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@76677@Z @ 0x18000C070 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000C070.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180055090 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18007FEF0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BCE64 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BED38 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18013A580 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180140E3C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        const struct Microsoft::Diagnostics::TraceSlot *a2)
{
  const struct sz_wstring_view near *const *v3; // rdi
  std::_Ref_count_base *v4; // rax
  std::_Ref_count_base *v5; // rcx
  int String; // esi
  std::_Ref_count_base *v8; // rax
  int v9; // eax
  unsigned int v10; // esi
  std::_Ref_count_base *v11; // rax
  std::_Ref_count_base *v12; // rcx
  int Qword; // esi
  std::_Ref_count_base *v14; // rax
  std::_Ref_count_base *v15; // rcx
  int v16; // esi
  std::_Ref_count_base *v17; // rax
  std::_Ref_count_base *v18; // rcx
  int v19; // esi
  std::_Ref_count_base *v20; // rax
  std::_Ref_count_base *v21; // rcx
  int v22; // esi
  std::_Ref_count_base *v23; // rax
  std::_Ref_count_base *v24; // rcx
  int Dword; // esi
  std::_Ref_count_base *v26; // rax
  std::_Ref_count_base *v27; // rcx
  int DwordAsBool; // esi
  std::_Ref_count_base *v29; // rax
  std::_Ref_count_base *v30; // rcx
  int v31; // esi
  std::_Ref_count_base *v32; // rax
  std::_Ref_count_base *v33; // rcx
  int v34; // esi
  __int64 v35; // rdx
  char v36; // r12
  std::_Ref_count_base *v37; // rax
  std::_Ref_count_base *v38; // rcx
  int v39; // esi
  std::_Ref_count_base *v40; // rax
  std::_Ref_count_base *v41; // rcx
  int v42; // esi
  std::_Ref_count_base *v43; // rax
  std::_Ref_count_base *v44; // rdx
  int v45; // esi
  __int64 v46; // rax
  unsigned int v47; // edi
  bool v48; // si
  bool v49; // r14
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  std::_Ref_count_base *v53[2]; // [rsp+90h] [rbp-108h] BYREF
  bool v54; // [rsp+A0h] [rbp-F8h] BYREF
  bool v55; // [rsp+A1h] [rbp-F7h] BYREF
  char v56; // [rsp+A2h] [rbp-F6h] BYREF
  _BYTE v57[13]; // [rsp+A3h] [rbp-F5h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-E8h] BYREF
  int v59; // [rsp+C0h] [rbp-D8h] BYREF
  const struct Microsoft::Diagnostics::TraceSlot *v60; // [rsp+C8h] [rbp-D0h] BYREF
  int v61; // [rsp+D0h] [rbp-C8h] BYREF
  int v62; // [rsp+D4h] [rbp-C4h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v63; // [rsp+D8h] [rbp-C0h] BYREF
  __int16 v64; // [rsp+E0h] [rbp-B8h]
  __int64 v65; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-A0h] BYREF
  _QWORD v68[4]; // [rsp+100h] [rbp-98h] BYREF
  _QWORD v69[2]; // [rsp+120h] [rbp-78h] BYREF
  std::_Ref_count_base *v70; // [rsp+130h] [rbp-68h]
  unsigned __int64 v71; // [rsp+138h] [rbp-60h]
  _QWORD Src[4]; // [rsp+140h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v60 = a2;
  v70 = 0LL;
  v71 = 7LL;
  LOWORD(v69[0]) = 0;
  v59 = 0;
  v54 = 0;
  v55 = 0;
  v63 = this;
  LOBYTE(v64) = 1;
  v3 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  std::wstring::wstring(v68, L"ScenarioId");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v4 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v5 = (std::_Ref_count_base *)*((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(std::_Ref_count_base **)v4;
  v53[0] = v4;
  v53[1] = v5;
  v58 = *(_OWORD *)&off_1803346D0;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v58, (__m128i *)v53, (__int64)v69);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)String);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)String;
  }
  if ( v70 )
  {
    v8 = (std::_Ref_count_base *)v69;
    if ( v71 >= 8 )
      v8 = (std::_Ref_count_base *)v69[0];
    v53[0] = v8;
    v53[1] = v70;
    v9 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v53, (CLSID *)this, 0);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
      return v10;
    }
  }
  else
  {
    *(GUID *)this = GUID_NULL;
  }
  std::wstring::wstring(v68, L"ProfileHash");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v11 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v12 = (std::_Ref_count_base *)*((_QWORD *)v11 + 2);
  if ( *((_QWORD *)v11 + 3) >= 8uLL )
    v11 = *(std::_Ref_count_base **)v11;
  v53[0] = v11;
  v53[1] = v12;
  v58 = *(_OWORD *)&off_1803346D0;
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v58, (__m128i *)v53, (char *)this + 16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( Qword < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)Qword);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)Qword;
  }
  std::wstring::wstring(v68, L"StartTime");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v14 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v15 = (std::_Ref_count_base *)*((_QWORD *)v14 + 2);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(std::_Ref_count_base **)v14;
  v53[0] = v14;
  v53[1] = v15;
  v58 = *(_OWORD *)&off_1803346D0;
  v16 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v58, (__m128i *)v53, (char *)this + 24);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)v16;
  }
  std::wstring::wstring(v68, L"SessionStartTime");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v17 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v18 = (std::_Ref_count_base *)*((_QWORD *)v17 + 2);
  if ( *((_QWORD *)v17 + 3) >= 8uLL )
    v17 = *(std::_Ref_count_base **)v17;
  v53[0] = v17;
  v53[1] = v18;
  v58 = *(_OWORD *)&off_1803346D0;
  v19 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v58, (__m128i *)v53, (char *)this + 32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)v19;
  }
  std::wstring::wstring(v68, L"StopTime");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v20 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v21 = (std::_Ref_count_base *)*((_QWORD *)v20 + 2);
  if ( *((_QWORD *)v20 + 3) >= 8uLL )
    v20 = *(std::_Ref_count_base **)v20;
  v53[0] = v20;
  v53[1] = v21;
  v58 = *(_OWORD *)&off_1803346D0;
  v22 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v58, (__m128i *)v53, (char *)this + 40);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x124,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)v22;
  }
  std::wstring::wstring(v68, L"RequiredBufferSpace");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v23 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v24 = (std::_Ref_count_base *)*((_QWORD *)v23 + 2);
  if ( *((_QWORD *)v23 + 3) >= 8uLL )
    v23 = *(std::_Ref_count_base **)v23;
  v53[0] = v23;
  v53[1] = v24;
  v58 = *(_OWORD *)&off_1803346D0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v58, v53, (char *)this + 48);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)Dword);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)Dword;
  }
  std::wstring::wstring(v68, L"HasStopTime");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v26 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v27 = (std::_Ref_count_base *)*((_QWORD *)v26 + 2);
  if ( *((_QWORD *)v26 + 3) >= 8uLL )
    v26 = *(std::_Ref_count_base **)v26;
  v53[0] = v26;
  v53[1] = v27;
  v58 = *(_OWORD *)&off_1803346D0;
  DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                  HKEY_LOCAL_MACHINE,
                  &v58,
                  (__int128 *)v53,
                  (bool *)this + 52);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( DwordAsBool < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)DwordAsBool);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)DwordAsBool;
  }
  std::wstring::wstring(v68, L"IsThrottled");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v29 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v30 = (std::_Ref_count_base *)*((_QWORD *)v29 + 2);
  if ( *((_QWORD *)v29 + 3) >= 8uLL )
    v29 = *(std::_Ref_count_base **)v29;
  v53[0] = v29;
  v53[1] = v30;
  v58 = *(_OWORD *)&off_1803346D0;
  v31 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
          HKEY_LOCAL_MACHINE,
          &v58,
          (__int128 *)v53,
          (bool *)this + 53);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v31);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)v31;
  }
  std::wstring::wstring(v68, L"Priority");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v32 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v33 = (std::_Ref_count_base *)*((_QWORD *)v32 + 2);
  if ( *((_QWORD *)v32 + 3) >= 8uLL )
    v32 = *(std::_Ref_count_base **)v32;
  v53[0] = v32;
  v53[1] = v33;
  v58 = *(_OWORD *)&off_1803346D0;
  v34 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v58, v53, &v59);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)v34;
  }
  LOBYTE(v35) = v59;
  v36 = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v56, v35);
  std::wstring::wstring(v68, L"IsExclusive");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v37 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v38 = (std::_Ref_count_base *)*((_QWORD *)v37 + 2);
  if ( *((_QWORD *)v37 + 3) >= 8uLL )
    v37 = *(std::_Ref_count_base **)v37;
  v53[0] = v37;
  v53[1] = v38;
  v58 = *(_OWORD *)&off_1803346D0;
  v39 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v58, (__int128 *)v53, &v54);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v39);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)v39;
  }
  std::wstring::wstring(v68, L"IsAutoLogger");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v40 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v41 = (std::_Ref_count_base *)*((_QWORD *)v40 + 2);
  if ( *((_QWORD *)v40 + 3) >= 8uLL )
    v40 = *(std::_Ref_count_base **)v40;
  v53[0] = v40;
  v53[1] = v41;
  v58 = *(_OWORD *)&off_1803346D0;
  v42 = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v58, (__int128 *)v53, &v55);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v42);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)v42;
  }
  std::wstring::wstring(v68, L"ThrottleState");
  *(_OWORD *)v53 = *(_OWORD *)v3;
  v43 = (std::_Ref_count_base *)Microsoft::Diagnostics::operator+(Src, (__int64)v53, v68);
  v44 = (std::_Ref_count_base *)*((_QWORD *)v43 + 2);
  if ( *((_QWORD *)v43 + 3) >= 8uLL )
    v43 = *(std::_Ref_count_base **)v43;
  v53[0] = v43;
  v53[1] = v44;
  v58 = *(_OWORD *)&off_1803346D0;
  v45 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v58, v53, (char *)this + 56);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v45);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    return (unsigned int)v45;
  }
  v46 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
    v46 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( v46 && *((_QWORD *)this + 2) )
  {
    *(_OWORD *)v53 = 0LL;
    if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
            (__int64)v60,
            (__int64)this,
            (_QWORD *)this + 2,
            v53,
            0) )
    {
      v47 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x13A,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
              (const char *)0x139F);
      if ( v53[1] )
        std::_Ref_count_base::_Decref(v53[1]);
LABEL_62:
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
      return v47;
    }
    v48 = v55;
    if ( *((_BYTE *)v53[0] + 1) != v55 || (v49 = v54, *(_BYTE *)v53[0] != v54) || *((_BYTE *)v53[0] + 6) != v36 )
    {
      v47 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x142,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
              (const char *)0x139F);
      if ( v53[1] )
        std::_Ref_count_base::_Decref(v53[1]);
      goto LABEL_62;
    }
    if ( v53[1] )
      std::_Ref_count_base::_Decref(v53[1]);
  }
  else
  {
    v49 = v54;
    v48 = v55;
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 80LL) )
  {
    v55 = v48;
    v54 = v49;
    v61 = v59;
    v62 = *((_DWORD *)this + 14);
    v57[0] = *((_BYTE *)this + 53);
    v56 = *((_BYTE *)this + 52);
    LODWORD(v60) = *((_DWORD *)this + 12);
    v65 = *((_QWORD *)this + 5);
    v66 = *((_QWORD *)this + 4);
    v67 = *((_QWORD *)this + 3);
    *(_QWORD *)&v58 = *((_QWORD *)this + 2);
    v53[0] = this;
    v63 = *v3;
    v64 = 2 * *((_WORD *)v3 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v50,
      byte_1803AB081,
      v51,
      v52,
      (__int64 *)&v63,
      (__int64 *)v53,
      (__int64)&v58,
      (__int64)&v67,
      (__int64)&v66,
      (__int64)&v65,
      (__int64)&v60,
      (__int64)&v56,
      (__int64)v57,
      (__int64)&v62,
      (__int64)&v61,
      (__int64)&v54,
      (__int64)&v55);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
  return 0LL;
}
