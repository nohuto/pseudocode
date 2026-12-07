/*
 * XREFs of ResourceStringCoAllocFormatMessage
 * Callers:
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     ResourceStringCoAllocFormatMessageVA
 */

__int64 ResourceStringCoAllocFormatMessage(HMODULE a1, unsigned int a2, char **a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return ResourceStringCoAllocFormatMessageVA(a1, a2, a3, va);
}
