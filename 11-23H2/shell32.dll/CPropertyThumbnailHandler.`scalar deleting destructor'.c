/*
 * XREFs of ??_GCPropertyThumbnailHandler@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyThumbnailHandler@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPropertyThumbnailHandler *__fastcall CPropertyThumbnailHandler::`scalar deleting destructor'(
        CPropertyThumbnailHandler *this,
        char a2)
{
  CPropertyThumbnailHandler::~CPropertyThumbnailHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
