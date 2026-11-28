/*
 * XREFs of ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x18005F370
 * Callers:
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x18005F330 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1CCopyAsPathMenu@@EEAA@XZ @ 0x18005F1D4 (--1CCopyAsPathMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CCopyAsPathMenu *__fastcall CCopyAsPathMenu::`vector deleting destructor'(CCopyAsPathMenu *this, char a2)
{
  CCopyAsPathMenu::~CCopyAsPathMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x38uLL);
  return this;
}
