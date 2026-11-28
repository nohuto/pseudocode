/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$35 @ 0x180327476
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18016DDF4 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18026C5D4 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_35(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int *v4; // rax

  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 9960),
    (void *)0x128,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)*(unsigned int *)(*(_QWORD *)(a2 + 272) + 32LL));
  memset_0((void *)(a2 + 5712), 0, 0x1078uLL);
  *(_DWORD *)(a2 + 5712) = 4216;
  *(_DWORD *)(a2 + 5756) = 0x20000;
  *(_DWORD *)(a2 + 5828) = 120;
  *(_DWORD *)(a2 + 5824) = 2168;
  v3 = *(_QWORD *)(a2 + 120);
  if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
          (Microsoft::Diagnostics::EtwSession *)(v3 + 408),
          (struct _EVENT_TRACE_PROPERTIES *)(a2 + 5712)) )
  {
    *(_QWORD *)(a2 + 192) = L"EtwSessionStoppedWhileWaitingForConsent";
    *(_QWORD *)(a2 + 200) = 39LL;
    *(_OWORD *)(a2 + 320) = *(_OWORD *)(a2 + 192);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      a2 + 368,
      a2 + 320,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    *(_OWORD *)(a2 + 336) = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 160),
           a2 + 336);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 368),
      *v4);
    Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
      (Microsoft::Diagnostics::ETWConsumer *)v3,
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)(a2 + 5712));
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 368));
  }
  return 0LL;
}
