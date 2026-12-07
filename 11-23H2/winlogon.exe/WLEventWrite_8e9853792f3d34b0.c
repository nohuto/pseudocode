/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWrite(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
    {
      UserData.Reserved = 0;
      UserData.Ptr = (ULONGLONG)&v4;
      UserData.Size = 4;
      EtwEventWrite(g_TraceRegHandle, EventDescriptor, 1u, &UserData);
    }
  }
}
