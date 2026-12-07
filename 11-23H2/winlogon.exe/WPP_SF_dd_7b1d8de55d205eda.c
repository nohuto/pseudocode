/*
 * XREFs of WPP_SF_dd
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     InitializeSetupTypeData
 *     SignalManagerGetSignal
 *     SignalManagerSetSignal
 *     UserPresenceWNFCallback
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, va, 4LL, 0LL);
}
