/*
 * XREFs of ??_ECCopyMoveToMenu@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ
 * Callees:
 *     ??1CCopyMoveToMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCopyMoveToMenu *__fastcall CCopyMoveToMenu::`vector deleting destructor'(CCopyMoveToMenu *this, char a2)
{
  CCopyMoveToMenu::~CCopyMoveToMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
