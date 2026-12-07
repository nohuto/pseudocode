/*
 * XREFs of IsOpenStateExplicitPresent
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsOpenStateExplicitPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18017CB4C == 1 )
  {
    return 1;
  }
  if ( dword_18017CB4C == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18017CB4C = 2 - (Present != 0);
  return result;
}
