/*
 * XREFs of ??_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019BDEC
 * Callers:
 *     ??1?$unique_ptr@VExporterManager@Diagnostics@Microsoft@@U?$default_delete@VExporterManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AAEC (--1-$unique_ptr@VExporterManager@Diagnostics@Microsoft@@U-$default_delete@VExporterManager@Diagn.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D674 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1ExporterManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B1D4 (--1ExporterManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ExporterManager *__fastcall Microsoft::Diagnostics::ExporterManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ExporterManager *this)
{
  Microsoft::Diagnostics::ExporterManager::~ExporterManager(this);
  operator delete(this);
  return this;
}
