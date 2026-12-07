/*
 * XREFs of IsUpdateUserTokenSessionIdPresent
 * Callers:
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsUpdateUserTokenSessionIdPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E30C8 == 1 )
  {
    return 1;
  }
  if ( dword_1400E30C8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B4450, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E30C8 = 2 - (Present != 0);
  return result;
}
