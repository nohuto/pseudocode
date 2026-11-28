/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x180059C04
 * Callers:
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x180059BD0 (-Release@CExeDropTarget@@UEAAKXZ.c)
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x1801758B0 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CExeDropTarget@@EEAA@XZ @ 0x180059A8C (--1CExeDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  CExeDropTarget::~CExeDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x240uLL);
  return this;
}
