/*
 * XREFs of ??1last_error_context@wil@@QEAA@XZ
 * Callers:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z
 *     ?RegisterTransparencySystemPolicyChangeEvent@CWindowList@@AEAAJXZ
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     _wil::details_abi::heap_buffer::reserve_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall wil::last_error_context::~last_error_context(wil::last_error_context *this)
{
  if ( !*(_BYTE *)this )
  {
    SetLastError(*((_DWORD *)this + 1));
  }
}
