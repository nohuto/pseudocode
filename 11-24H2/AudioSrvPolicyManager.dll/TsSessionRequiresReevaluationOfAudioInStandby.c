/*
 * XREFs of ?TsSessionRequiresReevaluationOfAudioInStandby@@YA_NPEBVTSSession@@@Z
 * Callers:
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 *     ?TsSessionOnPoStandbyAudioRequestChanged@@YAXXZ
 *     _lambda_28433bbdf35c05dec82bca523d2a5fd2_::operator()
 *     _lambda_d796dcb77f0f197a5763ab5c6551444f_::operator()
 * Callees:
 *     <none>
 */

char __fastcall TsSessionRequiresReevaluationOfAudioInStandby(const struct TSSession *a1)
{
  char result; // al

  result = 0;
  if ( *((_DWORD *)a1 + 253) || g_bLowPowerEpoch || g_PoBlockAudioPlayback || !*((_DWORD *)a1 + 254) || g_bApmSuspended )
  {
    return 1;
  }
  return result;
}
