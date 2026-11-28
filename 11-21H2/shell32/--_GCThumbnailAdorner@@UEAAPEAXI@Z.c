/*
 * XREFs of ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x18002F8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThumbnailAdorner@@UEAA@XZ @ 0x18002F8EC (--1CThumbnailAdorner@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  CThumbnailAdorner::~CThumbnailAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x48uLL);
  return this;
}
