/*
 * XREFs of ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180541F40
 * Callers:
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180543CA0 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCopyAsPathMenu@@EEAA@XZ @ 0x180541C08 (--1CCopyAsPathMenu@@EEAA@XZ.c)
 */

CCopyAsPathMenu *__fastcall CCopyAsPathMenu::`vector deleting destructor'(CCopyAsPathMenu *this, char a2)
{
  CCopyAsPathMenu::~CCopyAsPathMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
