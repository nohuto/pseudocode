/*
 * XREFs of IsSetSecurityInfoPresent @ 0x180128548
 * Callers:
 *     BasepCopySecurityInformation @ 0x1800D4478 (BasepCopySecurityInformation.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSetSecurityInfoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AED48 == 1 )
    return 1;
  if ( dword_1803AED48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AED48 = 2 - (v1 != 0);
  return result;
}
