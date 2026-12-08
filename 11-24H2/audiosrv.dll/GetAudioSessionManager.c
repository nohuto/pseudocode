/*
 * XREFs of GetAudioSessionManager
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetAudioSessionManager(__int64 a1, const unsigned __int16 *a2, _QWORD *a3, _DWORD *a4)
{
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  CEndpointStoreCache *v13; // rcx
  int EndpointStore; // eax
  unsigned int v15; // ebx
  __int64 (__fastcall *v16)(struct IAudioPolicyManager *, __int64, struct IAudioEndpointVolumeCallback **); // rbx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  _QWORD *v20; // rax
  volatile int *v21; // rdx
  _QWORD *v22; // rbx
  struct CEndpointStore *v23; // rcx
  struct IAudioEndpointVolumeCallback *v24; // r8
  __int64 v25; // rcx
  struct IAudioEndpointVolumeCallback *v27; // [rsp+30h] [rbp-20h] BYREF
  struct CEndpointStore *v28; // [rsp+38h] [rbp-18h] BYREF
  void *v29[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v29[0] = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v11 = g_AudioSrvWatchDogTimerInMs;
    v12 = AudioSrvTelemetryProvider::Instance();
    v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v9,
           *((_TP_TIMER **)v12 + 1),
           v11,
           (_TP_TIMER *)L"GetAudioSessionManager",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v29, v8);
  v28 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v13, a2, &v28);
  v15 = EndpointStore;
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1429LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)EndpointStore);
    goto LABEL_13;
  }
  v27 = 0LL;
  v16 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64, struct IAudioEndpointVolumeCallback **))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v27);
  v17 = v16(g_PolicyManager, a1, &v27);
  v15 = v17;
  if ( v17 < 0 )
  {
    v18 = (unsigned int)v17;
    v19 = 1436LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)v18);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
    goto LABEL_13;
  }
  v20 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v20;
  if ( !v20 )
  {
    v15 = -2147024882;
    v19 = 1439LL;
    v18 = 2147942414LL;
    goto LABEL_12;
  }
  v23 = v28;
  v24 = v27;
  *v20 = v28;
  if ( v23 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((struct CEndpointStore *)((char *)v23 + 12), v21);
  }
  ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(v22 + 1, v24);
  *((_BYTE *)v22 + 16) = 0;
  v25 = (__int64)v27;
  *a3 = v22;
  *a4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 112LL))(v25) == 0;
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
  v15 = 0;
LABEL_13:
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v28);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v29);
  return v15;
}
