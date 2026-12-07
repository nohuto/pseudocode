/*
 * XREFs of RtlSetLastWin32Error
 * Callers:
 *     EtwCreateTraceInstanceId
 *     EtwEventActivityIdControl
 *     EtwEventRegister
 *     EtwGetTraceEnableFlags
 *     EtwGetTraceEnableLevel
 *     EtwGetTraceLoggerHandle
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUseDescriptorType
 *     EtwRegisterSecurityProvider
 *     EtwRegisterTraceGuidsW
 *     EtwUnregisterTraceGuids
 *     EvtIntReportEventWorker
 *     RtlQueryUnbiasedInterruptTime
 *     RtlSetLastWin32ErrorAndNtStatusFromNtStatus
 *     TppRaiseInvalidParameter
 *     TppSetTimer
 * Callees:
 *     __security_check_cookie
 *     EtwEventWrite
 */

void RtlSetLastWin32Error(LONG Win32Error)
{
  struct _TEB *v1; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-28h] BYREF
  LONG v3; // [rsp+50h] [rbp+8h] BYREF

  v3 = Win32Error;
  v1 = NtCurrentTeb();
  if ( g_dwLastErrorToBreakOn && Win32Error == g_dwLastErrorToBreakOn )
  {
    __debugbreak();
  }
  if ( v1->LastErrorValue != Win32Error )
  {
    v1->LastErrorValue = Win32Error;
    if ( v3 )
    {
      if ( g_isErrorOriginProviderEnabled )
      {
        if ( v3 != 997 )
        {
          UserData.Ptr = (unsigned __int64)&v3;
          *(_QWORD *)&UserData.Size = 4LL;
          EtwEventWrite(g_hUserDiagnosticProvider, &SetLastWin32ErrorEvent, 1u, &UserData);
        }
      }
    }
  }
}
