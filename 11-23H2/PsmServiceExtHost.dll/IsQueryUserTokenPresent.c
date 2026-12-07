/*
 * XREFs of IsQueryUserTokenPresent
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsQueryUserTokenPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1800DBEB0 == 1 )
  {
    return 1;
  }
  if ( dword_1800DBEB0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800A22B8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1800DBEB0 = 2 - (Present != 0);
  return result;
}
