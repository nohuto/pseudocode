/*
 * XREFs of ??_ECItemDispatchEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CItemDispatchEvent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CItemDispatchEvent *__fastcall CItemDispatchEvent::`vector deleting destructor'(CItemDispatchEvent *this, char a2)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
