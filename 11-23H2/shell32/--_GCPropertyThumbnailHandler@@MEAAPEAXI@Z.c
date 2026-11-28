/*
 * XREFs of ??_GCPropertyThumbnailHandler@@MEAAPEAXI@Z @ 0x180500950
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CPropertyThumbnailHandler@@MEAA@XZ @ 0x180500890 (--1CPropertyThumbnailHandler@@MEAA@XZ.c)
 */

CPropertyThumbnailHandler *__fastcall CPropertyThumbnailHandler::`scalar deleting destructor'(
        CPropertyThumbnailHandler *this,
        char a2)
{
  CPropertyThumbnailHandler::~CPropertyThumbnailHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
