/*
 * XREFs of ?Present@CRemoteRenderTarget@@$4PPPPPPPM@A@EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Present@CRemoteRenderTarget@@UEAAJ_N@Z
 */

__int64 __fastcall CRemoteRenderTarget::Present(__int64 a1, char a2)
{
  return CRemoteRenderTarget::Present((CRemoteRenderTarget *)(a1 - *(int *)(a1 - 4)), a2);
}
