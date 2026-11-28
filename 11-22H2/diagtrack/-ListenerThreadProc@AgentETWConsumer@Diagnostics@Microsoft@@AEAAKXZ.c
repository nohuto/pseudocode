/*
 * XREFs of ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802A9CE8
 * Callers:
 *     ?StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1802AABA0 (-StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800CBCE8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7884 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801330A4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x180166A00 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016785C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18028A448 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x18028AA64 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A6214 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A6324 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AAF9C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B3B8C (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802B42B8 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802B45EC (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1802B4810 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x1803473F0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // rsi
  ULONG ClientContext; // eax
  const wchar_t *v4; // rbx
  ULONG v5; // eax
  TRACEHANDLE v6; // rax
  signed int v7; // ebx
  signed int LastError; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  signed int v11; // eax
  signed int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-1508h]
  int v17[4]; // [rsp+30h] [rbp-14F8h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-14E8h] BYREF
  ULONG64 HandleArray; // [rsp+50h] [rbp-14D8h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-14D0h] BYREF
  char v21; // [rsp+60h] [rbp-14C8h]
  Microsoft::Diagnostics::AgentETWConsumer *v22; // [rsp+68h] [rbp-14C0h]
  char v23; // [rsp+70h] [rbp-14B8h]
  Microsoft::Diagnostics::AgentETWConsumer *v24; // [rsp+78h] [rbp-14B0h]
  char v25; // [rsp+80h] [rbp-14A8h]
  _QWORD v26[3]; // [rsp+88h] [rbp-14A0h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+A0h] [rbp-1488h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+260h] [rbp-12C8h] BYREF
  __int16 v29; // [rsp+AD8h] [rbp-A50h]
  wchar_t v30[264]; // [rsp+12E0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1528h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1520);
  Microsoft::Diagnostics::TriggerAggregator::StartAggregation((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1520));
  v24 = this;
  v25 = 1;
  v22 = this;
  v23 = 1;
  TokenHandle = 0LL;
  v21 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle);
  memset_0(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2168;
  v18 = (struct _GUID)*((_OWORD *)this + 17);
  Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
    (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
    &v18);
  Properties.LogFileMode = 134218000;
  Properties.LogFileNameOffset = 0;
  v29 = 0;
  ClientContext = Properties.Wnode.ClientContext;
  if ( BYTE2(qword_18045929A) )
    ClientContext = 4;
  Properties.Wnode.ClientContext = ClientContext;
  v4 = (const wchar_t *)((char *)this + 16);
  v18 = *(struct _GUID *)std::wstring::operator std::wstring_view((_QWORD *)this + 2, v26);
  if ( (unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((char *)this + 288) )
  {
    Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties);
    Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288),
      &Properties);
  }
  else
  {
    v18 = *(struct _GUID *)std::wstring::operator std::wstring_view((_QWORD *)this + 2, v26);
    Microsoft::Diagnostics::EtwSession::StartNew(
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288),
      &Properties);
  }
  *(_QWORD *)&v18.Data1 = this;
  v18.Data4[0] = 1;
  memset_0(&Logfile, 0, sizeof(Logfile));
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v4 = *(const wchar_t **)v4;
  StringCchCopyW(v30, 260LL, v4);
  Logfile.LoggerName = (LPWSTR)v30;
  v5 = 268435712;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback;
  Logfile.Context = this;
  if ( BYTE2(qword_18045929A) )
    v5 = 268439808;
  Logfile.LogFileMode = v5;
  v6 = OpenTraceW(&Logfile);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    (__int64 *)this + 49,
    v6);
  if ( *((_QWORD *)this + 49) == -1LL )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v7 = 0;
  }
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
  {
    v17[0] = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_18044F228,
      (int)&unk_1803F9504,
      v9,
      v10,
      (__int64)v17);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A6,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)(unsigned int)v7,
      v16);
  Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
  v23 = 0;
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 50);
  HandleArray = *((_QWORD *)this + 49);
  v11 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
  {
    v17[0] = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_18044F228,
      (int)&unk_1803F94D6,
      v13,
      v14,
      (__int64)v17);
  }
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BB,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)(unsigned int)v12,
      v16);
  Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288));
  Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(&TokenHandle);
  Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v2);
  return 0LL;
}
