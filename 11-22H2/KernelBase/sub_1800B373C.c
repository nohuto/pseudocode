/*
 * XREFs of sub_1800B373C @ 0x1800B373C
 * Callers:
 *     DsBindWithSpnExW @ 0x18012B5E0 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x18012B670 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x18012B700 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x18012B750 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x18012B7B0 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x18012B7E0 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x18012B860 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x18012B940 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B373C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C68 == 1 )
    return 1;
  if ( dword_180381C68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C68 = 2 - (v1 != 0);
  return result;
}
