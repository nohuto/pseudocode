/*
 * XREFs of IsNotifyInputSinkTransformChangedPresent
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsNotifyInputSinkTransformChangedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803E571C == 1 )
  {
    return 1;
  }
  if ( dword_1803E571C == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1802C9AC0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1803E571C = 2 - (Present != 0);
  return result;
}
