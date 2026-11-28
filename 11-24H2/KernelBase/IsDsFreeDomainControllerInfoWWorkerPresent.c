/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1801282EC
 * Callers:
 *     DsCrackNamesW @ 0x180111270 (DsCrackNamesW.c)
 *     DsFreeNameResultW @ 0x180112420 (DsFreeNameResultW.c)
 *     DsBindWithSpnExW @ 0x180114C90 (DsBindWithSpnExW.c)
 *     DsFreeDomainControllerInfoW @ 0x18012C150 (DsFreeDomainControllerInfoW.c)
 *     DsFreePasswordCredentials @ 0x18012C1D0 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x18012C200 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x18012C280 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x18012C360 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AED28 == 1 )
    return 1;
  if ( dword_1803AED28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AED28 = 2 - (v1 != 0);
  return result;
}
