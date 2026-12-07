/*
 * XREFs of ??_ECCIDGroupControl@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCIDGroupControl@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCIDGroupControl *__fastcall CCIDGroupControl::`vector deleting destructor'(CCIDGroupControl *this, char a2)
{
  CCIDGroupControl::~CCIDGroupControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
