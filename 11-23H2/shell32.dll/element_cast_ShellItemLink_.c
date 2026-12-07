/*
 * XREFs of ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 * Callees:
 *     ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<ShellItemLink>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ShellItemLink>(a1) )
  {
    return a1;
  }
  return v1;
}
