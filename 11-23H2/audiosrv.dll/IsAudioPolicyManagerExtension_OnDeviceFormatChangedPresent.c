/*
 * XREFs of IsAudioPolicyManagerExtension_OnDeviceFormatChangedPresent
 * Callers:
 *     ?OnDeviceFormatChanged@CPolicyConfig@@UEAAJPEBGPEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsAudioPolicyManagerExtension_OnDeviceFormatChangedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801CF778 == 1 )
  {
    return 1;
  }
  if ( dword_1801CF778 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18016FF88, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1801CF778 = 2 - (Present != 0);
  return result;
}
