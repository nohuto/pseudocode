/*
 * XREFs of ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x1801D2D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CThumbnailAdorner@@UEAA@XZ @ 0x1801D2C16 (--1CThumbnailAdorner@@UEAA@XZ.c)
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  CThumbnailAdorner::~CThumbnailAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
