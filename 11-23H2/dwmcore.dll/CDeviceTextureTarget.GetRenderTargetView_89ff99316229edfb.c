/*
 * XREFs of ?GetRenderTargetView@CDeviceTextureTarget@@$4PPPPPPPM@A@EBAPEAUID3D11RenderTargetView@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderTargetView@CDeviceTextureTarget@@UEBAPEAUID3D11RenderTargetView@@XZ
 */

struct ID3D11RenderTargetView *__fastcall CDeviceTextureTarget::GetRenderTargetView(__int64 a1)
{
  return CDeviceTextureTarget::GetRenderTargetView((CDeviceTextureTarget *)(a1 - *(int *)(a1 - 4)));
}
