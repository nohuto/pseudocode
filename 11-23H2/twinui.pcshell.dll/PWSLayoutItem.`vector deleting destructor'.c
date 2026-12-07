/*
 * XREFs of ??_EPWSLayoutItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PWSLayoutItem@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PWSLayoutItem *__fastcall PWSLayoutItem::`vector deleting destructor'(PWSLayoutItem *this, char a2)
{
  PWSLayoutItem::~PWSLayoutItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
