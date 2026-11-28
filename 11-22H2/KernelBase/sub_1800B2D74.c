/*
 * XREFs of sub_1800B2D74 @ 0x1800B2D74
 * Callers:
 *     sub_180081AE4 @ 0x180081AE4 (sub_180081AE4.c)
 *     sub_1800835FC @ 0x1800835FC (sub_1800835FC.c)
 *     GetDateFormatA @ 0x1800AAEE0 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AAFE0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B2D74()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C04 == 1 )
    return 1;
  if ( dword_180381C04 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C04 = 2 - (v1 != 0);
  return result;
}
