/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z @ 0x18001EC00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewMenu@@EEAA@XZ @ 0x18001F778 (--1CNewMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xA8uLL);
  return this;
}
