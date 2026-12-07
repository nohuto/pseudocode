/*
 * XREFs of ??_GCImagePrefetchWorkItem@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CImagePrefetchWorkItem *__fastcall CImagePrefetchWorkItem::`scalar deleting destructor'(
        CImagePrefetchWorkItem *this,
        char a2)
{
  CImagePrefetchWorkItem::~CImagePrefetchWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
