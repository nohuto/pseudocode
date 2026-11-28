/*
 * XREFs of ??1?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AD38
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A42B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7B4C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A8404 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019C114 (--_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>::~unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>(
        Microsoft::Diagnostics::SyntheticAggregationManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::SyntheticAggregationManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::SyntheticAggregationManager::`scalar deleting destructor'(v2, a2);
  return result;
}
