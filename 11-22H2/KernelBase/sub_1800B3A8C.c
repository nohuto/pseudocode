/*
 * XREFs of sub_1800B3A8C @ 0x1800B3A8C
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18012D3C8 @ 0x18012D3C8 (sub_18012D3C8.c)
 *     sub_18012F3B8 @ 0x18012F3B8 (sub_18012F3B8.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B3A8C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C98 == 1 )
    return 1;
  if ( dword_180381C98 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C98 = 2 - (v1 != 0);
  return result;
}
