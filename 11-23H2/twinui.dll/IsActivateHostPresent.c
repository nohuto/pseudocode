/*
 * XREFs of IsActivateHostPresent
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsActivateHostPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054AB28 == 1 )
  {
    return 1;
  }
  if ( dword_18054AB28 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180451220, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18054AB28 = 2 - (Present != 0);
  return result;
}
