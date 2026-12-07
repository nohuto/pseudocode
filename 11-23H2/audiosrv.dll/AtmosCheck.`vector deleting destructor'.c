/*
 * XREFs of ??_EAtmosCheck@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AtmosCheck@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AtmosCheck *__fastcall AtmosCheck::`vector deleting destructor'(AtmosCheck *this, char a2)
{
  AtmosCheck::~AtmosCheck(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
