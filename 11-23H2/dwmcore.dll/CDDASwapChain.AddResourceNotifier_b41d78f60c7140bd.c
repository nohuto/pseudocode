/*
 * XREFs of ?AddResourceNotifier@CDDASwapChain@@$4PPPPPPPM@A@EAAXPEAVIDeviceResourceNotify@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddResourceNotifier@CDDASwapChain@@UEAAXPEAVIDeviceResourceNotify@@@Z
 */

void __fastcall CDDASwapChain::AddResourceNotifier(__int64 a1, struct IDeviceResourceNotify *a2)
{
  CDDASwapChain::AddResourceNotifier((CDDASwapChain *)(a1 - *(int *)(a1 - 4)), a2);
}
