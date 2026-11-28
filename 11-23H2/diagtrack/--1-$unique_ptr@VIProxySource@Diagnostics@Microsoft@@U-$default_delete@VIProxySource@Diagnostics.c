/*
 * XREFs of ??1?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180196810
 * Callers:
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180196680 (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U-.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3340 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A6BBC (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7474 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801B2E94 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     ??1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B3500 (--1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$0 @ 0x180355CED (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$3 @ 0x180355D27 (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$10 @ 0x1803567AC (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$20 @ 0x180356A0D (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$6 @ 0x180356E20 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor$4 @ 0x180356EB3 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProcAgent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$0 @ 0x180357977 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IProxySource>::~unique_ptr<Microsoft::Diagnostics::IProxySource>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
