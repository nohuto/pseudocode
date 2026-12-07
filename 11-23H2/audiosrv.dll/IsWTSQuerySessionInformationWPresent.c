/*
 * XREFs of IsWTSQuerySessionInformationWPresent
 * Callers:
 *     ?GetTsAudioProtocol@@YAIK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWTSQuerySessionInformationWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801CF760 == 1 )
  {
    return 1;
  }
  if ( dword_1801CF760 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18016FF68, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1801CF760 = 2 - (Present != 0);
  return result;
}
