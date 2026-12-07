/*
 * XREFs of ??_ESwitchItemFilteredCollection@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SwitchItemFilteredCollection *__fastcall SwitchItemFilteredCollection::`vector deleting destructor'(
        SwitchItemFilteredCollection *this,
        char a2)
{
  SwitchItemFilteredCollection::~SwitchItemFilteredCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
