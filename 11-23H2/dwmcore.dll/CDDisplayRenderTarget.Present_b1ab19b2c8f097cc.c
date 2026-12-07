/*
 * XREFs of ?Present@CDDisplayRenderTarget@@$4PPPPPPPM@A@EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Present@CDDisplayRenderTarget@@UEAAJ_N@Z
 */

__int64 __fastcall CDDisplayRenderTarget::Present(__int64 a1, unsigned __int8 a2)
{
  return CDDisplayRenderTarget::Present((struct IOverlaySwapChain **)(a1 - *(int *)(a1 - 4)), a2);
}
