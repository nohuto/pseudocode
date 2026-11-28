/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x18005AC04
 * Callers:
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x18005ABD0 (-Release@CExeDropTarget@@UEAAKXZ.c)
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x180175E00 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CExeDropTarget@@EEAA@XZ @ 0x18005AA8C (--1CExeDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  CExeDropTarget::~CExeDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x240uLL);
  return this;
}
