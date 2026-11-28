/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800B362C
 * Callers:
 *     DsBindWithSpnExW @ 0x180123ED0 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x180123F60 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x180123FF0 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x180124040 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1801240A0 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1801240D0 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x180124150 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x180124230 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C68 == 1 )
    return 1;
  if ( dword_180376C68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C68 = 2 - (v1 != 0);
  return result;
}
