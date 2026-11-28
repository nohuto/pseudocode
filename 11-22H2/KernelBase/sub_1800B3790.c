/*
 * XREFs of sub_1800B3790 @ 0x1800B3790
 * Callers:
 *     DsFreeNgcKey @ 0x18012B780 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x18012B8D0 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x18012B990 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B3790()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C6C == 1 )
    return 1;
  if ( dword_180381C6C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C6C = 2 - (v1 != 0);
  return result;
}
