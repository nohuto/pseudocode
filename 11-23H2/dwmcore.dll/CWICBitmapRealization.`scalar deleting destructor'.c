/*
 * XREFs of ??_GCWICBitmapRealization@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DBitmapCache@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CWICBitmapRealization *__fastcall CWICBitmapRealization::`scalar deleting destructor'(
        CWICBitmapRealization *this,
        char a2)
{
  CD2DBitmapCache::~CD2DBitmapCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
