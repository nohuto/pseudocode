/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x1800FA6B4
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x1805C6F2C (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F2250 (ApiSetQueryApiSetPresence_0.c)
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
