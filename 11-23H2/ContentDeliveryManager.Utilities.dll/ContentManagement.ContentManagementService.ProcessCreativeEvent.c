/*
 * XREFs of ?ProcessCreativeEvent@ContentManagementService@ContentManagement@@UEAAJW4CreativeEventType@2@PEAUHSTRING__@@111PEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@W4EventNotificationType@2@@Z
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_cdeb3b86346b203bd3e87afbcbd1e510__Windows::Internal::CNoResult_::Run
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIProcessCreativeEvent@ContentManagement@@UIProcessLockScreenEvent@6@UIProcessStartMenuEvent@6@UIProcessContextualSuggestionsEvent@6@UILayoutResolver@6@UILockScreenRegistrySettingProvider@6@UITaskBarAppProperties@6@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIProcessCreativeEvent@ContentManagement@@UIProcessLockScreenEvent@6@UIProcessStartMenuEvent@6@UIProcessContextualSuggestionsEvent@6@UILayoutResolver@6@UILockScreenRegistrySettingProvider@6@UITaskBarAppProperties@6@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$make_shared@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@YA?AV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@0@XZ
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@QEAA@AEBV01@@Z
 *     ??1CreativeEventActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ??1LaunchUriActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetEventCacheIfNeeded@ContentManagement@@YAJPEBGPEAPEAUICreativeEventReportedCache@1@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@CreativeEventActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0I@Z
 *     ?StartActivity@LaunchUriActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ContentManagement::ExecuteHandlerByEventPolicy__lambda_929976d9f769b9ae6bfa1e1f0592e0ca___
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall ContentManagement::ContentManagementService::ProcessCreativeEvent(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v11; // rax
  int v12; // eax
  const unsigned __int16 *v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // edx
  ContentManagement *v17; // rax
  struct ContentManagement::ICreativeEventReportedCache **v18; // r8
  int EventCacheIfNeeded; // eax
  __int64 *v20; // r14
  __int64 v21; // rbx
  HSTRING v22; // rdi
  __int64 v23; // rsi
  WCHAR *v24; // rax
  int v25; // eax
  int v26; // edx
  int v28; // [rsp+20h] [rbp-338h]
  int v29; // [rsp+20h] [rbp-338h]
  __int64 v30[2]; // [rsp+40h] [rbp-318h] BYREF
  HSTRING string; // [rsp+50h] [rbp-308h] BYREF
  unsigned __int16 v32[4]; // [rsp+58h] [rbp-300h] BYREF
  HSTRING v33; // [rsp+60h] [rbp-2F8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-2F0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-2E8h] BYREF
  std::_Ref_count_base *v36; // [rsp+78h] [rbp-2E0h]
  __int64 v37[4]; // [rsp+80h] [rbp-2D8h] BYREF
  volatile signed __int32 *v38[40]; // [rsp+A0h] [rbp-2B8h] BYREF
  _QWORD v39[40]; // [rsp+1E0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v33 = a3;
  string = a4;
  v34 = a6;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v39);
  v39[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::CreativeEventActivity::`vftable';
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v11 = WindowsGetStringRawBuffer(v33, 0LL);
  CreativeFramework::Logging::ShellPlacementTelemetry::CreativeEventActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::CreativeEventActivity *)v39,
    v11,
    StringRawBuffer,
    a2);
  if ( a2 <= 0x12 )
  {
    v12 = 262162;
    if ( _bittest(&v12, a2) )
    {
      if ( WindowsGetStringLen(a5) )
      {
        if ( !a7 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            498LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
            (const char *)0x80070057LL,
            v28);
        }
        wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v38,
          (__int64)"LaunchUriActivity");
        v38[0] = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::LaunchUriActivity::`vftable';
        v13 = WindowsGetStringRawBuffer(a5, 0LL);
        CreativeFramework::Logging::ShellPlacementTelemetry::LaunchUriActivity::StartActivity(
          (CreativeFramework::Logging::ShellPlacementTelemetry::LaunchUriActivity *)v38,
          v13);
        v30[0] = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v30);
        v14 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,ContentManagement::IProcessCreativeEvent,ContentManagement::IProcessLockScreenEvent,ContentManagement::IProcessStartMenuEvent,ContentManagement::IProcessContextualSuggestionsEvent,ContentManagement::ILayoutResolver,ContentManagement::ILockScreenRegistrySettingProvider,ContentManagement::ITaskBarAppProperties>>(
                a1 - 48,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                v30);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            504LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
            (const char *)(unsigned int)v14,
            v28);
        }
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING))(*(_QWORD *)a7 + 24LL))(a7, v30[0], a5);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            505LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
            (const char *)(unsigned int)v15,
            v28);
        }
        wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v38,
          v16);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v30);
        CreativeFramework::Logging::ShellPlacementTelemetry::LaunchUriActivity::~LaunchUriActivity(v38);
      }
    }
  }
  *(_QWORD *)v32 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v32);
  v17 = (ContentManagement *)WindowsGetStringRawBuffer(string, 0LL);
  EventCacheIfNeeded = ContentManagement::GetEventCacheIfNeeded(v17, v32, v18);
  if ( EventCacheIfNeeded < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      512LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)EventCacheIfNeeded,
      v28);
  }
  std::make_shared<ContentDeliveryManager::Background::CorrelationVectorWrapper>(&v35);
  v20 = std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
          v30,
          &v35);
  v37[0] = (__int64)&string;
  v37[1] = (__int64)&v33;
  v37[2] = (__int64)&v34;
  v37[3] = (__int64)&a8;
  v21 = v34;
  v22 = v33;
  v23 = *(_QWORD *)v32;
  v24 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  v25 = ContentManagement::ExecuteHandlerByEventPolicy__lambda_929976d9f769b9ae6bfa1e1f0592e0ca___(
          v24,
          v23,
          v22,
          a2,
          v21,
          (__int64)v37,
          v20);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      526LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)v25,
      v29);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v39,
    v26);
  if ( v36 )
  {
    std::_Ref_count_base::_Decref(v36);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v32);
  CreativeFramework::Logging::ShellPlacementTelemetry::CreativeEventActivity::~CreativeEventActivity((CreativeFramework::Logging::ShellPlacementTelemetry::CreativeEventActivity *)v39);
  return 0LL;
}
