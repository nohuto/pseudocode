/*
 * XREFs of IsSetSecurityInfoPresent @ 0x1800B3888
 * Callers:
 *     BasepCopySecurityInformation @ 0x18004F774 (BasepCopySecurityInformation.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSetSecurityInfoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C88 == 1 )
    return 1;
  if ( dword_180376C88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C88 = 2 - (v1 != 0);
  return result;
}
