/*
 * XREFs of ??_ECGenericWorkItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGenericWorkItem@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGenericWorkItem *__fastcall CGenericWorkItem::`vector deleting destructor'(CGenericWorkItem *this, char a2)
{
  CGenericWorkItem::~CGenericWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
