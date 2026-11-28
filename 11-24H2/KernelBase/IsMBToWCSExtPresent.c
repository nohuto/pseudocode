/*
 * XREFs of IsMBToWCSExtPresent @ 0x1801277A4
 * Callers:
 *     CharPrevA @ 0x1800383F0 (CharPrevA.c)
 *     PathFindFileNameA @ 0x180038B80 (PathFindFileNameA.c)
 *     StrChrIA @ 0x180038CA0 (StrChrIA.c)
 *     CharNextA @ 0x180039720 (CharNextA.c)
 *     IS_DBCS_ENABLED @ 0x1800BE330 (IS_DBCS_ENABLED.c)
 *     CharUpperBuffA @ 0x1800BE370 (CharUpperBuffA.c)
 *     CharLowerA @ 0x1800CAE30 (CharLowerA.c)
 *     CharLowerBuffA @ 0x1800CAFA0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECB0 == 1 )
    return 1;
  if ( dword_1803AECB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECB0 = 2 - (v1 != 0);
  return result;
}
