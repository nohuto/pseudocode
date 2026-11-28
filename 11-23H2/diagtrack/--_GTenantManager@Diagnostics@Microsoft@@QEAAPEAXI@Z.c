/*
 * XREFs of ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B23C
 * Callers:
 *     ??1?$unique_ptr@VTenantManager@Diagnostics@Microsoft@@U?$default_delete@VTenantManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199E48 (--1-$unique_ptr@VTenantManager@Diagnostics@Microsoft@@U-$default_delete@VTenantManager@Diagnosti.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C744 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BB1FC (--1TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::TenantManager *this)
{
  Microsoft::Diagnostics::TenantManager::~TenantManager(this);
  operator delete(this);
  return this;
}
