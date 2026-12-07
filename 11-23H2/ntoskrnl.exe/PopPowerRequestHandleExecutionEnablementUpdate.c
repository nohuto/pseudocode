/*
 * XREFs of PopPowerRequestHandleExecutionEnablementUpdate
 * Callers:
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopPowerRequestNotifyMobileHotspotChanged
 *     PopUpdatePdcSystemIdleState
 *     PopWnfAudioCallback
 * Callees:
 *     PopPowerRequestRevokeRequests
 *     PopPowerRequestUnrevokeRequests
 */

__int64 PopPowerRequestHandleExecutionEnablementUpdate()
{
  int v0; // ecx

  v0 = 8;
  if ( PopPowerRequestConvertSystemToExecution )
  {
    v0 = 10;
  }
  if ( PopExecutionRequiredTimeout
    && (!byte_140C3F693
     || PopPowerRequestActiveAudioEnablesExecutionRequired && byte_140C3F692
     || byte_140C3F691
     || *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140C3F698 < 10000000
                                                                           * (unsigned __int64)(unsigned int)PopExecutionRequiredTimeout) )
  {
    return PopPowerRequestUnrevokeRequests(v0);
  }
  else
  {
    return PopPowerRequestRevokeRequests(v0, 0);
  }
}
