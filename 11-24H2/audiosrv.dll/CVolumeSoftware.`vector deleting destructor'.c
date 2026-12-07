/*
 * XREFs of ??_ECVolumeSoftware@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVolumeSoftware@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CVolumeSoftware *__fastcall CVolumeSoftware::`vector deleting destructor'(CVolumeSoftware *this, char a2)
{
  CVolumeSoftware::~CVolumeSoftware(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x140);
  }
  return this;
}
