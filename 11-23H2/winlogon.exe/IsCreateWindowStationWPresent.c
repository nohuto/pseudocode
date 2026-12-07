/*
 * XREFs of IsCreateWindowStationWPresent
 * Callers:
 *     WinMain
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsCreateWindowStationWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E31C0 == 1 )
  {
    return 1;
  }
  if ( dword_1400E31C0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B4580, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E31C0 = 2 - (Present != 0);
  return result;
}
