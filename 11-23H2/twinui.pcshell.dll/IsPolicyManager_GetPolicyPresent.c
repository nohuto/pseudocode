/*
 * XREFs of IsPolicyManager_GetPolicyPresent
 * Callers:
 *     ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPolicyManager_GetPolicyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18098CD24 == 1 )
  {
    return 1;
  }
  if ( dword_18098CD24 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1807C3B98, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18098CD24 = 2 - (Present != 0);
  return result;
}
