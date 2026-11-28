/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x1800B88F4
 * Callers:
 *     DsFreeNgcKey @ 0x1800F6640 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1800F6790 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x1800F6850 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338BEC == 1 )
    return 1;
  if ( dword_180338BEC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338BEC = 2 - (v1 != 0);
  return result;
}
