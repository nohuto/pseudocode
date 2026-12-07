/*
 * XREFs of IsWTSRegisterSessionNotificationPresent
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWTSRegisterSessionNotificationPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054A828 == 1 )
  {
    return 1;
  }
  if ( dword_18054A828 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180451110, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18054A828 = 2 - (Present != 0);
  return result;
}
