/*
 * XREFs of ??_ECFilterDispatchEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilterDispatchEvent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFilterDispatchEvent *__fastcall CFilterDispatchEvent::`vector deleting destructor'(
        CFilterDispatchEvent *this,
        char a2)
{
  CFilterDispatchEvent::~CFilterDispatchEvent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
