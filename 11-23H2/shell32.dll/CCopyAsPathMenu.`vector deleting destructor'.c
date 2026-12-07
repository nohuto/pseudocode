/*
 * XREFs of ??_ECCopyAsPathMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ
 * Callees:
 *     ??1CCopyAsPathMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCopyAsPathMenu *__fastcall CCopyAsPathMenu::`vector deleting destructor'(CCopyAsPathMenu *this, char a2)
{
  CCopyAsPathMenu::~CCopyAsPathMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
