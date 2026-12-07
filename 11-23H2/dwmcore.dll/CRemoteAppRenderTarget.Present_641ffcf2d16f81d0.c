/*
 * XREFs of ?Present@CRemoteAppRenderTarget@@$4PPPPPPPM@A@EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Present@CRemoteAppRenderTarget@@UEAAJ_N@Z
 */

__int64 __fastcall CRemoteAppRenderTarget::Present(__int64 a1)
{
  return CRemoteAppRenderTarget::Present((CRemoteAppRenderTarget *)(a1 - *(int *)(a1 - 4)));
}
