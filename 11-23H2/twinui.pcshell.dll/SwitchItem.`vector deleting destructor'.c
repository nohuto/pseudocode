/*
 * XREFs of ??_ESwitchItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SwitchItem@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SwitchItem *__fastcall SwitchItem::`vector deleting destructor'(SwitchItem *this, char a2)
{
  SwitchItem::~SwitchItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
