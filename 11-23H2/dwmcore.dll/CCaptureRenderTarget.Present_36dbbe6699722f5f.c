/*
 * XREFs of ?Present@CCaptureRenderTarget@@$4PPPPPPPM@FA@EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Present@CCaptureRenderTarget@@UEAAJ_N@Z
 */

__int64 __fastcall CCaptureRenderTarget::Present(__int64 a1)
{
  return CCaptureRenderTarget::Present((struct CD3DDevice **)(a1 - *(int *)(a1 - 4) - 80));
}
