/*
 * XREFs of ?GetDeviceTarget@CRenderTargetBitmap@@UEAAPEAVIDeviceTarget@@XZ
 * Callers:
 *     ?GetDeviceTarget@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAPEAVIDeviceTarget@@XZ
 * Callees:
 *     <none>
 */

struct IDeviceTarget *__fastcall CRenderTargetBitmap::GetDeviceTarget(CRenderTargetBitmap *this)
{
  return (struct IDeviceTarget *)*((_QWORD *)this + 2);
}
