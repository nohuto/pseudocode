/*
 * XREFs of ??_GSwitchItemCollection@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SwitchItemCollection@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SwitchItemCollection *__fastcall SwitchItemCollection::`scalar deleting destructor'(
        SwitchItemCollection *this,
        char a2)
{
  SwitchItemCollection::~SwitchItemCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
