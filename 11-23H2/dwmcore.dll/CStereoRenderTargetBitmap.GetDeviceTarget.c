/*
 * XREFs of ?GetDeviceTarget@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAPEAVIDeviceTarget@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDeviceTarget@CRenderTargetBitmap@@UEAAPEAVIDeviceTarget@@XZ
 */

struct IDeviceTarget *__fastcall CStereoRenderTargetBitmap::GetDeviceTarget(__int64 a1)
{
  return CRenderTargetBitmap::GetDeviceTarget((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 168));
}
