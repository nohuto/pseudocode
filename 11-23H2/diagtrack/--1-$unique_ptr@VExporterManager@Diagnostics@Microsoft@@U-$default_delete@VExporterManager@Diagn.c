/*
 * XREFs of ??1?$unique_ptr@VExporterManager@Diagnostics@Microsoft@@U?$default_delete@VExporterManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199BBC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019AEBC (--_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::ExporterManager>::~unique_ptr<Microsoft::Diagnostics::ExporterManager>(
        Microsoft::Diagnostics::ExporterManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::ExporterManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::ExporterManager::`scalar deleting destructor'(v2, a2);
  return result;
}
