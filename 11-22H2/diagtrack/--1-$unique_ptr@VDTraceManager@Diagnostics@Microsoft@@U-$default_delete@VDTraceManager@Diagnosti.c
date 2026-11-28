/*
 * XREFs of ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AA5C
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A42B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019BD68 (--_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::DTraceManager>::~unique_ptr<Microsoft::Diagnostics::DTraceManager>(
        Microsoft::Diagnostics::DTraceManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::DTraceManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(v2, a2);
  return result;
}
