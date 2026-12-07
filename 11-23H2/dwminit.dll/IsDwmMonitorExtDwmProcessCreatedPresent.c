/*
 * XREFs of IsDwmMonitorExtDwmProcessCreatedPresent
 * Callers:
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsDwmMonitorExtDwmProcessCreatedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180016978 == 1 )
  {
    return 1;
  }
  if ( dword_180016978 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800100F0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180016978 = 2 - (Present != 0);
  return result;
}
