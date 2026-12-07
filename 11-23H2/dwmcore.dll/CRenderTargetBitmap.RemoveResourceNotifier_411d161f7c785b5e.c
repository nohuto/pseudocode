/*
 * XREFs of ?RemoveResourceNotifier@CRenderTargetBitmap@@$4PPPPPPPM@CA@EAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveResourceNotifier@CRenderTargetBitmap@@UEAAXPEBVIDeviceResourceNotify@@@Z
 */

void __fastcall CRenderTargetBitmap::RemoveResourceNotifier(__int64 a1, const struct IDeviceResourceNotify *a2)
{
  CRenderTargetBitmap::RemoveResourceNotifier((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 32), a2);
}
