/*
 * XREFs of IsWinStationGetSpecialSessionFlagsPresent @ 0x180018804
 * Callers:
 *     ?_IsComposableSession@CServiceModule@@MEAA_NK@Z @ 0x180028C70 (-_IsComposableSession@CServiceModule@@MEAA_NK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180018A83 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinStationGetSpecialSessionFlagsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18004BDD0 == 1 )
    return 1;
  if ( dword_18004BDD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18004BDD0 = 2 - (v1 != 0);
  return result;
}
