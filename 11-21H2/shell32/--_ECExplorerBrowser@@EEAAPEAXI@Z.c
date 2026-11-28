/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1802D8800
 * Callers:
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x180139D20 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x180169110 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1802D2974 (--1CExplorerBrowser@@EEAA@XZ.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
