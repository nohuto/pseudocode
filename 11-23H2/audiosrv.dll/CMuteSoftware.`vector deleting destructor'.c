/*
 * XREFs of ??_ECMuteSoftware@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMuteSoftware@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMuteSoftware *__fastcall CMuteSoftware::`vector deleting destructor'(CMuteSoftware *this, char a2)
{
  CMuteSoftware::~CMuteSoftware(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
