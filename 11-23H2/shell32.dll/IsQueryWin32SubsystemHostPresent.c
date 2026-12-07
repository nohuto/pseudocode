/*
 * XREFs of IsQueryWin32SubsystemHostPresent
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsQueryWin32SubsystemHostPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1808256E8 == 1 )
  {
    return 1;
  }
  if ( dword_1808256E8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1806D2AA0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1808256E8 = 2 - (Present != 0);
  return result;
}
