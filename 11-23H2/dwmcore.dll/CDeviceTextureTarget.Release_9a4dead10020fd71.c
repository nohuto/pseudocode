/*
 * XREFs of ?Release@CDeviceTextureTarget@@WHA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRenderTargetBitmap@@UEAAKXZ
 */

__int64 __fastcall CDeviceTextureTarget::Release(__int64 a1)
{
  return CRenderTargetBitmap::Release((CRenderTargetBitmap *)(a1 - 112));
}
