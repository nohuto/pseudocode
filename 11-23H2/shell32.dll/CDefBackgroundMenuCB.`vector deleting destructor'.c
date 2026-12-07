/*
 * XREFs of ??_ECDefBackgroundMenuCB@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CDefBackgroundMenuCB@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CDefBackgroundMenuCB::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &CDefBackgroundMenuCB::`vftable';
  CoTaskMemFree(this[2]);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
