/*
 * XREFs of ??1?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019ACAC
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7B4C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1802BEB30 (-InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV-$basic_string_view@_WU-$.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$15 @ 0x180358B17 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$15.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SevilleBandwidthMonitor>::~unique_ptr<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
