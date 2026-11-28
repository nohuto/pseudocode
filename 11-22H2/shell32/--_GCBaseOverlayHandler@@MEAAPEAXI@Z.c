/*
 * XREFs of ??_GCBaseOverlayHandler@@MEAAPEAXI@Z @ 0x1804F74C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x1804F7408 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 */

CBaseOverlayHandler *__fastcall CBaseOverlayHandler::`scalar deleting destructor'(CBaseOverlayHandler *this, char a2)
{
  CBaseOverlayHandler::~CBaseOverlayHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
