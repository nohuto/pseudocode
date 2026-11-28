/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x180115BD4
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x18060A978 (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010C9A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al

  if ( dword_18075691C == 1 )
    return 1;
  if ( dword_18075691C == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_18075691C = 2;
  return result;
}
