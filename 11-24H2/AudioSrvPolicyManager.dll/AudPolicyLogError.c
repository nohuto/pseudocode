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
 *     ?RegisterSession@CProcess@@UEAAJPEAUIAudioSessionInfo@@@Z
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
 *     ??1Completer@?$static_lazy@VAudioSrvPolicyManagerTelemetryProvider@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

void __fastcall AudPolicyLogError(const char *a1, int a2, int a3)
{
  __int64 v6; // r10
  __int64 v7; // rax
  int v8; // eax
  BOOL fPending; // [rsp+30h] [rbp-49h] BYREF
  int v10; // [rsp+34h] [rbp-45h] BYREF
  _DWORD v11[2]; // [rsp+38h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  void *v15; // [rsp+70h] [rbp-9h]
  int v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+7Ch] [rbp+3h]
  const char *v18; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  _DWORD *v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  int *v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]

  if ( a3 < 0 )
  {
    Context = 0LL;
    fPending = 0;
    if ( InitOnceBeginInitialize(
           &`AudioSrvPolicyManagerTelemetryProvider::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context)
      && fPending )
    {
      *(_QWORD *)&EventDescriptor.Id = &`AudioSrvPolicyManagerTelemetryProvider::Instance'::`2'::wrapper;
      Context = &qword_1800699D0;
      qword_1800699D0 = (__int64)&AudioSrvPolicyManagerTelemetryProvider::`vftable';
      qword_1800699D8 = 0LL;
      byte_1800699E0 = 0;
      dword_1800699E4 = 0;
      qword_1800699E8 = (__int64)&`AudioSrvPolicyManagerTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f2e7b9994f24091cfba2638cd640fd9f_::_lambda_invoker_cdecl_);
      LODWORD(EventDescriptor.Keyword) = 0;
      wil::details::static_lazy<AudioSrvPolicyManagerTelemetryProvider>::Completer::~Completer(&EventDescriptor);
    }
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 3u
      && (*(_DWORD *)(v6 + 16) & 0x400LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x400LL) == *(_QWORD *)(v6 + 24) )
    {
      v10 = a3;
      v23 = &v10;
      v21 = v11;
      v11[0] = a2;
      v24 = 4LL;
      v22 = 4LL;
      if ( a1 )
      {
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( a1[v7] );
        v8 = v7 + 1;
      }
      else
      {
        a1 = (const char *)&word_1800589C8;
        v8 = 1;
      }
      v19 = v8;
      *(_DWORD *)&EventDescriptor.Level = 3;
      UserData.Ptr = *(_QWORD *)(v6 + 8);
      v18 = a1;
      v20 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 1024LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v15 = &unk_18005CA75;
      UserData.Reserved = 2;
      v16 = 35;
      v17 = 1;
      v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v6 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
}
