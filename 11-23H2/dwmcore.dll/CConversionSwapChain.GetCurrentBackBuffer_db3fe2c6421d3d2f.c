/*
 * XREFs of ?GetCurrentBackBuffer@CConversionSwapChain@@$4PPPPPPPM@DFI@EBAPEAVIDeviceTarget@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackBuffer@CConversionSwapChain@@UEBAPEAVIDeviceTarget@@XZ
 */

struct IDeviceTarget *__fastcall CConversionSwapChain::GetCurrentBackBuffer(__int64 a1)
{
  return CConversionSwapChain::GetCurrentBackBuffer((CConversionSwapChain *)(a1 - *(int *)(a1 - 4) - 856));
}
