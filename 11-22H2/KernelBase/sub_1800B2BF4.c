/*
 * XREFs of sub_1800B2BF4 @ 0x1800B2BF4
 * Callers:
 *     CharLowerA @ 0x1800332E0 (CharLowerA.c)
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     PathFindFileNameA @ 0x180063A90 (PathFindFileNameA.c)
 *     sub_1800810EC @ 0x1800810EC (sub_1800810EC.c)
 *     CharLowerBuffA @ 0x1800AA180 (CharLowerBuffA.c)
 *     CharUpperBuffA @ 0x18012C080 (CharUpperBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B2BF4()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381BF0 == 1 )
    return 1;
  if ( dword_180381BF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381BF0 = 2 - (v1 != 0);
  return result;
}
