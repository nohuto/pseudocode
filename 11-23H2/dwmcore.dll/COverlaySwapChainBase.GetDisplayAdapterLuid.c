/*
 * XREFs of ?GetDisplayAdapterLuid@COverlaySwapChainBase@@UEBA?AU_LUID@@XZ
 * Callers:
 *     ?GetDisplayAdapterLuid@CLegacySwapChain@@$4PPPPPPPM@BLA@EBA?AU_LUID@@XZ
 *     ?GetDisplayAdapterLuid@CLegacySwapChain@@$4PPPPPPPM@BLI@EBA?AU_LUID@@XZ
 *     ?GetDisplayAdapterLuid@CLegacySwapChain@@$4PPPPPPPM@DFI@EBA?AU_LUID@@XZ
 * Callees:
 *     <none>
 */

struct _LUID __fastcall COverlaySwapChainBase::GetDisplayAdapterLuid(COverlaySwapChainBase *this, _QWORD *a2)
{
  *a2 = *(_QWORD *)((char *)this + 116);
  return (struct _LUID)a2;
}
