/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x1800B7ED8
 * Callers:
 *     GetDateFormatInternal @ 0x180070FA4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007B40C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x1800AE100 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AE7F0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338B84 == 1 )
    return 1;
  if ( dword_180338B84 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338B84 = 2 - (v1 != 0);
  return result;
}
