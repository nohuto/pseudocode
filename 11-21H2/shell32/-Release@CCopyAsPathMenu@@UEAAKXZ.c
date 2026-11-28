/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180543CA0
 * Callers:
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ @ 0x180149AB0 (-Release@CCopyAsPathMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ @ 0x180149AD0 (-Release@CCopyAsPathMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ @ 0x180149AF0 (-Release@CCopyAsPathMenu@@WCA@EAAKXZ.c)
 *     CCopyAsPathMenu_CreateInstance @ 0x180544F00 (CCopyAsPathMenu_CreateInstance.c)
 * Callees:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180541F40 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyAsPathMenu::`vector deleting destructor'(this, 1);
  return v1;
}
