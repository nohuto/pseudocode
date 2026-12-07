/*
 * XREFs of IsDwmLockScreenUpdatesPresent
 * Callers:
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsDwmLockScreenUpdatesPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18001694C == 1 )
  {
    return 1;
  }
  if ( dword_18001694C == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180010080, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18001694C = 2 - (Present != 0);
  return result;
}
