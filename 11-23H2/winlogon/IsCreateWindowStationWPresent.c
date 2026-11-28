/*
 * XREFs of IsCreateWindowStationWPresent @ 0x140044F5C
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140043F70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCreateWindowStationWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E31C0 == 1 )
    return 1;
  if ( dword_1400E31C0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"LN", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E31C0 = 2 - (v1 != 0);
  return result;
}
