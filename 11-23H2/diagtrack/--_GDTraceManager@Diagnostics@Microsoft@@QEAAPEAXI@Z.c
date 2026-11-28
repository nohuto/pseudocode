/*
 * XREFs of ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AE38
 * Callers:
 *     ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199B2C (--1-$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U-$default_delete@VDTraceManager@Diagnosti.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C744 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A0D8 (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::DTraceManager *__fastcall Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::DTraceManager *this)
{
  Microsoft::Diagnostics::DTraceManager::~DTraceManager(this);
  operator delete(this);
  return this;
}
