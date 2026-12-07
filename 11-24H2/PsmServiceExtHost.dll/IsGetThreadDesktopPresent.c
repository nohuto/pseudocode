/*
 * XREFs of IsGetThreadDesktopPresent
 * Callers:
 *     ReportHangInternal
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsGetThreadDesktopPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1800EA1AC == 1 )
  {
    return 1;
  }
  if ( dword_1800EA1AC == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800AA610, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1800EA1AC = 2 - (Present != 0);
  return result;
}
