/*
 * XREFs of ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AB454
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C9F4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x18005B720 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180080078 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011CFC4 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18030A8B0 (_alloca_probe.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(Microsoft::Diagnostics::HeartBeat *this)
{
  _DWORD *v2; // rax
  ULONG ClientContext; // ecx
  bool v4; // zf
  __int64 RealtimeSessionName; // rax
  signed int v6; // eax
  signed int v7; // edi
  const char *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  ULONG EventsLost; // eax
  __int64 v12; // r8
  struct Microsoft::Diagnostics::SevilleEventlogManager *SevilleEventlogManager; // rax
  unsigned int v14; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v15[12]; // [rsp+24h] [rbp-DCh] BYREF
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+FF8h]

  memset_0(&Properties, 0, 0x1078uLL);
  v14 = 0;
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  v16 = *(_OWORD *)&off_1803496B0;
  Properties.LogFileNameOffset = 2168;
  v17[0] = *(_OWORD *)&off_1803496A0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v17, &v16, &v14);
  v2 = Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v15, v14);
  ClientContext = Properties.Wnode.ClientContext;
  v4 = *v2 == 1;
  Properties.LogFileMode = 134217984;
  if ( v4 )
    ClientContext = 2;
  Properties.Wnode.ClientContext = ClientContext;
  RealtimeSessionName = Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(this, (__int64)v17);
  if ( *(_QWORD *)(RealtimeSessionName + 24) >= 8uLL )
    RealtimeSessionName = *(_QWORD *)RealtimeSessionName;
  v6 = ControlTraceW(0LL, (LPCWSTR)RealtimeSessionName, &Properties, 0);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  if ( v7 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v17,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    v9 = *((_QWORD *)this + 53);
    if ( v9 != -1 && Properties.Wnode.HistoricalContext != v9
      || (v10 = *((unsigned int *)this + 104),
          EventsLost = Properties.EventsLost,
          Properties.EventsLost < (unsigned int)v10)
      || (v12 = *((unsigned int *)this + 105), Properties.RealTimeBuffersLost < (unsigned int)v12) )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x316,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
        (const char *)0x8000FFFFLL,
        v14);
    }
    *((_DWORD *)this + 41) += Properties.RealTimeBuffersLost - v12;
    *((_DWORD *)this + 40) += EventsLost - v10;
    SevilleEventlogManager = Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v10,
                               v12,
                               v8);
    *((_DWORD *)SevilleEventlogManager + 1) += Properties.EventsLost - *((_DWORD *)this + 104);
    *((_DWORD *)this + 104) = Properties.EventsLost;
    *((_DWORD *)this + 105) = Properties.RealTimeBuffersLost;
    *((_QWORD *)this + 53) = Properties.Wnode.HistoricalContext;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
  }
}
