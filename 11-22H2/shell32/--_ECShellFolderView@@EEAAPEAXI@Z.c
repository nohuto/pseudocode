/*
 * XREFs of ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1800518E4
 * Callers:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1800518B0 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??_ECShellFolderView@@GCI@EAAPEAXI@Z @ 0x180181250 (--_ECShellFolderView@@GCI@EAAPEAXI@Z.c)
 *     ??_ECShellFolderView@@GEA@EAAPEAXI@Z @ 0x180181270 (--_ECShellFolderView@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180051800 (--1CShellFolderView@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CShellFolderView *__fastcall CShellFolderView::`vector deleting destructor'(CShellFolderView *this, char a2)
{
  CShellFolderView::~CShellFolderView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xC0uLL);
  return this;
}
