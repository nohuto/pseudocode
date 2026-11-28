/*
 * XREFs of IsBasepGetPackagedAppInfoForFilePresent @ 0x1800BA23C
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetPackagedAppInfoForFilePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338D00 == 1 )
    return 1;
  if ( dword_180338D00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"TV", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180338D00 = 2 - (v1 != 0);
  return result;
}
