/*
 * XREFs of ?AudPolicyLogError@@YAXPEBDHJ@Z
 * Callers:
 *     ?AddDuckingNotification@CDuckingManager@@UEAAJPEBGK_K@Z
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 *     ?BeginBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 *     ?DeleteDuckingNotification@CDuckingManager@@UEAAJK_K@Z
 *     ?DelinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?EventWorkerThread@@YAKPEAX@Z
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?GetHostedAppInteractivity@CPickerHostContext@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?GrantGoodFaithPLMExemption@CApplication@@QEAAJH@Z
 *     ?HandleMediaPlaybackRequestForApp@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?Invoke@CGenerateDuckingNotification@@UEAAJVCDuckingNotification@@@Z
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?NotifyFilteredClientsAutoDuck@CDuckingManager@@AEAAJPEBG0K@Z
 *     ?NotifyFilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?OnHostedAppStateChanged@PickerHostContextManager@@YAJPEBG_KKW4HOSTED_APP_CHANGED@@PEAPEAX@Z
 *     ?PostDelayedInteractivityNotification@CApplication@@IEAAJ$$QEAV?$function@$$A6AXXZ@std@@@Z
 *     ?ReadBackgroundAudioTaskCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?RegisterAppClosureNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?RegisterSession@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@@Z
 *     ?RegisterSoundLevelNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RegisterTrackStateNotificationClient@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RemoveApplication@CApplicationManager@@QEAAJAEAPEAVCApplication@@@Z
 *     ?RemoveProcess@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?RevertEndpointVolumeOverride@CApplicationManager@@QEAAJPEBGKAEA_N1AEAM11@Z
 *     ?RevokeInteractivityFromApps@CPickerHostContext@@QEAAXXZ
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     ?SetSmtcSubscriptionState@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@H@Z
 *     ?SetupProcessTerminationWatcher@CProcess@@IEAAJXZ
 *     ?StartGoodFaithPLMExemptionTimer@CApplication@@IEAAJH@Z
 *     ?StartInactivityTimer@CProcess@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VAudioSrvPolicyManagerTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvPolicyManagerTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 */

void __fastcall AudPolicyLogError(const char *a1, int a2, int a3)
{
  const unsigned __int16 *v5; // rbx
  __int64 v6; // r10
  __int64 v7; // rax
  int v8; // eax
  REGHANDLE v9; // rcx
  int v10; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v11[3]; // [rsp+34h] [rbp-25h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-9h] BYREF
  void *v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  const unsigned __int16 *v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  _DWORD *v20; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+2Fh]
  int *v22; // [rsp+90h] [rbp+37h]
  __int64 v23; // [rsp+98h] [rbp+3Fh]

  if ( a3 < 0 )
  {
    v5 = (const unsigned __int16 *)a1;
    v6 = *((_QWORD *)wil::details::static_lazy<AudioSrvPolicyManagerTelemetryProvider>::get(
                       (__int64)a1,
                       (void (__cdecl *)())_lambda_f2e7b9994f24091cfba2638cd640fd9f_::_lambda_invoker_cdecl_)
         + 1);
    if ( *(_DWORD *)v6 > 3u
      && (*(_DWORD *)(v6 + 16) & 0x400LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x400LL) == *(_QWORD *)(v6 + 24) )
    {
      v10 = a3;
      v22 = &v10;
      v11[0] = a2;
      v20 = v11;
      v23 = 4LL;
      v21 = 4LL;
      if ( v5 )
      {
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( *((_BYTE *)v5 + v7) );
        v8 = v7 + 1;
      }
      else
      {
        v5 = &word_1800514EA;
        v8 = 1;
      }
      v18 = v8;
      *(_DWORD *)&EventDescriptor.Level = 3;
      UserData.Ptr = *(_QWORD *)(v6 + 8);
      v19 = 0;
      v17 = v5;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 1024LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v14 = &unk_1800553F4;
      UserData.Reserved = 2;
      v9 = *(_QWORD *)(v6 + 32);
      v15 = 35;
      v16 = 1;
      v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(v9, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
}
