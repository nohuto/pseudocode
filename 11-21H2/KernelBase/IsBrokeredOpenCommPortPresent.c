/*
 * XREFs of IsBrokeredOpenCommPortPresent @ 0x1800BAAF4
 * Callers:
 *     OpenCommPort @ 0x180147480 (OpenCommPort.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredOpenCommPortPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338D88 == 1 )
    return 1;
  if ( dword_180338D88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180338D88 = 2 - (v1 != 0);
  return result;
}
