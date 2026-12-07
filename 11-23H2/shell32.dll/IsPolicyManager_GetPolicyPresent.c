/*
 * XREFs of IsPolicyManager_GetPolicyPresent
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPolicyManager_GetPolicyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180825874 == 1 )
  {
    return 1;
  }
  if ( dword_180825874 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1806D2AD0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180825874 = 2 - (Present != 0);
  return result;
}
