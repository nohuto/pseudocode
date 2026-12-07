/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ
 *     CCopyToChooseFolder_CreateInstance
 *     CHistoryCommand_CreateInstance
 *     CMoveToChooseFolder_CreateInstance
 *     CToggleRecycleConfirmation_CreateInstance
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  }
  return v1;
}
