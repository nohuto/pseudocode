/*
 * XREFs of PopEvaluateInputSuppressionAction
 * Callers:
 *     PopBroadcastInputSuppressionCallback
 *     PopExternalMonitorUpdatedWorker
 * Callees:
 *     __security_check_cookie
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBroadcastSessionInfo
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopTraceInputSuppressionActionUpdate
 *     ZwUpdateWnfStateData
 */

void PopEvaluateInputSuppressionAction()
{
  char v0; // bp
  bool v1; // di
  bool v2; // si
  char v3; // r14
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  WNF_CHANGE_STAMP MatchingChangeStamp; // [rsp+28h] [rbp-60h]
  BOOL Buffer; // [rsp+40h] [rbp-48h] BYREF
  GUID v11; // [rsp+48h] [rbp-40h] BYREF
  BOOL v12; // [rsp+58h] [rbp-30h]

  Buffer = 0;
  v11 = 0LL;
  v12 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopInputSuppressionLock);
  PopAcquirePolicyLock();
  v0 = PopConsoleExternalDisplayConnected;
  v1 = PopLidOpened == 0;
  v2 = dword_140C3D8AC == 1;
  v3 = PopConsoleDisplayState == 0;
  if ( PopErrataReportingIncorrectLidState
    || !PopIgnoreLidStateForInputSuppression && PopLidOpened
    || dword_140C3D8AC != 1
    || PopConsoleExternalDisplayConnected
    || (v4 = 1, PopConsoleDisplayState) )
  {
    v4 = 0;
  }
  if ( !PopEnableInputSuppression && v4 == 1 )
  {
    v4 = 2;
  }
  PopReleasePolicyLock();
  if ( PopInputSuppressionRequired != v4 )
  {
    LOBYTE(v8) = v0;
    LOBYTE(v7) = v2;
    LOBYTE(v5) = v1;
    PopInputSuppressionRequired = v4;
    PopTraceInputSuppressionActionUpdate(v6, v5, v7, v8, v3, MatchingChangeStamp, v4);
    ZwUpdateWnfStateData(&WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX, &PopInputSuppressionRequired, 4u, 0LL, 0LL, 0, 0);
    if ( PopEnableInputSuppression )
    {
      if ( (unsigned int)PopInputSuppressionRequired <= 1 )
      {
        _InterlockedIncrement(&PopInputSuppressionActionCount);
      }
      Buffer = PopInputSuppressionRequired == 1;
      ZwUpdateWnfStateData(&WNF_PO_INPUT_SUPPRESS_NOTIFICATION, &Buffer, 4u, 0LL, 0LL, 0, 0);
      v12 = Buffer;
      v11 = GUID_INPUT_SUPPRESS_REQUESTED;
      PopBroadcastSessionInfo(0, 20, (__int64)&v11);
    }
  }
  PopReleaseRwLock(&PopInputSuppressionLock);
}
