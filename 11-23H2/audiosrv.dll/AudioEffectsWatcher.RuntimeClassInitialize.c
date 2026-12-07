/*
 * XREFs of ?RuntimeClassInitialize@AudioEffectsWatcher@@QEAAJPEBGKHW4DiscoverySettings@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VAudioEffectsWatcher@@UIAudioEffectsWatcher@@AEAPEBGAEAKAEAHAEAW4DiscoverySettings@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEffectsWatcher@@AEAPEBGAEAKAEAHAEAW4DiscoverySettings@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$AsWeak@VAudioEffectsWatcher@@@WRL@Microsoft@@YAJPEAVAudioEffectsWatcher@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@VCMMNotificationDelegator@AudioEffectsWatcher@@UIMMNotificationClient@@AEAPEBGPEAX@Details@WRL@Microsoft@@YAJPEAPEAUIMMNotificationClient@@AEAPEBG$$QEAPEAX@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueRecurringWaitItem@CSerialWorkQueue@@QEAAJPEAXV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@3@@Z
 *     ?RebuildAndPublishFullEffectsListFromApos@AudioEffectsWatcher@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AudioEffectsWatcher::RuntimeClassInitialize(__int64 a1, __int64 *a2, int a3, int a4, int a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // ebx
  int v13; // eax
  const char *v14; // r9
  int LastError; // eax
  NTSTATUS v16; // eax
  __int64 v17; // rdx
  void **v18; // rdi
  __int64 v19; // rdx
  wil::details *v20; // rcx
  wil::details *Event; // rbx
  __int64 v22; // r8
  const char *v23; // r9
  int v24; // eax
  signed int LastErrorFailHr; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 *v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r14
  __int64 v32; // rbx
  PCWNF_TYPE_ID TypeId; // [rsp+20h] [rbp-E0h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  EffectPack *v40[2]; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v41; // [rsp+78h] [rbp-88h]
  void **v42; // [rsp+80h] [rbp-80h]
  char *v43; // [rsp+88h] [rbp-78h] BYREF
  char v44; // [rsp+90h] [rbp-70h]
  void *v45; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v46[8]; // [rsp+A0h] [rbp-60h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+E0h] [rbp-20h] BYREF
  GUID v48; // [rsp+E8h] [rbp-18h] BYREF
  GUID ActivityId; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v38 = a2;
  v48 = *(GUID *)(a1 + 40);
  ActivityId = v48;
  EtwEventActivityIdControl(4u, &ActivityId);
  *(_DWORD *)(a1 + 180) = a3;
  *(_DWORD *)(a1 + 184) = a4;
  *(_DWORD *)(a1 + 188) = a5;
  v42 = (void **)(a1 + 56);
  v43 = 0LL;
  v44 = 1;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( *((_WORD *)a2 + v11) );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, (const unsigned __int16 *)a2, v11, (__int64)TypeId, &v43);
  if ( v44 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v42,
      v43);
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      94LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
      (const char *)(unsigned int)v12);
LABEL_43:
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v48);
    return (unsigned int)v12;
  }
  *(_OWORD *)v40 = 0LL;
  v41 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, EffectPack **))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                                + 40LL))(
          g_pEndpointCharacteristicsCache,
          *(_QWORD *)(a1 + 56),
          0LL,
          0LL,
          v40);
  v12 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      97LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
      (const char *)(unsigned int)v13);
LABEL_42:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v40);
    goto LABEL_43;
  }
  SecurityDescriptor = 0LL;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"D:P(A;;GA;;;WD)(A;;GR;;;AC)(A;;GR;;;S-1-15-3-1024-1692970155-4054893335-185714091-3362601943-3526593181-115981"
           "6984-2199008581-497492991)",
          1u,
          &SecurityDescriptor,
          0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x6D,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
                  v14);
LABEL_40:
    v12 = LastError;
    goto LABEL_41;
  }
  v16 = NtCreateWnfStateName(&StateName, WnfTemporaryStateName, WnfDataScopeSystem, 0, 0LL, 0x640u, SecurityDescriptor);
  if ( v16 < 0 )
  {
    v17 = 122LL;
LABEL_39:
    LastError = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)v17,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
                  (const char *)(unsigned int)v16);
    goto LABEL_40;
  }
  *(_WNF_STATE_NAME *)(a1 + 92) = StateName;
  *(_BYTE *)(a1 + 88) = 1;
  if ( (unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(v40[1], 0) )
  {
    v18 = (void **)(a1 + 152);
    Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        (wil::details **)(a1 + 152),
        Event);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v20, v19, v22, v23);
      v12 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          135LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
          (const char *)(unsigned int)LastErrorFailHr);
        goto LABEL_41;
      }
    }
    v45 = *v18;
    v36 = 0LL;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<AudioEffectsWatcher::CMMNotificationDelegator,IMMNotificationClient,unsigned short const * &,void *>(
                &v36,
                (const unsigned __int16 **)&v38,
                &v45) >= 0 )
    {
      v24 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, __int64))g_DeviceEnumerator->lpVtbl->RegisterEndpointNotificationCallback)(
              g_DeviceEnumerator,
              v36);
      v12 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          141LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
          (const char *)(unsigned int)v24);
LABEL_19:
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v36);
LABEL_41:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&SecurityDescriptor);
        goto LABEL_42;
      }
      v26 = v36;
      v36 = 0LL;
      v27 = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = v26;
      if ( v27 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos((AudioEffectsWatcher *)a1);
    v37 = 0LL;
    v38 = &v37;
    v28 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v38);
    v29 = Microsoft::WRL::AsWeak<AudioEffectsWatcher>(a1, v28);
    v12 = v29;
    if ( v29 < 0 )
    {
      v30 = 150LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
        (const char *)(unsigned int)v29);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v37);
      goto LABEL_19;
    }
    v31 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService);
    v38 = (__int64 *)a1;
    v32 = v37;
    if ( v37 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
    }
    v46[0] = off_18016FFE0;
    v46[1] = a1;
    v46[2] = v32;
    v39 = 0LL;
    v46[7] = v46;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v39);
    v29 = CSerialWorkQueue::QueueRecurringWaitItem(v31, *v18, (__int64)v46, a1 + 160);
    v12 = v29;
    if ( v29 < 0 )
    {
      v30 = 154LL;
      goto LABEL_26;
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v37);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v36);
  }
  else
  {
    v16 = RtlPublishWnfStateData(*(WNF_STATE_NAME *)(a1 + 92), 0LL, &unk_18019A8E8, 0x10u, 0LL);
    if ( v16 < 0 )
    {
      v17 = 159LL;
      goto LABEL_39;
    }
  }
  if ( SecurityDescriptor )
  {
    LocalFree(SecurityDescriptor);
  }
  if ( v41 )
  {
    std::_Ref_count_base::_Decref(v41);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v40);
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
