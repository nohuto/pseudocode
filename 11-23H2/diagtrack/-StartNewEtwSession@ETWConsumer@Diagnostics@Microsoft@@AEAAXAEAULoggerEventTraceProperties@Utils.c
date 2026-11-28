/*
 * XREFs of ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18028B074
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801434E8 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180288784 (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$28 @ 0x1803637DE (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$28.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180289884 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18028B710 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802B3018 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E78D0 (-ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a2)
{
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(struct _GUID *)((char *)this + 56);
  Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(a2, &v4);
  if ( byte_180455998 )
  {
    *((_DWORD *)a2 + 16) = 134218000;
    *((_DWORD *)a2 + 28) = 0;
    *((_WORD *)a2 + 1084) = 0;
  }
  else
  {
    Microsoft::Diagnostics::ETWConsumer::UpdateTracePropertiesForFileBacked(a2);
  }
  Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo(*((Microsoft::Diagnostics::HeartBeat **)this + 2));
  v4 = *(struct _GUID *)std::wstring::operator std::wstring_view((_QWORD *)this + 3, v5);
  Microsoft::Diagnostics::EtwSession::StartNew(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
    (PEVENT_TRACE_PROPERTIES)a2);
}
