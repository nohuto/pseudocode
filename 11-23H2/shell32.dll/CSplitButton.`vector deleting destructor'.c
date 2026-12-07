/*
 * XREFs of ??_ECSplitButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSplitButton@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSplitButton *__fastcall CSplitButton::`vector deleting destructor'(CSplitButton *this, char a2)
{
  CSplitButton::~CSplitButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
