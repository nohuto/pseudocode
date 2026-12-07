/*
 * XREFs of ??_ECTTFProps@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTTFProps@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CTTFProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
