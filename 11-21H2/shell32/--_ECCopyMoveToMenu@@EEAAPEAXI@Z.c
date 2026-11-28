/*
 * XREFs of ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x18054201C
 * Callers:
 *     ??_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z @ 0x1801499B0 (--_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x180543D50 (-Release@CCopyMoveToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCopyMoveToMenu@@EEAA@XZ @ 0x180541C9C (--1CCopyMoveToMenu@@EEAA@XZ.c)
 */

CCopyMoveToMenu *__fastcall CCopyMoveToMenu::`vector deleting destructor'(CCopyMoveToMenu *this, char a2)
{
  CCopyMoveToMenu::~CCopyMoveToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
