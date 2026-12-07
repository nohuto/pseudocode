/*
 * XREFs of ??_GCMVPEditControl@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECMVPEditControl@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CMVPEditControl@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMVPEditControl *__fastcall CMVPEditControl::`scalar deleting destructor'(CMVPEditControl *this, char a2)
{
  CMVPEditControl::~CMVPEditControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
