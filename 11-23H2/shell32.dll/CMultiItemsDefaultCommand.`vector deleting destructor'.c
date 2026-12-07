/*
 * XREFs of ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMultiItemsDefaultCommand *__fastcall CMultiItemsDefaultCommand::`vector deleting destructor'(
        CMultiItemsDefaultCommand *this,
        char a2)
{
  CMultiItemsDefaultCommand::~CMultiItemsDefaultCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
