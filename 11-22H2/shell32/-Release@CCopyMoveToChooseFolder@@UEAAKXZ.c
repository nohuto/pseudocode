/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18030F3E0
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x18016CDF0 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x1803159B0 (CHistoryCommand_CreateInstance.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x180316240 (CToggleRecycleConfirmation_CreateInstance.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x1805E1F80 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x1805E2270 (CMoveToChooseFolder_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18005E4F0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  return v1;
}
