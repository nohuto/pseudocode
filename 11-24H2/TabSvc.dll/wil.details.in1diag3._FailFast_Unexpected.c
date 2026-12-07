/*
 * XREFs of ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callers:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?Relinquish@CPenProcess@@QEAAHXZ
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z
 *     ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     ?WantsAutomaticRestart@CPenProcessInfo@@UEBAHAEBUSystemState@@@Z
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147418113;
  wil::details::ReportFailure_Hr<3>((__int64)this, a2, a3, (__int64)a4, v4, retaddr, v5);
}
