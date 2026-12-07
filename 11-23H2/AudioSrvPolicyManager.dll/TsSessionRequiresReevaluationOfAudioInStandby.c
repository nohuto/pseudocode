/*
 * XREFs of ?TsSessionRequiresReevaluationOfAudioInStandby@@YA_NPEBVTSSession@@@Z
 * Callers:
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 *     _lambda_6d6c0a46572599aafa6340809d3efbaf_::operator()
 *     _lambda_e1820d83b8f95df3942edf6c97432ab5_::operator()
 * Callees:
 *     <none>
 */

char __fastcall TsSessionRequiresReevaluationOfAudioInStandby(const struct TSSession *a1)
{
  char result; // al

  result = 0;
  if ( *((_DWORD *)a1 + 253) || g_bLowPowerEpoch || !*((_DWORD *)a1 + 254) || g_bApmSuspended )
  {
    return 1;
  }
  return result;
}
