/*
 * XREFs of ?Lock@CApplicationManager@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 * Callers:
 *     ??1CAastPreStartContext@@UEAA@XZ
 *     ?DoLaunchBackgroundTask@@YAJPEAVCApplication@@PEBG1PEAU_GUID@@@Z
 *     ?HandleMediaPlaybackRequestForApp@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?LowPowerEpochNotificationCallback@@YAKPEAXK0@Z
 *     ?NotifyVirtualStreamStateChange@CWindowsPolicyManager@@UEAAJPEAUIAudioProcess@@PEBGKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4_AudioStreamState@@3@Z
 *     ?NotifyVirtualStreamStateChange@CWindowsPolicyManager@@UEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?OnEndpointRemoved@CWindowsPolicyManager@@UEAAJPEBG@Z
 *     ?OnPowerResumeSuspend@CWindowsPolicyManager@@UEAAJH@Z
 *     ?RegisterStreamPreStart@CWindowsPolicyManager@@UEAAJPEAUIAudioStreamInfo@@PEAPEAUIAudioStreamPreStartContext@@@Z
 *     ?RpcRegisterAudioStateMonitor@CWindowsPolicyManager@@UEAAJPEAXPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 *     ?RpcSetAccessibilityAudioMonoMixState@CWindowsPolicyManager@@UEAAJH@Z
 *     ?RpcUnregisterAudioStateMonitor@CWindowsPolicyManager@@UEAAJPEAXPEA_K@Z
 *     ?Shutdown@CWindowsPolicyManager@@UEAAXXZ
 *     ?TsSessionIdAddActiveMediaApp@@YAJKPEAVCApplication@@@Z
 *     ?TsSessionIdAddAppManagerClient@@YAJPEAVCProcess@@@Z
 *     ?TsSessionIdAddEndpointVolumeReference@@YAJKPEBGAEA_N1AEAM11@Z
 *     ?TsSessionIdAddNotify@@YAJKKPEAPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionIdDeleteAppManagerClient@@YAXPEAVCProcess@@@Z
 *     ?TsSessionIdDeleteNotify@@YAJPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionIdDisconnect@@YAXK@Z
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionIdGetPolicyVolumeForStreamClass@@YAJKPEBGKHW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@AEAMAEA_J@Z
 *     ?TsSessionIdGetUserDuckingPreference@@YAKK@Z
 *     ?TsSessionIdInitAccessibilityAudioSettings@@YAXKH@Z
 *     ?TsSessionIdIsMuted@@YA_NK@Z
 *     ?TsSessionIdIsStreamCategoryDucked@@YA_NKPEBGKH@Z
 *     ?TsSessionIdLogoff@@YAJK@Z
 *     ?TsSessionIdLogon@@YAJK@Z
 *     ?TsSessionIdReleaseEndpointVolumeReference@@YAJKPEBGAEA_N1AEAM11@Z
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 *     ?TsSessionIdSetUserDuckingPreference@@YAXKM@Z
 *     ?TsSessionIdTerminate@@YAJK@Z
 *     ?TsSessionIsActiveMediaApplication@@YA_NPEAVCApplication@@@Z
 *     ?TsSessionLaunchBackgroundTask@@YAJKPEBG0PEAU_GUID@@@Z
 *     ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 *     ?TsSessionSendAppManagerNotification@@YAJPEAVTSSession@@@Z
 *     ?UnregisterSession@CProcess@@UEAAJPEAUIAudioSessionInfo@@@Z
 *     _lambda_1e03ffd0b3816784b19a9acf2aab20e8_::operator()
 *     _lambda_3e5545835e9bff8590988e372067e9cf_::operator()
 *     _lambda_6d6c0a46572599aafa6340809d3efbaf_::operator()
 *     _lambda_aa732a8a991b7eb0f1632fe44cffa677_::operator()
 *     _lambda_e1820d83b8f95df3942edf6c97432ab5_::operator()
 *     std::_Func_impl_no_alloc__lambda_1f55666334b8184c6ae1399bb7301650__void_::_Do_call
 *     TS_AudioProtocolNotifyRundown
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CApplicationManager::Lock(__int64 a1, _QWORD *a2)
{
  char *v3; // rbx

  v3 = (char *)g_ApplicationManager + 32;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  *a2 = v3;
  return a2;
}
