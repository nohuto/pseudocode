/*
 * XREFs of ?SetHardwareProtection@CLegacySwapChain@@$4PPPPPPPM@7EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetHardwareProtection@CLegacySwapChain@@UEAAJ_N@Z
 */

__int64 __fastcall CLegacySwapChain::SetHardwareProtection(__int64 a1, unsigned __int8 a2)
{
  return CLegacySwapChain::SetHardwareProtection((CLegacySwapChain *)(a1 - *(int *)(a1 - 4) - 8), a2);
}
