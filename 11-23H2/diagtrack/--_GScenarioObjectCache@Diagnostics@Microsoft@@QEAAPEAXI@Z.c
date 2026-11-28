/*
 * XREFs of ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B138
 * Callers:
 *     ??1?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199D28 (--1-$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U-$default_delete@VScenarioObjectCac.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C744 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A494 (--1ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ScenarioObjectCache *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  Microsoft::Diagnostics::ScenarioObjectCache::~ScenarioObjectCache(this);
  operator delete(this);
  return this;
}
