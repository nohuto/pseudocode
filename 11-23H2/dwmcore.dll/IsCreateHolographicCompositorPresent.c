/*
 * XREFs of IsCreateHolographicCompositorPresent
 * Callers:
 *     ?EnsureHolographicCompositor@CHolographicClient@@AEAAJXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsCreateHolographicCompositorPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803E57B8 == 1 )
  {
    return 1;
  }
  if ( dword_1803E57B8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1802C9AD0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1803E57B8 = 2 - (Present != 0);
  return result;
}
