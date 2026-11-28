/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1804A61B8
 * Callers:
 *     COpenWithMenu_CreateInstance @ 0x180096350 (COpenWithMenu_CreateInstance.c)
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z @ 0x1801770D0 (--_ECOpenWithMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x180096460 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
