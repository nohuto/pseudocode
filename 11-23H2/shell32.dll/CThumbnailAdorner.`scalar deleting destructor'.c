/*
 * XREFs of ??_GCThumbnailAdorner@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThumbnailAdorner@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  CThumbnailAdorner::~CThumbnailAdorner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
