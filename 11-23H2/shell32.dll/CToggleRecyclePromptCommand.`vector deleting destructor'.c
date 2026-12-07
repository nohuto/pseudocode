/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ
 *     ?Release@CNewItemCommand@@UEAAKXZ
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CToggleRecyclePromptCommand *__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(
        CToggleRecyclePromptCommand *this,
        char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
