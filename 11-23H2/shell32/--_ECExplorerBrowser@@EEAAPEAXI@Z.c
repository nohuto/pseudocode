/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x18032B0C0
 * Callers:
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x18016DEC0 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1801ACDB0 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18032AA20 (--1CExplorerBrowser@@EEAA@XZ.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
