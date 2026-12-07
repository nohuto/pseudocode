/*
 * XREFs of ?AddDirtyRegion@CWICBitmapRealization@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 */

void __fastcall CWICBitmapRealization::AddDirtyRegion(CWICBitmapRealization *this, void **a2)
{
  CD2DBitmapCache::AddInvalidRegion((CWICBitmapRealization *)((char *)this - 80), a2);
}
