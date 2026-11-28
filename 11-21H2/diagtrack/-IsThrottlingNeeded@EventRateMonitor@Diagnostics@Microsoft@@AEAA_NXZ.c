/*
 * XREFs of ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004F840
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18004EE84 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004F89C (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EventRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::EventRateMonitor *this)
{
  return Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(this) >= 2;
}
