/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18030EBF0
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x18016D340 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x1803151C0 (CHistoryCommand_CreateInstance.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x180315A50 (CToggleRecycleConfirmation_CreateInstance.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x1805E1580 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x1805E1870 (CMoveToChooseFolder_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18005FE90 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  return v1;
}
