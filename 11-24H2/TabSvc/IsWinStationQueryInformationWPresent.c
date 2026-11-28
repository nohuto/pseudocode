/*
 * XREFs of IsWinStationQueryInformationWPresent @ 0x180018858
 * Callers:
 *     ?_IsRailSession@CServiceModule@@MEAA_NK@Z @ 0x180028D00 (-_IsRailSession@CServiceModule@@MEAA_NK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180018A83 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinStationQueryInformationWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18004BDB8 == 1 )
    return 1;
  if ( dword_18004BDB8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18004BDB8 = 2 - (v1 != 0);
  return result;
}
