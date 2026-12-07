/*
 * XREFs of IsGetThreadDesktopPresent
 * Callers:
 *     GetCurrentDesktopName
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsGetThreadDesktopPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1800DBFBC == 1 )
  {
    return 1;
  }
  if ( dword_1800DBFBC == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800A2478, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1800DBFBC = 2 - (Present != 0);
  return result;
}
