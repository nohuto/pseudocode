/*
 * XREFs of ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x180358410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CExtractThumbnailTask@@EEAA@XZ @ 0x180358208 (--1CExtractThumbnailTask@@EEAA@XZ.c)
 */

CExtractThumbnailTask *__fastcall CExtractThumbnailTask::`scalar deleting destructor'(
        CExtractThumbnailTask *this,
        char a2)
{
  CExtractThumbnailTask::~CExtractThumbnailTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
