/*
 * XREFs of ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FBF8
 * Callers:
 *     ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E9BC (--1-$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U-$default_delete@VDTraceManager@Diagnosti.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A13C4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019EEF0 (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::DTraceManager *__fastcall Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::DTraceManager *this)
{
  Microsoft::Diagnostics::DTraceManager::~DTraceManager(this);
  operator delete(this);
  return this;
}
