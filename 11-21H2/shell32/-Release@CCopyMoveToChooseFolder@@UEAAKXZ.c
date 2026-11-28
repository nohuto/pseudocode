/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1802B6CF0
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x180139380 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x1802BD4A0 (CHistoryCommand_CreateInstance.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x1802BDD40 (CToggleRecycleConfirmation_CreateInstance.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x180544FC0 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x1805452B0 (CMoveToChooseFolder_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1802B20C0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  return v1;
}
