/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x1800B2C64
 * Callers:
 *     GetDateFormatInternal @ 0x1800819D4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x1800834EC (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x1800AADD0 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AAED0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C04 == 1 )
    return 1;
  if ( dword_180376C04 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C04 = 2 - (v1 != 0);
  return result;
}
