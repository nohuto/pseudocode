/*
 * XREFs of IsRegisterManipulationThreadPresent
 * Callers:
 *     ?ManipulationThreadMain@CGlobalManipulationManager@@EEAAJXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsRegisterManipulationThreadPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803E5714 == 1 )
  {
    return 1;
  }
  if ( dword_1803E5714 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1802C9AA0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1803E5714 = 2 - (Present != 0);
  return result;
}
