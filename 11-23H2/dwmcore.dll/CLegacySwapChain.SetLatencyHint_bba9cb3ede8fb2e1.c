/*
 * XREFs of ?SetLatencyHint@CLegacySwapChain@@$4PPPPPPPM@BKI@EAAXW4DXGI_LATENCY_HINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLatencyHint@CLegacySwapChain@@UEAAXW4DXGI_LATENCY_HINT@@@Z
 */

__int64 __fastcall CLegacySwapChain::SetLatencyHint(__int64 a1)
{
  return CLegacySwapChain::SetLatencyHint(a1 - *(int *)(a1 - 4) - 424);
}
