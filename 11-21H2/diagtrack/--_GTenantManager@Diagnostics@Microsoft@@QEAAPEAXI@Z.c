/*
 * XREFs of ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FFCC
 * Callers:
 *     ??1?$unique_ptr@VTenantManager@Diagnostics@Microsoft@@U?$default_delete@VTenantManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EC88 (--1-$unique_ptr@VTenantManager@Diagnostics@Microsoft@@U-$default_delete@VTenantManager@Diagnosti.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A13C4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18028211C (--1TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::TenantManager *this)
{
  Microsoft::Diagnostics::TenantManager::~TenantManager(this);
  operator delete(this);
  return this;
}
