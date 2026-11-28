/*
 * XREFs of IsMBToWCSExtPresent @ 0x1800B7D58
 * Callers:
 *     IS_DBCS_ENABLED @ 0x18004A128 (IS_DBCS_ENABLED.c)
 *     CharLowerA @ 0x18004A4D0 (CharLowerA.c)
 *     CharUpperBuffA @ 0x180072BB0 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x180085D70 (CharLowerBuffA.c)
 *     CharNextA @ 0x180091840 (CharNextA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338B70 == 1 )
    return 1;
  if ( dword_180338B70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338B70 = 2 - (v1 != 0);
  return result;
}
