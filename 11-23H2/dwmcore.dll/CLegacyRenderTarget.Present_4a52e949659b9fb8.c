/*
 * XREFs of ?Present@CLegacyRenderTarget@@$4PPPPPPPM@BA@EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Present@CLegacyRenderTarget@@UEAAJ_N@Z
 */

__int64 __fastcall CLegacyRenderTarget::Present(__int64 a1, unsigned __int8 a2)
{
  return CLegacyRenderTarget::Present((struct IOverlaySwapChain **)(a1 - *(int *)(a1 - 4) - 16), a2);
}
