/*
 * XREFs of ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180176D64
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180219CF8 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802705E8 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x180140B74 (-ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18018DF64 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(
        Microsoft::Diagnostics::LifetimeManager *this,
        char a2)
{
  char v2; // al

  v2 = *((_BYTE *)this + 2142);
  *((_BYTE *)this + 2142) = a2;
  if ( a2 && !v2 )
  {
    if ( Microsoft::Diagnostics::LifetimeManager::ReadyToFireSyntheticEvents(this, 0LL) )
      Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
  }
}
