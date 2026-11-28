/*
 * XREFs of IsMBToWCSExtPresent @ 0x1800B2AE4
 * Callers:
 *     CharLowerA @ 0x1800332E0 (CharLowerA.c)
 *     CharNextA @ 0x180058F00 (CharNextA.c)
 *     PathFindFileNameA @ 0x180063980 (PathFindFileNameA.c)
 *     IS_DBCS_ENABLED @ 0x180080FDC (IS_DBCS_ENABLED.c)
 *     CharLowerBuffA @ 0x1800AA070 (CharLowerBuffA.c)
 *     CharUpperBuffA @ 0x180124970 (CharUpperBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376BF0 == 1 )
    return 1;
  if ( dword_180376BF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376BF0 = 2 - (v1 != 0);
  return result;
}
