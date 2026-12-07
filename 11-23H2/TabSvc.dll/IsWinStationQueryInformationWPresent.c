/*
 * XREFs of IsWinStationQueryInformationWPresent
 * Callers:
 *     ?_IsRailSession@CServiceModule@@AEAA_NK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWinStationQueryInformationWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18003EA00 == 1 )
  {
    return 1;
  }
  if ( dword_18003EA00 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18003EA00 = 2 - (Present != 0);
  return result;
}
