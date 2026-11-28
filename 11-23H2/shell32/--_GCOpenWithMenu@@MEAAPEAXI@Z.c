/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1804A58C8
 * Callers:
 *     COpenWithMenu_CreateInstance @ 0x18007A950 (COpenWithMenu_CreateInstance.c)
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z @ 0x180177620 (--_ECOpenWithMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x18007AA60 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
