/*
 * XREFs of WPP_SF_dd @ 0x140022A28
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x1400264A0 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     SignalManagerGetSignal @ 0x14002C570 (SignalManagerGetSignal.c)
 *     SignalManagerSetSignal @ 0x140031AD0 (SignalManagerSetSignal.c)
 *     InitializeSetupTypeData @ 0x140042548 (InitializeSetupTypeData.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14009935C (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UserPresenceWNFCallback @ 0x14009E030 (UserPresenceWNFCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dd(__int64 a1, __int64 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3);
}
