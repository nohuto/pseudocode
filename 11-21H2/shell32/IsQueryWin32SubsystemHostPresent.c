/*
 * XREFs of IsQueryWin32SubsystemHostPresent @ 0x18010F4C0
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AB680 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010C9A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQueryWin32SubsystemHostPresent()
{
  char result; // al

  if ( dword_1807566B8 == 1 )
    return 1;
  if ( dword_1807566B8 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1807566B8 = 2;
  return result;
}
