/*
 * XREFs of ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B10C
 * Callers:
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199D08 (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C744 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A45C (--1ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(char **this)
{
  Microsoft::Diagnostics::ScenarioCounterStorage::~ScenarioCounterStorage(this);
  operator delete(this);
  return this;
}
