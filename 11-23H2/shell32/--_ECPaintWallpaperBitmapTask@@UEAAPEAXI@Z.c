/*
 * XREFs of ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x1802B75B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180084900 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CPaintWallpaperBitmapTask *__fastcall CPaintWallpaperBitmapTask::`vector deleting destructor'(
        CPaintWallpaperBitmapTask *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
