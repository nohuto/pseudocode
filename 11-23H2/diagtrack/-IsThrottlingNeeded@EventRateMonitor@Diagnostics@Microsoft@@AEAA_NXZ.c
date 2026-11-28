/*
 * XREFs of ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800426B0
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x180042234 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800C17F4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004288C (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EventRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::EventRateMonitor *this)
{
  return Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(this) >= 2;
}
