/*
 * XREFs of WPP_SF_d
 * Callers:
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z
 *     ?AllowSAS@@YAHXZ
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z
 *     ?CleanupCredentialContextReg@@YAXXZ
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     CreatePrimaryTerminal
 *     IRTimeoutCallback
 *     IsAdminAccountFromSid
 *     ParseUserInfo
 *     ResilientSwitchDesktopWithFade
 *     SetUserDesktopSecurity
 *     SignalManagerClearSignal
 *     SignalManagerResetSignal
 *     SignalManagerSetSignal
 *     SignalManagerWaitForSignal
 *     StartWMsgKServer
 *     StartWMsgServer
 *     StateMachineRun
 *     UserPresenceWNFCallback
 *     WinMain
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, 0LL);
}
