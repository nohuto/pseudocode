/*
 * XREFs of PopWnfAudioCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExQueryWnfStateData
 *     PopAcquirePolicyLock
 *     PopAcquirePowerRequestPushLock
 *     PopAudioAccountingCallback
 *     PopGetDozeTimerSource
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopUpdateSmartUserPresencePredictions
 */

__int64 __fastcall PopWnfAudioCallback(__int64 a1)
{
  int v1; // edi
  char v2; // bl
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v6[8]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 8;
  v1 = ExQueryWnfStateData(a1, &v5, v6, &v4);
  if ( v1 >= 0 )
  {
    if ( v4 < 8 )
    {
      return 0;
    }
    else
    {
      PopAcquirePolicyLock();
      if ( (v6[0] & 2) != 0 )
      {
        byte_140C3D8ED = 1;
        qword_140CF7D18 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( (unsigned int)PopGetDozeTimerSource() == 2 )
        {
          PopUpdateSmartUserPresencePredictions(0LL, 5);
        }
      }
      else
      {
        byte_140C3D8ED = 0;
        PopAudioAccountingCallback(0);
      }
      v2 = byte_140C3D8ED;
      PopAcquirePowerRequestPushLock(1);
      if ( byte_140C3F692 != v2 )
      {
        byte_140C3F692 = v2;
        PopPowerRequestStatsNotifyScenarioStateChange(0, v2);
      }
      PopPowerRequestHandleExecutionEnablementUpdate();
      PopReleaseRwLock(&PopPowerRequestLock);
      PopReleasePolicyLock();
    }
  }
  return (unsigned int)v1;
}
