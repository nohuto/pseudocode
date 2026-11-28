/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C744
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AE0C (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AE38 (--_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AE64 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AE90 (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AEBC (--_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AEE8 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B014 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B040 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B06C (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B098 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B10C (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B138 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B1E4 (--_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B210 (--_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B23C (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B268 (--_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B294 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
  Microsoft::Diagnostics::TriggerAggregator *v13; // rcx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::DTraceManager *v15; // rcx
  Microsoft::Diagnostics::MetadataEngine *v16; // rcx
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v18; // rcx
  Microsoft::Diagnostics::MatchEngine *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  char **v21; // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  void (__fastcall ***v25)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ScenarioObjectCache *v26; // rcx
  Microsoft::Diagnostics::EscalationEngine *v27; // rcx
  char **v28; // rcx
  Microsoft::Diagnostics::AsimovEventSerializer *v29; // rcx
  void (__fastcall ***v30)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ExporterManager *v31; // rcx
  void (__fastcall ***v32)(_QWORD, __int64); // rcx
  void (__fastcall ***v33)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v34; // rcx
  char **v35; // rcx
  void (__fastcall ***v36)(_QWORD, __int64); // rcx
  void (__fastcall ***v37)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventMonitorManager *v38; // rcx
  void (__fastcall ***v39)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat **v40; // rcx
  void (__fastcall ***v41)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::SyntheticAggregationManager *v42; // rcx
  void (__fastcall ***v43)(_QWORD, __int64); // rcx
  void (__fastcall ***v44)(_QWORD, __int64); // rcx

  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 267);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 267) = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 266);
  if ( v6 )
    (**v6)(v6, 1LL);
  *((_QWORD *)this + 266) = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 264);
  if ( v7 )
    (**v7)(v7, 1LL);
  *((_QWORD *)this + 264) = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 274);
  if ( v8 )
    (**v8)(v8, 1LL);
  *((_QWORD *)this + 274) = 0LL;
  v9 = *((_QWORD *)this + 260);
  if ( v9 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, 1LL);
  *((_QWORD *)this + 260) = 0LL;
  v10 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 262);
  if ( v10 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v10);
  *((_QWORD *)this + 262) = 0LL;
  v11 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 268);
  if ( v11 )
    (**v11)(v11, 1LL);
  *((_QWORD *)this + 268) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 276);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 276) = 0LL;
  v13 = (Microsoft::Diagnostics::TriggerAggregator *)*((_QWORD *)this + 279);
  if ( v13 )
    Microsoft::Diagnostics::TriggerAggregator::`scalar deleting destructor'(v13);
  *((_QWORD *)this + 279) = 0LL;
  v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 280);
  if ( v14 )
    (**v14)(v14, 1LL);
  *((_QWORD *)this + 280) = 0LL;
  v15 = (Microsoft::Diagnostics::DTraceManager *)*((_QWORD *)this + 275);
  if ( v15 )
    Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(v15);
  *((_QWORD *)this + 275) = 0LL;
  v16 = (Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 249);
  if ( v16 )
    Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v16);
  *((_QWORD *)this + 249) = 0LL;
  v17 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 247);
  if ( v17 )
    (**v17)(v17, 1LL);
  *((_QWORD *)this + 247) = 0LL;
  v18 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 240);
  if ( v18 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v18, a2, a3, a4);
  *((_QWORD *)this + 240) = 0LL;
  v19 = (Microsoft::Diagnostics::MatchEngine *)*((_QWORD *)this + 236);
  if ( v19 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 236) = 0LL;
  v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 242);
  if ( v20 )
    (**v20)(v20, 1LL);
  *((_QWORD *)this + 242) = 0LL;
  v21 = (char **)*((_QWORD *)this + 265);
  if ( v21 )
    Microsoft::Diagnostics::TelemetryAssert::`scalar deleting destructor'(v21);
  *((_QWORD *)this + 265) = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 238);
  if ( v22 )
    (**v22)(v22, 1LL);
  *((_QWORD *)this + 238) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 255);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 255) = 0LL;
  v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 256);
  if ( v24 )
    (**v24)(v24, 1LL);
  *((_QWORD *)this + 256) = 0LL;
  v25 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 272);
  if ( v25 )
    (**v25)(v25, 1LL);
  *((_QWORD *)this + 272) = 0LL;
  v26 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)this + 273);
  if ( v26 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v26);
  *((_QWORD *)this + 273) = 0LL;
  v27 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 246);
  if ( v27 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v27);
  *((_QWORD *)this + 246) = 0LL;
  v28 = (char **)*((_QWORD *)this + 269);
  if ( v28 )
    Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v28);
  *((_QWORD *)this + 269) = 0LL;
  v29 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)this + 252);
  if ( v29 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v29);
  *((_QWORD *)this + 252) = 0LL;
  v30 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 251);
  if ( v30 )
    (**v30)(v30, 1LL);
  *((_QWORD *)this + 251) = 0LL;
  v31 = (Microsoft::Diagnostics::ExporterManager *)*((_QWORD *)this + 278);
  if ( v31 )
    Microsoft::Diagnostics::ExporterManager::`scalar deleting destructor'(v31);
  *((_QWORD *)this + 278) = 0LL;
  v32 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 259);
  if ( v32 )
    (**v32)(v32, 1LL);
  *((_QWORD *)this + 259) = 0LL;
  v33 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 258);
  if ( v33 )
    (**v33)(v33, 1LL);
  *((_QWORD *)this + 258) = 0LL;
  v34 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 254);
  if ( v34 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v34);
  *((_QWORD *)this + 254) = 0LL;
  v35 = (char **)*((_QWORD *)this + 248);
  if ( v35 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v35);
  *((_QWORD *)this + 248) = 0LL;
  v36 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 244);
  if ( v36 )
    (**v36)(v36, 1LL);
  *((_QWORD *)this + 244) = 0LL;
  v37 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 250);
  if ( v37 )
    (**v37)(v37, 1LL);
  *((_QWORD *)this + 250) = 0LL;
  v38 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 263);
  if ( v38 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v38);
  *((_QWORD *)this + 263) = 0LL;
  v39 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 245);
  if ( v39 )
    (**v39)(v39, 1LL);
  *((_QWORD *)this + 245) = 0LL;
  v40 = (Microsoft::Diagnostics::ConnectivityHeartBeat **)*((_QWORD *)this + 253);
  if ( v40 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v40);
  *((_QWORD *)this + 253) = 0LL;
  v41 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 257);
  if ( v41 )
    (**v41)(v41, 1LL);
  *((_QWORD *)this + 257) = 0LL;
  v42 = (Microsoft::Diagnostics::SyntheticAggregationManager *)*((_QWORD *)this + 277);
  if ( v42 )
    Microsoft::Diagnostics::SyntheticAggregationManager::`scalar deleting destructor'(v42);
  *((_QWORD *)this + 277) = 0LL;
  operator delete(*((void **)this + 270));
  *((_QWORD *)this + 270) = 0LL;
  v43 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 235);
  if ( v43 )
    (**v43)(v43, 1LL);
  *((_QWORD *)this + 235) = 0LL;
  v44 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 261);
  if ( v44 )
    (**v44)(v44, 1LL);
  *((_QWORD *)this + 261) = 0LL;
  operator delete(*((void **)this + 271));
  *((_QWORD *)this + 271) = 0LL;
}
