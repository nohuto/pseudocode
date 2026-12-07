/*
 * XREFs of IsPolicyManager_GetPolicyIntPresent
 * Callers:
 *     ?IsCloudPCComponentEnabled@@YA_NXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPolicyManager_GetPolicyIntPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18098CD20 == 1 )
  {
    return 1;
  }
  if ( dword_18098CD20 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1807C3B88, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18098CD20 = 2 - (Present != 0);
  return result;
}
