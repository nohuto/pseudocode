/*
 * XREFs of ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FE9C
 * Callers:
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EB48 (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A13C4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F244 (--1ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(char **this)
{
  Microsoft::Diagnostics::ScenarioCounterStorage::~ScenarioCounterStorage(this);
  operator delete(this);
  return this;
}
