/*
 * XREFs of IsGetStagedPackageOriginPresent @ 0x18016AD44
 * Callers:
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x1802DB644 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18016CDF0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetStagedPackageOriginPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804543DC == 1 )
    return 1;
  if ( dword_1804543DC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1804543DC = 2 - (v1 != 0);
  return result;
}
