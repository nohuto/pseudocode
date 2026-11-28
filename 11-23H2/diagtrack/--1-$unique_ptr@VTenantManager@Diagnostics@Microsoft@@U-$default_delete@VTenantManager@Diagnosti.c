/*
 * XREFs of ??1?$unique_ptr@VTenantManager@Diagnostics@Microsoft@@U?$default_delete@VTenantManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199E48
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B23C (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::TenantManager>::~unique_ptr<Microsoft::Diagnostics::TenantManager>(
        Microsoft::Diagnostics::TenantManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TenantManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v2, a2);
  return result;
}
