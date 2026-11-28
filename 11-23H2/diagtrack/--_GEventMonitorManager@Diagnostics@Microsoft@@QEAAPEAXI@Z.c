/*
 * XREFs of ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AE90
 * Callers:
 *     ??1?$unique_ptr@VEventMonitorManager@Diagnostics@Microsoft@@U?$default_delete@VEventMonitorManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199B6C (--1-$unique_ptr@VEventMonitorManager@Diagnostics@Microsoft@@U-$default_delete@VEventMonitorManag.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C744 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300B2C (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  Microsoft::Diagnostics::EventMonitorManager::~EventMonitorManager(this);
  operator delete(this);
  return this;
}
