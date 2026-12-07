/*
 * XREFs of ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callers:
 *     ?Initialize@CAudioSrv@@UEAAJJ@Z
 * Callees:
 *     ??$com_query_to@UIPolicyConfigInternal@@AEAV?$ComPtr@VCPolicyConfig@@@WRL@Microsoft@@@wil@@YAXAEAV?$ComPtr@VCPolicyConfig@@@WRL@Microsoft@@PEAPEAUIPolicyConfigInternal@@@Z
 *     ??$Initialize@USecurityPolicyEveryoneLocal@ServiceModuleBase@Internal@Windows@@$01UDefaultServerDescriptor@34@@ServiceModuleBase@Internal@Windows@@QEAAJEEEEPEAXK@Z
 *     ??$Make@VCPolicyConfig@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPolicyConfig@@@12@XZ
 *     ??$make_shared@VCVolumeUnit@@$$V@std@@YA?AV?$shared_ptr@VCVolumeUnit@@@0@XZ
 *     ??$MakeAndInitialize@VCAudioResourceManager@@UIAudioResourceManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIAudioResourceManager@@@Z
 *     ??$MakeAndInitialize@VCEndpointCharacteristicsCache@@UIEndpointCharacteristicsCache@@AEAPEAUIPolicyConfigInternal@@AEAPEAVEffectPackConfigurationManager@@AEAPEAUIEndpointResourceManagerProvider@@AEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAUIEndpointCharacteristicsCache@@AEAPEAUIPolicyConfigInternal@@AEAPEAVEffectPackConfigurationManager@@AEAPEAUIEndpointResourceManagerProvider@@AEAPEBU_tlgProvider_t@@@Z
 *     ??$MakeAndInitialize@VCSpatialAudioResourceManager@Sarm@@UISpatialAudioResourceManager@@AEAPEAUIAudioPolicyManager@@@Details@WRL@Microsoft@@YAJPEAPEAUISpatialAudioResourceManager@@AEAPEAUIAudioPolicyManager@@@Z
 *     ??$MakeAndInitialize@VCVolumeProvider@@UIVolumeProvider@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIVolumeProvider@@@Z
 *     ??$MakeAndInitialize@VEffectPackConfigurationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVEffectPackConfigurationManager@@@Z
 *     ??0CAudioHealthMonitor@@QEAA@K@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VCPolicyConfig@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ??4?$shared_ptr@VCVolumeUnit@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?Initialize@AudioSessionManagerProvider@@YAJXZ
 *     ?InitializeCustomEndpointResourceManagerProvider@@YAJPEAPEAUIEndpointResourceManagerProvider@@@Z
 *     ?InitializeDeviceGraphManager@@YAJXZ
 *     ?InternalRelease@?$ComPtr@UIPolicyConfig@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIEndpointResourceManagerProvider@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ServerEndpointIsStarted@@YA_NPEBG@Z
 *     ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     Microsoft::WRL::Details::OutOfProcModuleBase_Windows::Internal::SvcHostModule_::Create__lambda_b07e40d598d2e6cc64bbba968f53c163___
 *     wil::details::lambda_call__lambda_91a1f630fe7b5e9167368477df6b2627___::_lambda_call__lambda_91a1f630fe7b5e9167368477df6b2627___
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAudioSrv::VAD_AudiosrvServiceStart(CAudioSrv *this)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  int LastError; // ebx
  LSTATUS ValueW; // eax
  __int64 v7; // rcx
  struct IAudioPolicyManager *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  CPolicyConfig *v14; // rcx
  int v15; // eax
  LSTATUS v16; // eax
  unsigned int v17; // ecx
  LSTATUS v18; // eax
  unsigned int v19; // ecx
  void *v20; // rcx
  AudioSessionManagerProvider *v21; // rcx
  _QWORD *v22; // rbx
  _TP_WORK *ThreadpoolWork; // rax
  void *v24; // rcx
  __int64 v25; // r8
  const char *v26; // r9
  RPC_STATUS v27; // ebx
  int v28; // ebx
  __int64 *lambda_b07e40d598d2e6cc64bbba968f53c163; // rax
  int v30; // eax
  __int64 v32; // rdx
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // xmm6_8
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  LPDWORD pdwType; // [rsp+28h] [rbp-99h]
  PVOID pvData; // [rsp+30h] [rbp-91h]
  unsigned int v42; // [rsp+48h] [rbp-79h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-75h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-71h] BYREF
  PSECURITY_DESCRIPTOR *p_SecurityDescriptor; // [rsp+58h] [rbp-69h] BYREF
  std::_Ref_count_base *v46; // [rsp+60h] [rbp-61h]
  struct IAudioPolicyManager *v47; // [rsp+68h] [rbp-59h] BYREF
  DWORD v48; // [rsp+70h] [rbp-51h] BYREF
  CPolicyConfig *v49; // [rsp+78h] [rbp-49h] BYREF
  struct IEndpointResourceManagerProvider *v50; // [rsp+80h] [rbp-41h] BYREF
  struct EffectPackConfigurationManager *v51; // [rsp+88h] [rbp-39h] BYREF
  wchar_t String[32]; // [rsp+98h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids);
  }
  v2 = (__int64 *)Microsoft::WRL::Details::Make<CPolicyConfig,>(&v49);
  Microsoft::WRL::ComPtr<CPolicyConfig>::operator=(v3, v2);
  Microsoft::WRL::ComPtr<IPolicyConfig>::InternalRelease((__int64 *)&v49);
  if ( !g_PolicyConfig )
  {
    v32 = 2054LL;
    goto LABEL_41;
  }
  v4 = *((_QWORD *)this + 70);
  *((_QWORD *)this + 70) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  LastError = Microsoft::WRL::Details::MakeAndInitialize<EffectPackConfigurationManager,EffectPackConfigurationManager,>((EffectPackConfigurationManager **)this + 70);
  if ( LastError < 0 )
  {
    v32 = 2056LL;
    goto LABEL_43;
  }
  v42 = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
             L"AudioHealthMonitorLimit",
             0x18u,
             0LL,
             &v42,
             &pcbData);
  v7 = v42;
  if ( ValueW )
  {
    v7 = 5LL;
  }
  v42 = v7;
  if ( (_DWORD)v7 )
  {
    v8 = (struct IAudioPolicyManager *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    p_SecurityDescriptor = (PSECURITY_DESCRIPTOR *)v8;
    if ( v8 )
    {
      g_AudioHealthMonitor = (_FILETIME)CAudioHealthMonitor::CAudioHealthMonitor(v8, v42);
      if ( g_AudioHealthMonitor )
      {
        goto LABEL_12;
      }
    }
    else
    {
      g_AudioHealthMonitor = 0LL;
    }
    v32 = 2073LL;
LABEL_41:
    LastError = -2147024882;
LABEL_43:
    v11 = retaddr;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      v11,
      v32,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)(unsigned int)LastError);
    return (unsigned int)LastError;
  }
LABEL_12:
  LastError = Microsoft::WRL::Details::MakeAndInitialize<CVolumeProvider,IVolumeProvider,>((struct IVolumeProvider *)v7);
  v11 = retaddr;
  if ( LastError < 0 )
  {
    v32 = 2078LL;
    goto LABEL_45;
  }
  if ( !g_pVolumeProvider )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, 2079LL, v9, v10);
  }
  wil::com_ptr_t<IEndpointResourceManagerProvider,wil::err_returncode_policy>::reset((__int64)retaddr);
  LastError = InitializeCustomEndpointResourceManagerProvider(&g_CustomEndpointResourceManagerProvider);
  if ( LastError < 0 )
  {
    v32 = 2082LL;
    goto LABEL_43;
  }
  v47 = 0LL;
  wil::com_query_to<IPolicyConfigInternal,Microsoft::WRL::ComPtr<CPolicyConfig> &>(v12, (__int64)&v47);
  v14 = (CPolicyConfig *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                           v13,
                           _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  v50 = g_CustomEndpointResourceManagerProvider;
  v51 = (struct EffectPackConfigurationManager *)*((_QWORD *)this + 70);
  p_SecurityDescriptor = (PSECURITY_DESCRIPTOR *)v47;
  v49 = v14;
  v15 = Microsoft::WRL::Details::MakeAndInitialize<CEndpointCharacteristicsCache,IEndpointCharacteristicsCache,IPolicyConfigInternal * &,EffectPackConfigurationManager * &,IEndpointResourceManagerProvider * &,_tlgProvider_t const * &>(
          v14,
          (struct IPolicyConfigInternal **)&p_SecurityDescriptor,
          &v51,
          &v50,
          &v49);
  LastError = v15;
  if ( v15 < 0 )
  {
    v35 = 2087LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_48;
  }
  pcbData = 4;
  v16 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"AudioSrvWatchDogTimerInMs",
          0x18u,
          0LL,
          &v42,
          &pcbData);
  v17 = g_AudioSrvWatchDogTimerInMs;
  if ( !v16 )
  {
    v17 = v42;
  }
  g_AudioSrvWatchDogTimerInMs = v17;
  memset_0(String, 0, sizeof(String));
  v48 = 64;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"RenderStreamVolumeTaperPower",
          2u,
          0LL,
          String,
          &v48) )
  {
    *(double *)&v36 = _wtof(String);
    if ( *(double *)&v36 != 0.0 )
    {
      v37 = std::make_shared<CVolumeUnit,>(&p_SecurityDescriptor);
      std::shared_ptr<CVolumeUnit>::operator=(v38, v37);
      if ( v46 )
      {
        std::_Ref_count_base::_Decref(v46);
      }
      CVolumeUnit::SetDBRange(g_RenderStreamTaperTranslator, v39, -96.0, 0.0, SLODWORD(FLOAT_1_5), v36);
    }
  }
  pcbData = 4;
  v18 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"UnrestrictedPerProcessLoopback",
          0x18u,
          0LL,
          &v42,
          &pcbData);
  v19 = g_UnrestrictedPerProcessLoopback;
  if ( !v18 )
  {
    v19 = v42;
  }
  g_UnrestrictedPerProcessLoopback = v19;
  v15 = InitializeDeviceGraphManager();
  LastError = v15;
  if ( v15 < 0 )
  {
    v35 = 2114LL;
    goto LABEL_59;
  }
  v15 = Microsoft::WRL::Details::MakeAndInitialize<CAudioResourceManager,IAudioResourceManager,>(v20);
  LastError = v15;
  if ( v15 < 0 )
  {
    v35 = 2116LL;
    goto LABEL_59;
  }
  v15 = AudioSessionManagerProvider::Initialize(v21);
  LastError = v15;
  if ( v15 < 0 )
  {
    v35 = 2121LL;
    goto LABEL_59;
  }
  v22 = g_pEndpointCharacteristicsCache;
  ThreadpoolWork = CreateThreadpoolWork(
                     CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache,
                     g_pEndpointCharacteristicsCache,
                     0LL);
  v22[12] = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
  }
  p_SecurityDescriptor = (PSECURITY_DESCRIPTOR *)g_PolicyManager;
  v15 = Microsoft::WRL::Details::MakeAndInitialize<Sarm::CSpatialAudioResourceManager,ISpatialAudioResourceManager,IAudioPolicyManager * &>(
          v24,
          (struct IAudioPolicyManager **)&p_SecurityDescriptor);
  LastError = v15;
  if ( v15 < 0 )
  {
    v35 = 2124LL;
    goto LABEL_59;
  }
  SecurityDescriptor = 0LL;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"D:(A;;GRGWGX;;;WD)(A;;GRGWGX;;;RC)(A;;GA;;;BA)(A;;GA;;;OW)(A;;GR;;;AC)(A;;GR;;;S-1-15-3-1024-1692970155-405489"
           "3335-185714091-3362601943-3526593181-1159816984-2199008581-497492991)",
          1u,
          &SecurityDescriptor,
          0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x84F,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
                  v26);
    goto LABEL_48;
  }
  if ( !SecurityDescriptor )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, 2128LL, v25, v26);
  }
  p_SecurityDescriptor = &SecurityDescriptor;
  LOBYTE(v46) = 1;
  if ( ServerEndpointIsStarted(L"AudioClientRpc") )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids);
    }
  }
  else
  {
    v27 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, (RPC_WSTR)L"AudioClientRpc", SecurityDescriptor);
    if ( v27 )
    {
      LastError = v27 | 0x80010000;
      v33 = (unsigned int)LastError;
      v34 = 2143LL;
      goto LABEL_47;
    }
  }
  LODWORD(pvData) = 0;
  LODWORD(pdwType) = 1234;
  v28 = RpcServerRegisterIf3(
          (__int64)&unk_18016EBA0,
          0LL,
          0LL,
          33LL,
          (__int64)pdwType,
          (__int64)pvData,
          (__int64)AudioSrvRpcIfCallback,
          (__int64)SecurityDescriptor);
  if ( v28 )
  {
    LastError = v28 | 0x80010000;
    v33 = (unsigned int)LastError;
    v34 = 2150LL;
    goto LABEL_47;
  }
  *((_DWORD *)this + 25) = 1;
  lambda_b07e40d598d2e6cc64bbba968f53c163 = Microsoft::WRL::Details::OutOfProcModuleBase_Windows::Internal::SvcHostModule_::Create__lambda_b07e40d598d2e6cc64bbba968f53c163___();
  v30 = Windows::Internal::ServiceModuleBase::Initialize<Windows::Internal::ServiceModuleBase::SecurityPolicyEveryoneLocal,2,Windows::Internal::DefaultServerDescriptor>((__int64)lambda_b07e40d598d2e6cc64bbba968f53c163);
  LastError = v30;
  if ( v30 < 0 )
  {
    v33 = (unsigned int)v30;
    v34 = 2154LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)v33);
    wil::details::lambda_call__lambda_91a1f630fe7b5e9167368477df6b2627___::_lambda_call__lambda_91a1f630fe7b5e9167368477df6b2627___((__int64)&p_SecurityDescriptor);
LABEL_48:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v47);
    return (unsigned int)LastError;
  }
  *((_DWORD *)this + 26) = 1;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids);
  }
  LocalFree(SecurityDescriptor);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v47);
  return 0LL;
}
