/*
 * XREFs of ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x1805DF0CC
 * Callers:
 *     ??_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z @ 0x18017ED50 (--_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x1805E0F10 (-Release@CCopyMoveToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCopyMoveToMenu@@EEAA@XZ @ 0x1805DEFB0 (--1CCopyMoveToMenu@@EEAA@XZ.c)
 */

CCopyMoveToMenu *__fastcall CCopyMoveToMenu::`vector deleting destructor'(CCopyMoveToMenu *this, char a2)
{
  CCopyMoveToMenu::~CCopyMoveToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
