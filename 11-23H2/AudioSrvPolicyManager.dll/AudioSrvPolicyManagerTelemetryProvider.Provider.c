/*
 * XREFs of ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ?LoadUserSettings@@YAXPEAVTSSession@@PEAUHKEY__@@@Z
 *     ?NotifyDialogSessionStateChange@CWindowsPolicyManager@@UEAAJPEAUIAudioProcess@@_N@Z
 *     ?NotifyVirtualStreamStateChange@CWindowsPolicyManager@@UEAAJPEAUIAudioProcess@@PEBGKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4_AudioStreamState@@3@Z
 *     ?NotifyVirtualStreamStateChange@CWindowsPolicyManager@@UEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?NotifyVoipCallStateChange@CWindowsPolicyManager@@UEAAJPEAUIAudioProcess@@_N@Z
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?OnPowerResumeSuspend@CWindowsPolicyManager@@UEAAJH@Z
 *     ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 *     ?ResetUserSettings@@YAXPEAVTSSession@@@Z
 *     ?RpcTryInitializeUserSettings@@YAJPEAVTSSession@@@Z
 *     ?RuntimeClassInitialize@CProcess@@QEAAJPEAXKKPEBG1_K1H1HHHHHHHH_NHH@Z
 *     ?TS_ServiceStart@@YAXXZ
 *     ?TS_SessionChanged@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionNewPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 *     ?TsSessionRefreshSessionInformation@@YAJPEAVTSSession@@@Z
 *     ?UpdateAppState@CApplication@@QEAAXHPEAH@Z
 *     ?UpdateHostedAppState@CApplication@@QEAAJHPEAH@Z
 *     _lambda_4d82e2a18adfd26d1e0b2998ee994ec4_::operator()
 *     _lambda_6d6c0a46572599aafa6340809d3efbaf_::operator()
 *     _lambda_ab72ab04c21953f372991cfef701d912_::operator()
 *     PbmCastingAppStateChanged
 * Callees:
 *     ?get@?$static_lazy@VAudioSrvPolicyManagerTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvPolicyManagerTelemetryProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall AudioSrvPolicyManagerTelemetryProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)*((_QWORD *)wil::details::static_lazy<AudioSrvPolicyManagerTelemetryProvider>::get(
                                                      a1,
                                                      (void (__cdecl *)())_lambda_f2e7b9994f24091cfba2638cd640fd9f_::_lambda_invoker_cdecl_)
                                        + 1);
}
