/*
 * XREFs of IsBrokeredOpenCommPortPresent @ 0x18012AC84
 * Callers:
 *     OpenCommPort @ 0x18018CDC0 (OpenCommPort.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredOpenCommPortPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEF20 == 1 )
    return 1;
  if ( dword_1803AEF20 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEF20 = 2 - (v1 != 0);
  return result;
}
