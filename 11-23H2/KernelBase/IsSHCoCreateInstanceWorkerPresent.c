/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x1800B371C
 * Callers:
 *     SHCoCreateInstance @ 0x18007A220 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C70 == 1 )
    return 1;
  if ( dword_180376C70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C70 = 2 - (v1 != 0);
  return result;
}
