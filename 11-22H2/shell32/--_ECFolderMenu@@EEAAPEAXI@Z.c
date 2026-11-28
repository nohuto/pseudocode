/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x1804C1350
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x1804C1D70 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1804C11F8 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
