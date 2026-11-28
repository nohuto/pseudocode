/*
 * XREFs of WPP_SF_dd @ 0x140022A18
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140026490 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     SignalManagerGetSignal @ 0x14002C560 (SignalManagerGetSignal.c)
 *     SignalManagerSetSignal @ 0x140031AC0 (SignalManagerSetSignal.c)
 *     InitializeSetupTypeData @ 0x1400423B8 (InitializeSetupTypeData.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14009821C (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UserPresenceWNFCallback @ 0x14009CEF0 (UserPresenceWNFCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dd(__int64 a1, __int64 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3);
}
