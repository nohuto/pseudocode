/*
 * XREFs of IsPolicyManager_GetPolicyIntPresent @ 0x180060CF4
 * Callers:
 *     ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ @ 0x180218028 (-IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180061C14 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyIntPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180407848 == 1 )
    return 1;
  if ( dword_180407848 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_180407848 = 2 - (v1 != 0);
  return result;
}
