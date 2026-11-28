/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1803CE014
 * Callers:
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x180140560 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x1803CE510 (-Release@CExeDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CExeDropTarget@@EEAA@XZ @ 0x1803CDFBC (--1CExeDropTarget@@EEAA@XZ.c)
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  CExeDropTarget::~CExeDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
