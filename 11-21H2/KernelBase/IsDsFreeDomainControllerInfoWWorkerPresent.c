/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800B88A0
 * Callers:
 *     DsBindWithSpnExW @ 0x1800F64A0 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800F6530 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800F65C0 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800F6610 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800F6670 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800F66A0 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800F6720 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800F6800 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338BE8 == 1 )
    return 1;
  if ( dword_180338BE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338BE8 = 2 - (v1 != 0);
  return result;
}
