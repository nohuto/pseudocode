/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A13C4
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FBCC (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FBF8 (--_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FC24 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FC50 (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FC7C (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FDA4 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FDD0 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FDFC (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FE28 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FE9C (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FEC8 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FF74 (--_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FFA0 (--_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FFCC (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FFF8 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  __int64 v9; // rcx
  Microsoft::Diagnostics::TenantManager *v10; // rcx
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::DTraceManager *v13; // rcx
  Microsoft::Diagnostics::MetadataEngine *v14; // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v16; // rcx
  Microsoft::Diagnostics::MatchEngine *v17; // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  char **v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ScenarioObjectCache *v24; // rcx
  Microsoft::Diagnostics::EscalationEngine *v25; // rcx
  char **v26; // rcx
  Microsoft::Diagnostics::AsimovEventSerializer *v27; // rcx
  void (__fastcall ***v28)(_QWORD, __int64); // rcx
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  void (__fastcall ***v30)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v31; // rcx
  char **v32; // rcx
  void (__fastcall ***v33)(_QWORD, __int64); // rcx
  void (__fastcall ***v34)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventMonitorManager *v35; // rcx
  void (__fastcall ***v36)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat **v37; // rcx
  void (__fastcall ***v38)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::SyntheticAggregationManager *v39; // rcx
  void (__fastcall ***v40)(_QWORD, __int64); // rcx
  void (__fastcall ***v41)(_QWORD, __int64); // rcx

  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 254);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 254) = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 253);
  if ( v6 )
    (**v6)(v6, 1LL);
  *((_QWORD *)this + 253) = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 251);
  if ( v7 )
    (**v7)(v7, 1LL);
  *((_QWORD *)this + 251) = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 261);
  if ( v8 )
    (**v8)(v8, 1LL);
  *((_QWORD *)this + 261) = 0LL;
  v9 = *((_QWORD *)this + 247);
  if ( v9 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, 1LL);
  *((_QWORD *)this + 247) = 0LL;
  v10 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 249);
  if ( v10 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v10);
  *((_QWORD *)this + 249) = 0LL;
  v11 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 255);
  if ( v11 )
    (**v11)(v11, 1LL);
  *((_QWORD *)this + 255) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 263);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 263) = 0LL;
  v13 = (Microsoft::Diagnostics::DTraceManager *)*((_QWORD *)this + 262);
  if ( v13 )
    Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(v13);
  *((_QWORD *)this + 262) = 0LL;
  v14 = (Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 236);
  if ( v14 )
    Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v14);
  *((_QWORD *)this + 236) = 0LL;
  v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 234);
  if ( v15 )
    (**v15)(v15, 1LL);
  *((_QWORD *)this + 234) = 0LL;
  v16 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 227);
  if ( v16 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v16, a2, a3, a4);
  *((_QWORD *)this + 227) = 0LL;
  v17 = (Microsoft::Diagnostics::MatchEngine *)*((_QWORD *)this + 223);
  if ( v17 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v17);
  *((_QWORD *)this + 223) = 0LL;
  v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 229);
  if ( v18 )
    (**v18)(v18, 1LL);
  *((_QWORD *)this + 229) = 0LL;
  v19 = (char **)*((_QWORD *)this + 252);
  if ( v19 )
    Microsoft::Diagnostics::TelemetryAssert::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 252) = 0LL;
  v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 225);
  if ( v20 )
    (**v20)(v20, 1LL);
  *((_QWORD *)this + 225) = 0LL;
  v21 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 242);
  if ( v21 )
    (**v21)(v21, 1LL);
  *((_QWORD *)this + 242) = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 243);
  if ( v22 )
    (**v22)(v22, 1LL);
  *((_QWORD *)this + 243) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 259);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 259) = 0LL;
  v24 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)this + 260);
  if ( v24 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v24);
  *((_QWORD *)this + 260) = 0LL;
  v25 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 233);
  if ( v25 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v25);
  *((_QWORD *)this + 233) = 0LL;
  v26 = (char **)*((_QWORD *)this + 256);
  if ( v26 )
    Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v26);
  *((_QWORD *)this + 256) = 0LL;
  v27 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)this + 239);
  if ( v27 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v27);
  *((_QWORD *)this + 239) = 0LL;
  v28 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 238);
  if ( v28 )
    (**v28)(v28, 1LL);
  *((_QWORD *)this + 238) = 0LL;
  v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 246);
  if ( v29 )
    (**v29)(v29, 1LL);
  *((_QWORD *)this + 246) = 0LL;
  v30 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 245);
  if ( v30 )
    (**v30)(v30, 1LL);
  *((_QWORD *)this + 245) = 0LL;
  v31 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 241);
  if ( v31 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v31);
  *((_QWORD *)this + 241) = 0LL;
  v32 = (char **)*((_QWORD *)this + 235);
  if ( v32 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v32);
  *((_QWORD *)this + 235) = 0LL;
  v33 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 231);
  if ( v33 )
    (**v33)(v33, 1LL);
  *((_QWORD *)this + 231) = 0LL;
  v34 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 237);
  if ( v34 )
    (**v34)(v34, 1LL);
  *((_QWORD *)this + 237) = 0LL;
  v35 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 250);
  if ( v35 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v35);
  *((_QWORD *)this + 250) = 0LL;
  v36 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 232);
  if ( v36 )
    (**v36)(v36, 1LL);
  *((_QWORD *)this + 232) = 0LL;
  v37 = (Microsoft::Diagnostics::ConnectivityHeartBeat **)*((_QWORD *)this + 240);
  if ( v37 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v37);
  *((_QWORD *)this + 240) = 0LL;
  v38 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 244);
  if ( v38 )
    (**v38)(v38, 1LL);
  *((_QWORD *)this + 244) = 0LL;
  v39 = (Microsoft::Diagnostics::SyntheticAggregationManager *)*((_QWORD *)this + 264);
  if ( v39 )
    Microsoft::Diagnostics::SyntheticAggregationManager::`scalar deleting destructor'(v39);
  *((_QWORD *)this + 264) = 0LL;
  operator delete(*((void **)this + 257));
  *((_QWORD *)this + 257) = 0LL;
  v40 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 222);
  if ( v40 )
    (**v40)(v40, 1LL);
  *((_QWORD *)this + 222) = 0LL;
  v41 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 248);
  if ( v41 )
    (**v41)(v41, 1LL);
  *((_QWORD *)this + 248) = 0LL;
  operator delete(*((void **)this + 258));
  *((_QWORD *)this + 258) = 0LL;
}
