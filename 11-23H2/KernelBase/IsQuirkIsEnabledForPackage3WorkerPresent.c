/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x1800B2DD0
 * Callers:
 *     QuirkIsEnabledForPackage4 @ 0x180005650 (QuirkIsEnabledForPackage4.c)
 *     QuirkIsEnabledForPackage3 @ 0x180083BE0 (QuirkIsEnabledForPackage3.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C14 == 1 )
    return 1;
  if ( dword_180376C14 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C14 = 2 - (v1 != 0);
  return result;
}
