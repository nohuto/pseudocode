/*
 * XREFs of ??1?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EAB4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FDD0 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::LatencyData>::~unique_ptr<Microsoft::Diagnostics::LatencyData>(
        Microsoft::Diagnostics::LatencyData **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::LatencyData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v2, a2);
  return result;
}
