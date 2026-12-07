/*
 * XREFs of ??_GCMVQueryEnumString@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMVQueryEnumString@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMVQueryEnumString *__fastcall CMVQueryEnumString::`scalar deleting destructor'(CMVQueryEnumString *this, char a2)
{
  CMVQueryEnumString::~CMVQueryEnumString(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
