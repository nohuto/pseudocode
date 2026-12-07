/*
 * XREFs of IsPsmQueryBackgroundActivationTypePresent
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPsmQueryBackgroundActivationTypePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1800EA0A0 == 1 )
  {
    return 1;
  }
  if ( dword_1800EA0A0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800AA450, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1800EA0A0 = 2 - (Present != 0);
  return result;
}
