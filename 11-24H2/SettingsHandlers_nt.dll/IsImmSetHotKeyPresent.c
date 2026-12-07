/*
 * XREFs of IsImmSetHotKeyPresent
 * Callers:
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsImmSetHotKeyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180407954 == 1 )
  {
    return 1;
  }
  if ( dword_180407954 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1802DECD8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180407954 = 2 - (Present != 0);
  return result;
}
