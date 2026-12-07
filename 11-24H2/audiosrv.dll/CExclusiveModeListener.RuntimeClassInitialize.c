/*
 * XREFs of ?RuntimeClassInitialize@CExclusiveModeListener@@QEAAJPEBU_tlgProvider_t@@_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VCExclusiveModeListener@@V1@AEAPEBU_tlgProvider_t@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCExclusiveModeListener@@AEAPEBU_tlgProvider_t@@AEA_N@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMixedRealitySpatialAudioFormatPolicyChange@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMixedRealitySpatialAudioFormatPolicyChange@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$make_wnf_array_subscription_state@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBE_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@E@01@@Z
 *     ??$make_wnf_subscription_state@W4ShellState@Holographic@Shell@Internal@Windows@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4ShellState@Holographic@Shell@Internal@Windows@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4ShellState@Holographic@Shell@Internal@Windows@@@01@@Z
 *     ??$wnf_query_nothrow@W4ShellState@Holographic@Shell@Internal@Windows@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4ShellState@Holographic@Shell@Internal@Windows@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0?$com_ptr_t@VBluetoothAudioResourceManagerTokenContext@CBluetoothAudioEndpointResourceManagerProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?OnHoloshellStateChange@CExclusiveModeListener@@AEAAXW4ShellState@Holographic@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?UpdateExclusiveViewingMode@CExclusiveModeListener@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CExclusiveModeListener::RuntimeClassInitialize(
        __int64 CallbackContext,
        const struct _tlgProvider_t *a2,
        char a3)
{
  int v4; // eax
  int v5; // ebx
  unsigned int v7; // edx
  ULONG v8; // ebx
  wil::details *v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  wil::details *v12; // rcx
  struct wil::details::wnf_subscription_state_base *v13; // rdx
  NTSTATUS v14; // eax
  ULONG v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int wnf_array_subscription; // eax
  wil::details *v19; // rcx
  struct wil::details::wnf_subscription_state_base *v20; // rdx
  _DWORD *v21; // rcx
  char v22[4]; // [rsp+30h] [rbp-69h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-65h] BYREF
  wil::details *v24[2]; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-51h] BYREF
  __int64 v26; // [rsp+50h] [rbp-49h] BYREF
  __int64 v27[2]; // [rsp+58h] [rbp-41h] BYREF
  ULONG v28; // [rsp+68h] [rbp-31h]
  _BYTE v29[8]; // [rsp+70h] [rbp-29h] BYREF
  __int64 (__fastcall **v30)(void *); // [rsp+78h] [rbp-21h] BYREF
  __int64 v31; // [rsp+80h] [rbp-19h]
  __int64 v32; // [rsp+88h] [rbp-11h]
  ULONG v33; // [rsp+90h] [rbp-9h]
  __int64 (__fastcall ***v34)(void *); // [rsp+E0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *(_QWORD *)(CallbackContext + 352) = a2;
  if ( a3 )
  {
    ChangeStamp = 0;
    v22[0] = 0;
    v25 = 0;
    v4 = wil::wnf_query_nothrow<enum Windows::Internal::Shell::Holographic::ShellState>(
           CallbackContext,
           v22,
           &v25,
           &ChangeStamp);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        48LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\exclusivemodelistener.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v5;
    }
    v7 = 3;
    if ( v22[0] )
    {
      v7 = v25;
    }
    CExclusiveModeListener::OnHoloshellStateChange(CallbackContext, v7);
    v26 = 0LL;
    v24[0] = 0LL;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IMixedRealitySpatialAudioFormatPolicyChange,Microsoft::WRL::FtmBase>>(
           CallbackContext,
           &GUID_00000038_0000_0000_c000_000000000046,
           v24);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(wil::details *, __int64 *))(*(_QWORD *)v24[0] + 24LL))(v24[0], &v26);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v24);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        52LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\exclusivemodelistener.cpp",
        (const char *)(unsigned int)v5);
LABEL_17:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v26);
      return (unsigned int)v5;
    }
    v8 = ChangeStamp;
    wil::com_ptr_t<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,wil::err_returncode_policy>::com_ptr_t<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,wil::err_returncode_policy>(
      (__int64 *)v24,
      &v26);
    v24[1] = (wil::details *)CallbackContext;
    v30 = &off_180178280;
    v9 = v24[0];
    v24[0] = 0LL;
    v31 = (__int64)v9;
    v32 = CallbackContext;
    v34 = &v30;
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v24);
    v24[0] = 0LL;
    v11 = wil::details::make_wnf_subscription_state<enum Windows::Internal::Shell::Holographic::ShellState>(
            v10,
            (__int64)v29,
            v8,
            (void (__fastcall ****)(void *, __int64))v24);
    v12 = 0LL;
    if ( v11 >= 0 )
    {
      v12 = v24[0];
    }
    v24[0] = v12;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (wil::details **)(CallbackContext + 360),
      v24);
    if ( v24[0] )
    {
      wil::details::delete_wnf_subscription_state(v24[0], v13);
    }
    wistd::function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>::~function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>((__int64)v29);
    v14 = RtlQueryWnfStateData(
            &ChangeStamp,
            WNF_SHEL_APPLICATION_SPATIAL_INFO_UPDATE,
            CExclusiveModeListener::SpatialApplicationInfoUpdateCallback,
            (PVOID)CallbackContext,
            0LL);
    if ( v14 < 0 )
    {
      v5 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x42,
             (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\exclusivemodelistener.cpp",
             (const char *)(unsigned int)v14);
      goto LABEL_17;
    }
    v15 = ChangeStamp;
    wil::com_ptr_t<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,wil::err_returncode_policy>::com_ptr_t<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,wil::err_returncode_policy>(
      v27,
      &v26);
    v27[1] = CallbackContext;
    v28 = ChangeStamp;
    v30 = &off_1801782A8;
    v16 = v27[0];
    v27[0] = 0LL;
    v31 = v16;
    v32 = CallbackContext;
    v33 = ChangeStamp;
    v34 = &v30;
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v27);
    v24[0] = 0LL;
    wnf_array_subscription = wil::details::make_wnf_array_subscription_state<unsigned char>(
                               v17,
                               (__int64)v29,
                               v15,
                               (void (__fastcall ****)(void *, __int64))v24);
    v19 = 0LL;
    if ( wnf_array_subscription >= 0 )
    {
      v19 = v24[0];
    }
    v24[0] = v19;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (wil::details **)(CallbackContext + 368),
      v24);
    if ( v24[0] )
    {
      wil::details::delete_wnf_subscription_state(v24[0], v20);
    }
    wistd::function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>::~function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>((__int64)v29);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v26);
  }
  v21 = *(_DWORD **)(CallbackContext + 352);
  if ( *v21 > 4u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v21,
      byte_1801ABCD0);
  }
  *(_BYTE *)(CallbackContext + 385) = 1;
  return CExclusiveModeListener::UpdateExclusiveViewingMode((CExclusiveModeListener *)CallbackContext);
}
