/*
 * XREFs of IsBrokeredOpenCommPortPresent @ 0x1800B5964
 * Callers:
 *     OpenCommPort @ 0x180173610 (OpenCommPort.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredOpenCommPortPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376E18 == 1 )
    return 1;
  if ( dword_180376E18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180376E18 = 2 - (v1 != 0);
  return result;
}
