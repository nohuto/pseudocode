/*
 * XREFs of ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPaintWallpaperBitmapTask *__fastcall CPaintWallpaperBitmapTask::`vector deleting destructor'(
        CPaintWallpaperBitmapTask *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
