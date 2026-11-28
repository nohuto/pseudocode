/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x1800B3680
 * Callers:
 *     DsFreeNgcKey @ 0x180124070 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1801241C0 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x180124280 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C6C == 1 )
    return 1;
  if ( dword_180376C6C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C6C = 2 - (v1 != 0);
  return result;
}
