/*
 * XREFs of ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x180410CC0
 * Callers:
 *     ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x1801C03A0 (-Release@COpenFileLocationMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenFileLocationMenu@@EEAA@XZ @ 0x180410BFC (--1COpenFileLocationMenu@@EEAA@XZ.c)
 */

COpenFileLocationMenu *__fastcall COpenFileLocationMenu::`scalar deleting destructor'(
        COpenFileLocationMenu *this,
        char a2)
{
  COpenFileLocationMenu::~COpenFileLocationMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
