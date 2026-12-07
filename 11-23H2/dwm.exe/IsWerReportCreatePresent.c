/*
 * XREFs of IsWerReportCreatePresent
 * Callers:
 *     ??0CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA@PEBG00@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWerReportCreatePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140016870 == 1 )
  {
    return 1;
  }
  if ( dword_140016870 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_14000F1A0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_140016870 = 2 - (Present != 0);
  return result;
}
