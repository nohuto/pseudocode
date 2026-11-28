/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$28 @ 0x1803654A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180143DF8 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18028C254 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_28(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int *v4; // rax

  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 10024),
    (void *)0x11F,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)*(unsigned int *)(*(_QWORD *)(a2 + 256) + 32LL));
  memset_0((void *)(a2 + 5760), 0, 0x1078uLL);
  *(_DWORD *)(a2 + 5760) = 4216;
  *(_DWORD *)(a2 + 5804) = 0x20000;
  *(_DWORD *)(a2 + 5876) = 120;
  *(_DWORD *)(a2 + 5872) = 2168;
  v3 = *(_QWORD *)(a2 + 120);
  if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
          (Microsoft::Diagnostics::EtwSession *)(v3 + 400),
          (struct _EVENT_TRACE_PROPERTIES *)(a2 + 5760)) )
  {
    *(_QWORD *)(a2 + 176) = L"EtwSessionStoppedWhileWaitingForConsent";
    *(_QWORD *)(a2 + 184) = 39LL;
    *(_OWORD *)(a2 + 304) = *(_OWORD *)(a2 + 176);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 352),
      a2 + 304,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    *(_OWORD *)(a2 + 320) = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 136),
           a2 + 320);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 352),
      *v4);
    Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
      (Microsoft::Diagnostics::ETWConsumer *)v3,
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)(a2 + 5760));
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())(a2 + 352));
  }
  return 0LL;
}
