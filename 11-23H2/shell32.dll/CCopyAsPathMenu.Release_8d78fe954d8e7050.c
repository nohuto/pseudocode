/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ
 * Callers:
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ
 *     CCopyAsPathMenu_CreateInstance
 * Callees:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CCopyAsPathMenu::`vector deleting destructor'(this, 1);
  }
  return v1;
}
