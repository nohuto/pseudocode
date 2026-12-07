/*
 * XREFs of ??_ECItemChangedEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CItemDispatchEvent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CItemChangedEvent *__fastcall CItemChangedEvent::`vector deleting destructor'(CItemChangedEvent *this, char a2)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
