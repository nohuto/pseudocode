/*
 * XREFs of ??1?$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U?$default_delete@VKillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EA94
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FDA4 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::KillSwitchManager>::~unique_ptr<Microsoft::Diagnostics::KillSwitchManager>(
        Microsoft::Diagnostics::KillSwitchManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::KillSwitchManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v2, a2);
  return result;
}
