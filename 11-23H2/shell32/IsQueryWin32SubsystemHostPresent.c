/*
 * XREFs of IsQueryWin32SubsystemHostPresent @ 0x1800F526C
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007DD3C (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F2550 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQueryWin32SubsystemHostPresent()
{
  char result; // al

  if ( dword_1808256E8 == 1 )
    return 1;
  if ( dword_1808256E8 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1808256E8 = 2;
  return result;
}
