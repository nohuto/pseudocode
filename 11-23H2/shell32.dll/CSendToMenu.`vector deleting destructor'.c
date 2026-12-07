/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
