/*
 * XREFs of ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 * Callers:
 *     ??0CEndpointVolumeState@@QEAA@PEAUIVolumeProvider@@PEBG@Z
 *     ??1CAastPreStartContext@@UEAA@XZ
 *     ?AsyncProcessTerminatedNotifications@CProcess@@IEAAXXZ
 *     ?BCMStartupGracePeriodExpiredCallback@CApplication@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?ClearAllPersistedApplicationDefaultEndpoints@ApplicationSpecificEndpointInfo@@SAJXZ
 *     ?DelinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?DisconnectExclusiveModeStreams@CProcess@@QEAAXXZ
 *     ?FindReusableGroupingParam@CProcess@@UEAA?AU_GUID@@PEBU2@@Z
 *     ?GetPersistedDefaultAudioEndpointDeviceId@ApplicationSpecificEndpointInfo@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAPEAG@Z
 *     ?GetPolicyVolumeForAudioStream@@YAXPEAUIAudioPolicyManager@@PEAUIAudioStreamPolicyVolumeClient@@PEBU_tlgProvider_t@@PEAMPEA_JW4GPV_REASON@@@Z
 *     ?GetThreadUserStringSid@@YAJPEAPEAG@Z
 *     ?GoodFaithPLMExemptionTimerExpiredCallback@CApplication@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?InactivityTimerCallback@CProcess@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?IsSpatializerAllowed@CProcess@@UEAA_NXZ
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?MarkAsTerminated@CProcess@@QEAAXXZ
 *     ?OnPowerResumeSuspend@CWindowsPolicyManager@@UEAAJH@Z
 *     ?ProcessTerminationWatcherCallback@CProcess@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?QueueVolumeRefreshForAllTsSessions@@YAXXZ
 *     ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 *     ?ResetAllApplicationSpecificEndpoints@CApplicationManager@@QEAAJK@Z
 *     ?ResetReusedSessionGroupingParams@CProcess@@IEAAXXZ
 *     ?RuntimeClassInitialize@CAastPreStartContext@@QEAAJPEAUIAudioStreamInfo@@@Z
 *     ?RuntimeClassInitialize@CWindowsPolicyManager@@QEAAJXZ
 *     ?TsSessionConsoleLockedNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionNewPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 *     ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 *     ?TsSessionOnPoStandbyAudioRequestChanged@@YAXXZ
 *     _lambda_1e03ffd0b3816784b19a9acf2aab20e8_::operator()
 *     _lambda_5f73260db21cd4e80ff2f87aa86ff472_::operator()
 *     _lambda_aa732a8a991b7eb0f1632fe44cffa677_::operator()
 *     _lambda_d796dcb77f0f197a5763ab5c6551444f_::operator()
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 */

void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>((__int64)this, a2, a3, 0LL, 0LL, retaddr, v4);
}
