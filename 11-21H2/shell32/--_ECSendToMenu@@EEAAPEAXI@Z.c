/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x18053B150
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x18053B9D0 (-Release@CSendToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSendToMenu@@EEAA@XZ @ 0x18053B058 (--1CSendToMenu@@EEAA@XZ.c)
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
