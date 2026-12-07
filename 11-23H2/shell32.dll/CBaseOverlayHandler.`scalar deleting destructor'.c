/*
 * XREFs of ??_GCBaseOverlayHandler@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBaseOverlayHandler@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBaseOverlayHandler *__fastcall CBaseOverlayHandler::`scalar deleting destructor'(CBaseOverlayHandler *this, char a2)
{
  CBaseOverlayHandler::~CBaseOverlayHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
