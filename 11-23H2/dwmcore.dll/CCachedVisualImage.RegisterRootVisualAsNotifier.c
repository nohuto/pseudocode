/*
 * XREFs of ?RegisterRootVisualAsNotifier@CCachedVisualImage@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 */

__int64 __fastcall CCachedVisualImage::RegisterRootVisualAsNotifier(struct CResource **this)
{
  return CResource::RegisterNotifier((CResource *)this, this[18]);
}
