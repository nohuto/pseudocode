/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x1804C0CC0
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x1804C16E0 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1804C0B68 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
