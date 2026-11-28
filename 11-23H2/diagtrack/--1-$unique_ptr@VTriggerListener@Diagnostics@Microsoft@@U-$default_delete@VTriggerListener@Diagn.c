/*
 * XREFs of ??1?$unique_ptr@VTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VTriggerListener@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199EA8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019B294 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerListener>::~unique_ptr<Microsoft::Diagnostics::TriggerListener>(
        Microsoft::Diagnostics::TriggerListener **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerListener *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v2, a2);
  return result;
}
