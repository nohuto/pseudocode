/*
 * XREFs of ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143C18
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18028AC8C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x18028BE90 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007995C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180143DF8 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028BF1C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18028C254 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     _alloca_probe @ 0x1803473F0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(RTL_SRWLOCK *this)
{
  char v2; // si
  RTL_SRWLOCK *v3; // rdi
  const char *v4; // r9
  int *v5; // rax
  int v6; // eax
  __int128 v7; // [rsp+40h] [rbp-10B8h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10A8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v9; // [rsp+60h] [rbp-1098h] BYREF
  __int128 v10[193]; // [rsp+4C8h] [rbp-C30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+0h]

  v2 = 0;
  v3 = this + 49;
  AcquireSRWLockExclusive(this + 49);
  *(_QWORD *)&v7 = v3;
  memset_0(&v9, 0, 0x1078uLL);
  try
  {
    v9.Wnode.BufferSize = 4216;
    v9.Wnode.Flags = 0x20000;
    v9.LoggerNameOffset = 120;
    v9.LogFileNameOffset = 2168;
    if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties((Microsoft::Diagnostics::EtwSession *)&this[50], &v9) )
    {
      v2 = 1;
      Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
        (Microsoft::Diagnostics::ETWConsumer *)this,
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v9);
    }
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x828,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
  }
  if ( v2 )
  {
    *(_QWORD *)&v7 = L"EtwConsumer_SessionTerminated_0";
    *((_QWORD *)&v7 + 1) = 31LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)&v9,
      (__int64)&v7,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v7 = L"sessionName";
    *((_QWORD *)&v7 + 1) = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v9, v10, &v7, &this[3].Ptr);
    v8 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v7,
           (__int64)&v8);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)&v9,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x833,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v6);
    ++LODWORD(this[63].Ptr);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace((Microsoft::Diagnostics::ETWConsumer *)this);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())&v9);
  }
}
