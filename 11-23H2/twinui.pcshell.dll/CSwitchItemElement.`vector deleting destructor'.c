/*
 * XREFs of ??_ECSwitchItemElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwitchItemElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSwitchItemElement *__fastcall CSwitchItemElement::`vector deleting destructor'(CSwitchItemElement *this, char a2)
{
  CSwitchItemElement::~CSwitchItemElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
