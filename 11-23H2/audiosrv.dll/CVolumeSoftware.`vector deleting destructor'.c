/*
 * XREFs of ??_ECVolumeSoftware@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVolumeSoftware@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVolumeSoftware *__fastcall CVolumeSoftware::`vector deleting destructor'(CVolumeSoftware *this, char a2)
{
  CVolumeSoftware::~CVolumeSoftware(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
