/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x1800FA9B4
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x1805C661C (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F2550 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al

  if ( dword_180825874 == 1 )
    return 1;
  if ( dword_180825874 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180825874 = 2;
  return result;
}
