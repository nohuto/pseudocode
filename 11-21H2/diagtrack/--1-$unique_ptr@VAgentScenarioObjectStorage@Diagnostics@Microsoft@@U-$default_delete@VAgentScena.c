/*
 * XREFs of ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E8D0
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A34B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7284 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802520D8 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$1 @ 0x180325737 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$2 @ 0x180325749 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$3 @ 0x18032575F (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$4 @ 0x180325771 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$5 @ 0x18032578B (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$6 @ 0x18032579D (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$6.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(
        void (__fastcall ****a1)(_QWORD, __int64))
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *a1;
  if ( v1 )
    (**v1)(v1, 1LL);
}
