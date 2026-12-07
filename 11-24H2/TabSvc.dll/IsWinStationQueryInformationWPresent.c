/*
 * XREFs of IsWinStationQueryInformationWPresent
 * Callers:
 *     ?_IsRailSession@CServiceModule@@MEAA_NK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWinStationQueryInformationWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18004BDB8 == 1 )
  {
    return 1;
  }
  if ( dword_18004BDB8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18003ACD8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18004BDB8 = 2 - (Present != 0);
  return result;
}
