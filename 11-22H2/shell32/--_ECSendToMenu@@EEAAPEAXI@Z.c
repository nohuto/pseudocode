/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x180051430
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x180051320 (-Release@CSendToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x180051128 (--1CSendToMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x1E8uLL);
  return this;
}
